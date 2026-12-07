/*
 * XREFs of KeRequestTerminationThread
 * Callers:
 *     KeRequestTerminationProcess
 *     PspInsertThread
 *     PspTerminateThreadByPointer
 * Callees:
 *     __security_check_cookie
 *     KeAlertThread
 *     KeForceResumeThread
 *     KeYieldProcessorEx
 *     KiExitDispatcher
 *     KiInsertQueueApc
 *     KiSignalThreadForApc
 *     memset
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall KeRequestTerminationThread(__int64 a1)
{
  __int64 result; // rax
  char v3; // r14
  char CurrentIrql; // di
  struct _KPRCB *CurrentPrcb; // rsi
  _DWORD *SchedulerAssist; // r9
  __int64 v7; // rax
  __int64 v8; // rcx
  _DWORD v9[4]; // [rsp+30h] [rbp-A8h] BYREF
  _QWORD v10[14]; // [rsp+40h] [rbp-98h] BYREF

  result = *(_QWORD *)(a1 + 544);
  if ( (*(_BYTE *)(result + 992) & 1) != 0 )
  {
    memset(v10, 0, 0x68uLL);
    v10[1] = *(unsigned int *)(a1 + 796);
    v10[2] = a1;
    LOBYTE(v8) = 2;
    result = VslpEnterIumSecureMode(v8, 9LL, 0LL, v10);
  }
  if ( !_interlockedbittestandset((volatile signed __int32 *)(a1 + 120), 0xFu) )
  {
    v3 = 0;
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      LODWORD(v7) = 4;
      if ( CurrentIrql != 2 )
      {
        v7 = (-1LL << (CurrentIrql + 1)) & 4;
      }
      SchedulerAssist[5] |= v7;
    }
    v9[0] = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 64), 0LL) )
    {
      do
      {
        KeYieldProcessorEx(v9);
      }
      while ( *(_QWORD *)(a1 + 64) );
    }
    CurrentPrcb = KeGetCurrentPrcb();
    if ( (*(_DWORD *)(a1 + 116) & 0x4000) != 0 )
    {
      v3 = 1;
      if ( !*(_BYTE *)(a1 + 730) )
      {
        *(_BYTE *)(a1 + 730) = 1;
        KiInsertQueueApc(a1 + 648);
        KiSignalThreadForApc((__int64)CurrentPrcb, a1 + 648, CurrentIrql);
      }
    }
    *(_QWORD *)(a1 + 64) = 0LL;
    result = KiExitDispatcher((_DWORD)CurrentPrcb, 0, 1, 0, CurrentIrql);
    if ( v3 )
    {
      KeAlertThread(a1, 0);
      return KeForceResumeThread(a1);
    }
  }
  return result;
}
