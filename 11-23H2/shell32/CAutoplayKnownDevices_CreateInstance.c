/*
 * XREFs of CAutoplayKnownDevices_CreateInstance @ 0x1800E2F10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoplayKnownDevices_CreateInstance(__int64 a1, __int64 a2, __int64 a3)
{
  return QuerySourceCreateFromKey(
           -2147483647LL,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices",
           0LL,
           a2,
           a3);
}
