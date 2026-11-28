/*
 * XREFs of ?TlgAggregateInternalProviderCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z @ 0x1800D8920
 * Callers:
 *     <none>
 * Callees:
 *     LookUpTableFlushComplete @ 0x1800C6CE4 (LookUpTableFlushComplete.c)
 */

void __fastcall TlgAggregateInternalProviderCallback(const struct _GUID *a1, int a2, __int64 a3, __int64 a4)
{
  _QWORD *i; // rbx

  if ( a2 == 2 && a4 == 32 && TryAcquireSRWLockExclusive(&stru_180828B68) )
  {
    for ( i = lpMem; i; i = (_QWORD *)i[42] )
      LookUpTableFlushComplete((__int64)i);
    ReleaseSRWLockExclusive(&stru_180828B68);
  }
}
