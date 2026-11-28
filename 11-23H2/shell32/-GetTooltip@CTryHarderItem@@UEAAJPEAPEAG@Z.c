/*
 * XREFs of ?GetTooltip@CTryHarderItem@@UEAAJPEAPEAG@Z @ 0x1802E0200
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTryHarderItem::GetTooltip(CTryHarderItem *this, unsigned __int16 **a2)
{
  HRESULT result; // eax
  const WCHAR *v3; // rcx

  *a2 = 0LL;
  result = 1;
  v3 = (const WCHAR *)*((_QWORD *)this + 8);
  if ( v3 )
    return SHStrDupW(v3, a2);
  return result;
}
