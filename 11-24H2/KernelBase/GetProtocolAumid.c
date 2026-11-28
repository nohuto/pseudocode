/*
 * XREFs of GetProtocolAumid @ 0x180150770
 * Callers:
 *     <none>
 * Callees:
 *     GetExtensionApplicationUserModelId @ 0x180043A20 (GetExtensionApplicationUserModelId.c)
 */

__int64 __fastcall GetProtocolAumid(_WORD *a1, const WCHAR *a2, unsigned int a3, unsigned __int16 *a4)
{
  return GetExtensionApplicationUserModelId(a1, (__int64)L"windows.protocol", a2, a3, a4);
}
