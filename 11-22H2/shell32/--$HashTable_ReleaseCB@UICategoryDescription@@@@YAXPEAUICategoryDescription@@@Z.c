/*
 * XREFs of ??$HashTable_ReleaseCB@UICategoryDescription@@@@YAXPEAUICategoryDescription@@@Z @ 0x1802D7660
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??$SafeRelease@UICategoryDescription@@@@YAXPEAPEAUICategoryDescription@@@Z @ 0x1802D769C (--$SafeRelease@UICategoryDescription@@@@YAXPEAPEAUICategoryDescription@@@Z.c)
 */

__int64 __fastcall HashTable_ReleaseCB<ICategoryDescription>(__int64 a1)
{
  __int64 v2; // [rsp+20h] [rbp-18h] BYREF

  v2 = a1;
  return SafeRelease<ICategoryDescription>(&v2);
}
