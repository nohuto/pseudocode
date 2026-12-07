/*
 * XREFs of CmpGetCmHiveFromVirtualPath
 * Callers:
 *     CmpVirtualBranchIsReplicated
 *     CmpVirtualPathPresent
 * Callees:
 *     CmpGetMappingHiveForString
 *     CmpGetVirtualizationIDFromFullVirtualPath
 */

__int64 __fastcall CmpGetCmHiveFromVirtualPath(_OWORD *a1, _QWORD *a2)
{
  __int64 result; // rax
  __m128i v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0LL;
  result = CmpGetVirtualizationIDFromFullVirtualPath(a1, (unsigned __int16 *)&v4);
  if ( (int)result >= 0 )
  {
    return CmpGetMappingHiveForString(&v4, a2);
  }
  return result;
}
