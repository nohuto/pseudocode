/*
 * XREFs of ?GetDisplayName@CTryHarderItem@@UEAAJPEAPEAG@Z @ 0x180292070
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTryHarderItem::GetDisplayName(LPCWSTR *this, unsigned __int16 **a2)
{
  return SHStrDupW(this[6], a2);
}
