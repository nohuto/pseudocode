/*
 * XREFs of SetProtocolProperty @ 0x180043FB0
 * Callers:
 *     <none>
 * Callees:
 *     SetExtensionProperty @ 0x180044640 (SetExtensionProperty.c)
 */

__int64 __fastcall SetProtocolProperty(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  return SetExtensionProperty(a1, a2, L"windows.protocol", a3, a4, a5);
}
