/*
 * XREFs of USBMidiOutCreateBulkUrbs
 * Callers:
 *     USBMidiOutProcessPin
 * Callees:
 *     KsGateTurnInputOff
 *     USBMIDICreateEventPackets
 *     USBMidiOutAllocateRequest
 */

__int64 __fastcall USBMidiOutCreateBulkUrbs(PKSSTREAM_POINTER StreamPointer)
{
  PKSPIN Pin; // r14
  unsigned int v2; // ebx
  PKSSTREAM_POINTER v3; // rdi
  char v4; // si
  int v5; // eax
  PVOID Context; // rbp
  bool v7; // sf
  ULONG Remaining; // r15d
  _IRP **v9; // rdx
  KIRQL v10; // r12
  struct _KSGATE *v12; // rax
  ULONG InUsed; // [rsp+50h] [rbp+8h] BYREF
  _IRP **v14; // [rsp+58h] [rbp+10h] BYREF

  Pin = StreamPointer->Pin;
  v2 = 0;
  v3 = StreamPointer;
  v4 = 0;
  v5 = 0;
  Context = Pin->Context;
  while ( 1 )
  {
    v7 = v5 < 0;
    if ( v5 < 0 )
    {
      break;
    }
    if ( !v4 )
    {
      Remaining = v3->OffsetIn.Remaining;
      v14 = 0LL;
      v5 = USBMidiOutAllocateRequest(v3, &v14);
      if ( v5 >= 0 )
      {
        v9 = v14;
        InUsed = 0;
        HIDWORD(v14[3]->ThreadListEntry.Flink) = 0;
        USBMIDICreateEventPackets((__int64)v3, (__int64)v9, &InUsed);
        KsStreamPointerAdvanceOffsets(v3, InUsed, 0, 0);
        if ( Remaining == InUsed )
        {
          v3 = 0LL;
        }
        v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 14);
        _InterlockedIncrement((volatile signed __int32 *)Context + 14);
        if ( *((_DWORD *)Context + 14) == 20 )
        {
          v4 = 1;
          v12 = KsPinGetAndGate(Pin);
          KsGateTurnInputOff(v12);
          *((_BYTE *)Context + 44) = 1;
        }
        else
        {
          v4 = 0;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)Context + 14, v10);
        v5 = IofCallDriver(*(PDEVICE_OBJECT *)(*((_QWORD *)Context + 2) + 40LL), v14[2]);
      }
      if ( v3 )
      {
        continue;
      }
    }
    v7 = v5 < 0;
    break;
  }
  if ( v7 )
  {
    return (unsigned int)v5;
  }
  return v2;
}
