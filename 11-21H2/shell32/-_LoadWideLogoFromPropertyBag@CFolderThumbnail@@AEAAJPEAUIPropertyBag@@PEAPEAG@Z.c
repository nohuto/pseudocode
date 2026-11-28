/*
 * XREFs of ?_LoadWideLogoFromPropertyBag@CFolderThumbnail@@AEAAJPEAUIPropertyBag@@PEAPEAG@Z @ 0x18050DAE4
 * Callers:
 *     ?Load@CFolderThumbnail@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x18050D510 (-Load@CFolderThumbnail@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolderThumbnail::_LoadWideLogoFromPropertyBag(
        CFolderThumbnail *this,
        struct IPropertyBag *a2,
        unsigned __int16 **a3)
{
  HRESULT result; // eax

  *a3 = 0LL;
  if ( !a2 )
    return 0;
  result = PSPropertyBag_ReadStrAlloc(a2, L"WideLogo", a3);
  if ( result >= 0 )
    return 0;
  return result;
}
