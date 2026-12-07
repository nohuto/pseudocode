/*
 * XREFs of USBMidiInProcessPin
 * Callers:
 *     <none>
 * Callees:
 *     Feature_1806411064__private_IsEnabledDeviceUsage
 *     USBMidiInCopyEvent
 */

__int64 __fastcall USBMidiInProcessPin(PKSPIN Pin)
{
  _QWORD *Context; // rbx
  unsigned int v2; // r12d
  __int64 v4; // rbp
  KSPIN_LOCK *v5; // r15
  PKSSTREAM_POINTER LeadingEdgeStreamPointer; // rdi
  KIRQL v7; // bl
  _QWORD *v8; // r14
  _QWORD *v9; // rsi
  __int64 v10; // rax
  int v11; // r8d
  unsigned __int64 v12; // r9
  unsigned __int64 v13; // r8
  _DWORD *Data; // rcx
  ULONG v15; // ebx
  _QWORD *v16; // rcx
  ULONG Remaining; // [rsp+60h] [rbp+8h] BYREF

  Context = Pin->Context;
  v2 = 0;
  v4 = Context[19];
  v5 = Context + 14;
  LeadingEdgeStreamPointer = KsPinGetLeadingEdgeStreamPointer(Pin, KSSTREAM_POINTER_STATE_LOCKED);
  v7 = KeAcquireSpinLockRaiseToDpc(Context + 14);
  v8 = (_QWORD *)(v4 + 64);
  while ( 1 )
  {
    v9 = (_QWORD *)*v8;
    if ( (_QWORD *)*v8 == v8 )
    {
      break;
    }
    if ( !LeadingEdgeStreamPointer )
    {
      goto LABEL_21;
    }
    if ( (_QWORD *)v9[1] != v8 )
    {
      goto LABEL_17;
    }
    v10 = *v9;
    if ( *(_QWORD **)(*v9 + 8LL) != v9 )
    {
      goto LABEL_17;
    }
    *v8 = v10;
    *(_QWORD *)(v10 + 8) = v8;
    KeReleaseSpinLock(v5, v7);
    if ( (*((_BYTE *)v9 + 25) & 0xF8) != 0xF8
      || (v11 = *(_DWORD *)(v4 + 48)) == 0
      || (KsStreamPointerAdvanceOffsetsAndUnlock(LeadingEdgeStreamPointer, 0, (v11 + 3) & 0xFFFFFFFC, 1u),
          *(_DWORD *)(v4 + 48) = 0,
          (LeadingEdgeStreamPointer = KsPinGetLeadingEdgeStreamPointer(Pin, KSSTREAM_POINTER_STATE_LOCKED)) != 0LL) )
    {
      v12 = v9[2];
      v13 = *(_QWORD *)(v4 + 56);
      Data = LeadingEdgeStreamPointer->OffsetOut.Data;
      Remaining = LeadingEdgeStreamPointer->OffsetOut.Remaining;
      USBMidiInCopyEvent(Data, (_BYTE *)v9 + 24, v13, v12, *(_DWORD *)(v4 + 48), &Remaining);
      v15 = Remaining;
      if ( (v9[3] & 0xF) == 4 && Remaining + 3 <= LeadingEdgeStreamPointer->OffsetOut.Remaining )
      {
        if ( (unsigned int)Feature_1806411064__private_IsEnabledDeviceUsage() )
        {
          *(_DWORD *)(v4 + 48) = v15;
        }
        else
        {
          *(_DWORD *)(v4 + 48) += v15;
        }
      }
      else
      {
        KsStreamPointerAdvanceOffsetsAndUnlock(LeadingEdgeStreamPointer, 0, (Remaining + 3) & 0xFFFFFFFC, 1u);
        *(_DWORD *)(v4 + 48) = 0;
        LeadingEdgeStreamPointer = KsPinGetLeadingEdgeStreamPointer(Pin, KSSTREAM_POINTER_STATE_LOCKED);
      }
    }
    v7 = KeAcquireSpinLockRaiseToDpc(v5);
    v16 = *(_QWORD **)(v4 + 88);
    if ( *v16 != v4 + 80 )
    {
LABEL_17:
      __fastfail(3u);
    }
    *v9 = v4 + 80;
    v9[1] = v16;
    *v16 = v9;
    *(_QWORD *)(v4 + 88) = v9;
  }
  if ( LeadingEdgeStreamPointer )
  {
    KsStreamPointerUnlock(LeadingEdgeStreamPointer, 0);
  }
  v2 = 259;
LABEL_21:
  *(_BYTE *)(v4 + 33) = 0;
  KeReleaseSpinLock(v5, v7);
  return v2;
}
