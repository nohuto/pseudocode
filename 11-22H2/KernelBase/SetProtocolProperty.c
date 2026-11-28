/*
 * XREFs of SetProtocolProperty @ 0x1800AA590
 * Callers:
 *     <none>
 * Callees:
 *     SetExtensionProperty @ 0x1800AA5C0 (SetExtensionProperty.c)
 */

__int64 __fastcall SetProtocolProperty(const WCHAR *a1, const WCHAR *a2, __int64 a3, __int64 a4, __int64 a5)
{
  return SetExtensionProperty(a1, a2, a4, a5);
}
