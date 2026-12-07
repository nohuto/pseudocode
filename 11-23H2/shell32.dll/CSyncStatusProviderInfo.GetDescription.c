/*
 * XREFs of ?GetDescription@CSyncStatusProviderInfo@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSyncStatusProviderInfo::GetDescription(const WCHAR *this, unsigned __int16 **a2)
{
  return SHStrDupW(this + 296, a2);
}
