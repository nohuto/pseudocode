/*
 * XREFs of GetProtocolProperty @ 0x18015FC40
 * Callers:
 *     <none>
 * Callees:
 *     GetExtensionProperty @ 0x18000B0D0 (GetExtensionProperty.c)
 */

__int64 __fastcall GetProtocolProperty(const WCHAR *a1, const WCHAR *a2, _WORD *a3, _WORD *a4, int a5, __int64 a6)
{
  return GetExtensionProperty(a1, a2, (__int64)L"windows.protocol", a3, a4, a5, a6);
}
