/*
 * XREFs of CmpDoesKeyHaveOpenSubkeys
 * Callers:
 *     CmpPerformUnloadKey
 *     CmpTryToRundownHive
 *     CmRestoreKey
 * Callees:
 *     CmpEnumerateAllOpenSubKeys
 */

bool __fastcall CmpDoesKeyHaveOpenSubkeys(__int64 a1)
{
  __int64 v2; // [rsp+20h] [rbp-28h] BYREF
  __int128 v3; // [rsp+28h] [rbp-20h]

  v3 = 0LL;
  CmpEnumerateAllOpenSubKeys(
    a1,
    0,
    (__int64 (__fastcall *)(__int64, __int64))CmpDoesKeyHaveOpenSubkeysWorker,
    (__int64)&v2,
    a1,
    0LL);
  return (_DWORD)v3 != 0;
}
