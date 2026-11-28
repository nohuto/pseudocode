/*
 * XREFs of GetProtocolAumid @ 0x18015FC10
 * Callers:
 *     <none>
 * Callees:
 *     GetExtensionApplicationUserModelId @ 0x18015DD60 (GetExtensionApplicationUserModelId.c)
 */

__int64 __fastcall GetProtocolAumid(WCHAR *a1, const WCHAR *a2, unsigned int a3, _WORD *a4)
{
  return GetExtensionApplicationUserModelId(a1, L"windows.protocol", a2, a3, a4);
}
