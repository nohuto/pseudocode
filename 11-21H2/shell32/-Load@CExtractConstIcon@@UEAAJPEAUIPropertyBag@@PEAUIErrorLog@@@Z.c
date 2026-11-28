/*
 * XREFs of ?Load@CExtractConstIcon@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x180591EF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CExtractConstIcon::Load(WCHAR *this, struct IPropertyBag *a2, struct IErrorLog *a3)
{
  HRESULT Str; // ebx

  Str = PSPropertyBag_ReadStr(a2, L"DefaultIcon", this + 18, 260);
  if ( Str >= 0 )
    *((_DWORD *)this + 269) = PathParseIconLocationW(this + 18);
  return (unsigned int)Str;
}
