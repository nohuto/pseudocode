/*
 * XREFs of GetUserInfo @ 0x180133840
 * Callers:
 *     <none>
 * Callees:
 *     GetUserOverrideString @ 0x18003CD10 (GetUserOverrideString.c)
 */

__int64 __fastcall GetUserInfo(void *a1, char *a2, _WORD *a3, unsigned __int64 a4, int a5)
{
  return GetUserOverrideString(a1, 0LL, a2, a3, a4, a5);
}
