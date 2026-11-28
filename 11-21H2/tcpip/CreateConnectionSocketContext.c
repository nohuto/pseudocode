/*
 * XREFs of CreateConnectionSocketContext @ 0x1C01C66EC
 * Callers:
 *     CreatePartition @ 0x1C01C6338 (CreatePartition.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 */

__int64 __fastcall CreateConnectionSocketContext(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  unsigned int v6; // esi
  char *PoolWithTag; // rax
  char *v9; // rdi
  __int64 Timer; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rcx

  v6 = 0;
  *a4 = 0LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x1B0uLL, 0x63537346u);
  v9 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag + 1, 0, 0x1AFuLL);
    *((_DWORD *)v9 + 11) = 0;
    *((_DWORD *)v9 + 60) = 0;
    *v9 = 0;
    v9[40] = 1;
    *((_DWORD *)v9 + 50) = 50;
    *((_QWORD *)v9 + 31) = 0LL;
    ExInitializeRundownProtection((PEX_RUNDOWN_REF)v9 + 9);
    ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)v9 + 9);
    Timer = ExAllocateTimer(0LL, 0LL, 8LL);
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
      v6 = -1073741670;
      if ( *((_QWORD *)v9 + 21) && _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 88), 0xFFFFFFFF) == 1 )
        (*(void (**)(void))(a1 + 96))();
      v13 = *((_QWORD *)v9 + 26);
      if ( v13 )
      {
        LOBYTE(v12) = 1;
        LOBYTE(v11) = 1;
        ExDeleteTimer(v13, v11, v12, 0LL);
      }
      ExFreePoolWithTag(v9, 0x63537346u);
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v6;
}
