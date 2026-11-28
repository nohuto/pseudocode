/*
 * XREFs of EnqueueCollectionWaitWakeIrp @ 0x1C001EF00
 * Callers:
 *     HidpPdoPower @ 0x1C0004660 (HidpPdoPower.c)
 * Callees:
 *     WPP_RECORDER_SF_qdqqq @ 0x1C00201B8 (WPP_RECORDER_SF_qdqqq.c)
 */

__int64 __fastcall EnqueueCollectionWaitWakeIrp(_QWORD *a1, __int64 a2, signed __int64 a3)
{
  KSPIN_LOCK *v3; // rbp
  int v7; // edx
  KIRQL v8; // r14
  signed __int64 v9; // rax
  unsigned int v10; // ebx
  _QWORD *v11; // rdx
  _QWORD *v12; // rcx
  __int64 v13; // rax

  v3 = a1 + 61;
  v8 = KeAcquireSpinLockRaiseToDpc(a1 + 61);
  v9 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 112), a3, 0LL);
  if ( !v9 )
  {
    _InterlockedExchange64((volatile __int64 *)(a3 + 104), (__int64)CollectionWaitWakeIrpCancelRoutine);
    if ( *(_BYTE *)(a3 + 68) )
    {
      if ( _InterlockedExchange64((volatile __int64 *)(a3 + 104), 0LL) )
      {
        _InterlockedExchange64((volatile __int64 *)(a2 + 112), 0LL);
        v10 = -1073741536;
        goto LABEL_13;
      }
      *(_QWORD *)(a3 + 176) = a3 + 168;
      *(_QWORD *)(a3 + 168) = a3 + 168;
    }
    else
    {
      v11 = (_QWORD *)a1[60];
      v12 = (_QWORD *)(a3 + 168);
      if ( (_QWORD *)*v11 != a1 + 59 )
        __fastfail(3u);
      *v12 = a1 + 59;
      *(_QWORD *)(a3 + 176) = v11;
      *v11 = v12;
      a1[60] = v12;
    }
    v13 = *(_QWORD *)(a3 + 184);
    v10 = 259;
    *(_BYTE *)(v13 + 3) |= 1u;
    goto LABEL_13;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v7) = 2;
    WPP_RECORDER_SF_qdqqq(
      a1[84],
      v7,
      9,
      24,
      (__int64)&WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a2 + 64) + 32LL),
      *(_DWORD *)(a2 + 8),
      *(_QWORD *)(a2 + 48),
      v9,
      a3);
  }
  v10 = -2147483631;
LABEL_13:
  KeReleaseSpinLock(v3, v8);
  return v10;
}
