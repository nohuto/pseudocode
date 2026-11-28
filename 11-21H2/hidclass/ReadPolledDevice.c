/*
 * XREFs of ReadPolledDevice @ 0x1C001DDD4
 * Callers:
 *     HidpIrpMajorRead @ 0x1C000BBA0 (HidpIrpMajorRead.c)
 *     HidpPolledTimerDpc @ 0x1C001DBE0 (HidpPolledTimerDpc.c)
 * Callees:
 *     HidpCallDriver @ 0x1C0002D90 (HidpCallDriver.c)
 *     WPP_RECORDER_SF_qd @ 0x1C000A5D0 (WPP_RECORDER_SF_qd.c)
 *     GetCollectionDesc @ 0x1C000B290 (GetCollectionDesc.c)
 *     TraceLoggingIoAllocateIrpFailed @ 0x1C0019F9C (TraceLoggingIoAllocateIrpFailed.c)
 */

char __fastcall ReadPolledDevice(__int64 a1, char a2)
{
  __int64 v2; // rdi
  char v5; // bl
  __int64 CollectionDesc; // rbp
  PIRP Irp; // rsi
  unsigned int v8; // ebp
  _BYTE *Pool2; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  __int64 (__fastcall *v11)(__int64, __int64, __int64); // rax
  _IO_STACK_LOCATION *v12; // rcx
  int v13; // eax
  int v14; // edx

  v2 = *(_QWORD *)(a1 + 64);
  v5 = 0;
  CollectionDesc = GetCollectionDesc(v2 + 32, *(_DWORD *)(a1 + 8));
  if ( CollectionDesc )
  {
    Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(v2 + 32) + 76LL), 0);
    if ( Irp )
    {
      v8 = *(unsigned __int16 *)(CollectionDesc + 20);
      Pool2 = (_BYTE *)ExAllocatePool2(64LL, v8, 1130654024LL);
      Irp->UserBuffer = Pool2;
      if ( Pool2 )
      {
        CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
        if ( !**(_BYTE **)(v2 + 208) )
        {
          *Pool2 = 0;
          ++Irp->UserBuffer;
          --v8;
        }
        CurrentStackLocation[-1].MajorFunction = 15;
        CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 720907;
        v11 = HidpPolledReadComplete_TimerDriven;
        CurrentStackLocation[-1].Parameters.Read.Length = v8;
        v12 = Irp->Tail.Overlay.CurrentStackLocation;
        Irp->IoStatus.Status = -1073741637;
        if ( !a2 )
          v11 = HidpPolledReadComplete;
        v12[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))v11;
        v12[-1].Context = (void *)a1;
        v12[-1].Control = -32;
        v13 = HidpCallDriver(*(_QWORD *)(v2 + 32), (ULONG_PTR)Irp);
        if ( v13 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v14) = 2;
          WPP_RECORDER_SF_qd(
            *(_QWORD *)(v2 + 704),
            v14,
            5,
            13,
            (__int64)&WPP_8ae5e4a971393ff1b5e2f45cdb927a42_Traceguids,
            *(_QWORD *)(v2 + 32),
            v13);
        }
        return 1;
      }
    }
    else
    {
      TraceLoggingIoAllocateIrpFailed();
    }
  }
  return v5;
}
