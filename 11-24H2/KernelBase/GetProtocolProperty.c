/*
 * XREFs of GetProtocolProperty @ 0x1801507A0
 * Callers:
 *     <none>
 * Callees:
 *     GetExtensionProperty @ 0x180044900 (GetExtensionProperty.c)
 */

__int64 __fastcall GetProtocolProperty(_WORD *a1, void *a2, _WORD *a3, unsigned __int16 *a4, unsigned int a5, BYTE *a6)
{
  return GetExtensionProperty(a1, a2, (__int64)L"windows.protocol", a3, a4, a5, a6);
}
