/*
 * XREFs of ?QueryInterface@CHyperlinkPropertyControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803E3D30
 * Callers:
 *     ?QueryInterface@CHyperlinkPropertyControl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801725A0 (-QueryInterface@CHyperlinkPropertyControl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHyperlinkPropertyControl@@WBEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801725C0 (-QueryInterface@CHyperlinkPropertyControl@@WBEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHyperlinkPropertyControl@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801725E0 (-QueryInterface@CHyperlinkPropertyControl@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHyperlinkPropertyControl@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180172600 (-QueryInterface@CHyperlinkPropertyControl@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHyperlinkPropertyControl@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180172620 (-QueryInterface@CHyperlinkPropertyControl@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHyperlinkPropertyControl@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180172640 (-QueryInterface@CHyperlinkPropertyControl@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHyperlinkPropertyControl@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180172660 (-QueryInterface@CHyperlinkPropertyControl@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CHyperlinkPropertyControl_CreateInstance @ 0x1803E7BB0 (CHyperlinkPropertyControl_CreateInstance.c)
 * Callees:
 *     ?QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002D3A0 (-QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall CHyperlinkPropertyControl::QueryInterface(
        CHyperlinkPropertyControl *this,
        const struct _GUID *a2,
        void **a3)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_18070A988, a2, a3);
  if ( result < 0 )
    return CPropertyControlBase::QueryInterface(this, a2, a3);
  return result;
}
