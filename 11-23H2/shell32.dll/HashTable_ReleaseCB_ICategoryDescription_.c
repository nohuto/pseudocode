/*
 * XREFs of ??$HashTable_ReleaseCB@UICategoryDescription@@@@YAXPEAUICategoryDescription@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UICategoryDescription@@@@YAXPEAPEAUICategoryDescription@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall HashTable_ReleaseCB<ICategoryDescription>(__int64 a1)
{
  __int64 v2; // [rsp+20h] [rbp-18h] BYREF

  v2 = a1;
  return SafeRelease<ICategoryDescription>(&v2);
}
