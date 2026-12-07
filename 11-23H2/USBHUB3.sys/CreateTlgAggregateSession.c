/*
 * XREFs of CreateTlgAggregateSession
 * Callers:
 *     TlgRegisterAggregateProviderEx
 * Callees:
 *     DestroyAggregateSession
 *     memset
 */

_QWORD *__fastcall CreateTlgAggregateSession(__int64 a1, char a2)
{
  _QWORD *PoolWithTag; // rax
  _QWORD *v4; // rbx
  char *v5; // rax
  char *v6; // rdi
  _QWORD *v7; // rax
  PEX_TIMER Timer; // rax

  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x178uLL, 'GArT');
  v4 = PoolWithTag;
  if ( !PoolWithTag )
  {
    goto LABEL_7;
  }
  memset(PoolWithTag, 0, 0x178uLL);
  v4[34] = 0LL;
  v5 = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x40uLL, 'GArT');
  v6 = v5;
  if ( v5 )
  {
    memset(v5, 0, 0x40uLL);
  }
  v4[33] = v6;
  if ( !v6 )
  {
    goto LABEL_7;
  }
  KeInitializeEvent((PRKEVENT)(v6 + 32), NotificationEvent, 0);
  v7 = (_QWORD *)v4[33];
  v7[2] = TlgAggregateInternalFlushWorkItemRoutineKernelMode;
  v7[3] = v4;
  *v7 = 0LL;
  *(_WORD *)(v4[33] + 56LL) = 0;
  if ( a2 )
  {
    Timer = ExAllocateTimer(TlgAggregateInternalFlushTimerCallbackKernelMode, (PVOID)v4[33], 8u);
    v4[45] = Timer;
    if ( !Timer )
    {
LABEL_7:
      DestroyAggregateSession(v4);
      return 0LL;
    }
  }
  return v4;
}
