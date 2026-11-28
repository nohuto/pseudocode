/*
 * XREFs of SetProtocolProperty @ 0x1800AA480
 * Callers:
 *     <none>
 * Callees:
 *     SetExtensionProperty @ 0x1800AA4B0 (SetExtensionProperty.c)
 */

__int64 __fastcall SetProtocolProperty(
        const WCHAR *a1,
        const WCHAR *a2,
        __int64 a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5)
{
  return SetExtensionProperty(a1, a2, a4, a5);
}
