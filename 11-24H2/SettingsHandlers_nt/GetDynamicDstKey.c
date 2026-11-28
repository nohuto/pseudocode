/*
 * XREFs of GetDynamicDstKey @ 0x180276E5C
 * Callers:
 *     GetDstDataForYear @ 0x180276D70 (GetDstDataForYear.c)
 * Callees:
 *     <none>
 */

HKEY __fastcall GetDynamicDstKey(HKEY a1)
{
  __int64 v1; // rbx
  HKEY phkResult; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0LL;
  phkResult = 0LL;
  if ( !RegOpenKeyExW(a1, L"Dynamic DST", 0, 0x20019u, &phkResult) )
    return phkResult;
  return (HKEY)v1;
}
