/*
 * XREFs of rimHidP_GetLinkCollectionNodes
 * Callers:
 *     RIMIsParallelDevice
 *     RIMRetrieveLinkCollection
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall rimHidP_GetLinkCollectionNodes(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rax

  if ( !*(_QWORD *)(SGDGetUserSessionState(a1) + 160) )
  {
    return 3221225659LL;
  }
  v7 = SGDGetUserSessionState(v6);
  return (*(__int64 (__fastcall **)(__int64, __int64, __int64))(v7 + 160))(a1, a2, a3);
}
