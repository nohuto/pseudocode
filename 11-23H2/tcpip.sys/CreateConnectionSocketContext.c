/*
 * XREFs of CreateConnectionSocketContext
 * Callers:
 *     CreatePartition
 * Callees:
 *     _guard_dispatch_icall_nop
 *     memset
 */

__int64 __fastcall CreateConnectionSocketContext(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  unsigned int v4; // esi
  char *Pool2; // rax
  char *v9; // rdi
  PEX_TIMER Timer; // rax
  _EX_TIMER *v11; // rcx

  v4 = 0;
  *a4 = 0LL;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x1B0uLL, 'cSsF');
  v9 = Pool2;
  if ( Pool2 )
  {
    memset(Pool2 + 1, 0, 0x1AFuLL);
    *((_DWORD *)v9 + 11) = 0;
    *((_DWORD *)v9 + 60) = 0;
    *v9 = 0;
    v9[40] = 1;
    *((_DWORD *)v9 + 50) = 50;
    *((_QWORD *)v9 + 31) = 0LL;
    ExInitializeRundownProtection((PEX_RUNDOWN_REF)v9 + 9);
    ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)v9 + 9);
    Timer = ExAllocateTimer(0LL, 0LL, 8u);
    *((_QWORD *)v9 + 26) = Timer;
    if ( Timer )
    {
      KeInitializeEvent((PRKEVENT)(v9 + 176), NotificationEvent, 0);
      KeInitializeEvent((PRKEVENT)v9 + 9, SynchronizationEvent, 0);
      *((_QWORD *)v9 + 2) = CleanupConnectionSocketContext;
      *((_DWORD *)v9 + 2) = 0;
      _InterlockedIncrement((volatile signed __int32 *)v9 + 2);
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 88));
      *((_QWORD *)v9 + 21) = a1;
      *((_QWORD *)v9 + 20) = a3;
      *((_DWORD *)v9 + 20) = 0;
      *a4 = v9;
    }
    else
    {
      v4 = -1073741670;
      if ( *((_QWORD *)v9 + 21) && _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 88), 0xFFFFFFFF) == 1 )
      {
        (*(void (**)(void))(a1 + 96))();
      }
      v11 = (_EX_TIMER *)*((_QWORD *)v9 + 26);
      if ( v11 )
      {
        ExDeleteTimer(v11, 1u, 1u, 0LL);
      }
      ExFreePoolWithTag(v9, 'cSsF');
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v4;
}
