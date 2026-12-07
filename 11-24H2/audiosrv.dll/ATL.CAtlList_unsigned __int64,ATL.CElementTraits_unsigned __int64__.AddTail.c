/*
 * XREFs of ?AddTail@?$CAtlList@_KV?$CElementTraits@_K@ATL@@@ATL@@QEAAPEAU__POSITION@@_K@Z
 * Callers:
 *     ?ProcessRevokedResources@CConstraintModelResourceManager@@AEAAXXZ
 * Callees:
 *     ?NewNode@?$CAtlList@_KV?$CElementTraits@_K@ATL@@@ATL@@AEAAPEAVCNode@12@_KPEAV312@1@Z
 */

__int64 *__fastcall ATL::CAtlList<unsigned __int64,ATL::CElementTraits<unsigned __int64>>::AddTail(
        __int64 **a1,
        __int64 a2)
{
  __int64 *result; // rax
  __int64 **v4; // rcx

  result = ATL::CAtlList<unsigned __int64,ATL::CElementTraits<unsigned __int64>>::NewNode(
             (__int64)a1,
             a2,
             (__int64)a1[1]);
  v4 = (__int64 **)a1[1];
  if ( v4 )
  {
    *v4 = result;
  }
  else
  {
    *a1 = result;
  }
  a1[1] = result;
  return result;
}
