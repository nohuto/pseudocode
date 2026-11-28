/*
 * XREFs of CAutoplayKnownDevices_CreateInstance @ 0x1800EDE90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoplayKnownDevices_CreateInstance(__int64 a1, __int64 a2)
{
  return QuerySourceCreateFromKey(
           -2147483647LL,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices",
           0LL,
           a2);
}
