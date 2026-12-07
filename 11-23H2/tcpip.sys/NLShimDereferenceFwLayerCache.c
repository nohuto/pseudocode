/*
 * XREFs of NLShimDereferenceFwLayerCache
 * Callers:
 *     WfpNlShimInspectForwardDatagram
 *     WfpNlShimInspectvSwitchForwardDatagram
 * Callees:
 *     WfpPoolFree
 */

unsigned __int64 __fastcall NLShimDereferenceFwLayerCache(void **a1)
{
  __int64 v1; // rdi
  unsigned __int64 result; // rax

  v1 = (__int64)*a1;
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)*a1 + 23, 0xFFFFFFFE);
  if ( (_DWORD)result == 3 )
  {
    KfdReleaseCachedFilters(v1);
    WfpPoolFree((void **)(v1 + 16));
    result = WfpPoolFree(a1);
  }
  *a1 = 0LL;
  return result;
}
