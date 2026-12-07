/*
 * XREFs of TotalUserQuotaCharge
 * Callers:
 *     NtfsGetRemainingQuota
 *     NtfsUpdateFileQuota
 * Callees:
 *     <none>
 */

__int64 __fastcall TotalUserQuotaCharge(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  _FAST_MUTEX *v5; // rdi
  __int64 v6; // rax

  v4 = *(_QWORD *)(a2 + 8);
  if ( *(_QWORD *)(a3 + 48) )
  {
    v5 = (_FAST_MUTEX *)(a1 + 6392);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 6392));
    v6 = *(_QWORD *)(a3 + 48);
    if ( v6 )
    {
      v4 += *(_QWORD *)(v6 + 16);
    }
    ExReleaseFastMutexUnsafe(v5);
  }
  return v4;
}
