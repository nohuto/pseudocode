/*
 * XREFs of TppWaitCompletion
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 *     TppBarrierAdjust
 *     TppCancelTimer
 *     TppExecuteWaitCallback
 *     TppSetupNextWait
 */

void __fastcall TppWaitCompletion(_DWORD *Instance, __int64 a2, unsigned __int64 a3)
{
  _RTL_SRWLOCK *v3; // rsi
  signed int v6; // edi
  char v7; // cl

  v3 = (_RTL_SRWLOCK *)(a3 + 240);
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a3 + 240));
  v6 = 0;
  if ( TppCancelTimer(a3, (_RTL_SRWLOCK *)(*(_QWORD *)(a3 + 144) + 112LL), 1) )
  {
    v6 = -1;
  }
  if ( (*(_BYTE *)(a3 + 464) & 4) == 0 )
  {
    TppBarrierAdjust((_RTL_SRWLOCK *)(a3 + 56), 1, 0);
  }
  *(_QWORD *)(a3 + 360) = 0LL;
  v7 = *(_BYTE *)(a3 + 464);
  if ( (v7 & 1) != 0 )
  {
    v6 += TppSetupNextWait(a3, *(void **)(a3 + 376), (__int64 *)((a3 + 384) & -(__int64)((v7 & 2) != 0)));
  }
  *(_BYTE *)(a3 + 464) = 0;
  if ( v6 > 0 )
  {
    _InterlockedExchangeAdd((volatile signed __int32 *)a3, v6);
    v6 = 0;
  }
  RtlReleaseSRWLockExclusive(v3);
  if ( v6 < 0 && _InterlockedExchangeAdd((volatile signed __int32 *)a3, v6) == -v6 )
  {
    (**(void (__fastcall ***)(unsigned __int64))(a3 + 8))(a3);
  }
  TppExecuteWaitCallback(Instance, a3, 0);
}
