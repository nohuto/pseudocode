/*
 * XREFs of ?TlgAggregateInternalProviderCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     LookUpTableFlushComplete
 */

void __fastcall TlgAggregateInternalProviderCallback(const struct _GUID *a1, int a2, __int64 a3, __int64 a4)
{
  __int64 i; // rbx

  if ( a2 == 2 && a4 == 32 && ExTryAcquirePushLockExclusiveEx(&qword_1C0365638, 0) )
  {
    for ( i = qword_1C0365640; i; i = *(_QWORD *)(i + 352) )
    {
      LookUpTableFlushComplete(i);
    }
    ExReleasePushLockExclusiveEx(&qword_1C0365638, 0);
  }
}
