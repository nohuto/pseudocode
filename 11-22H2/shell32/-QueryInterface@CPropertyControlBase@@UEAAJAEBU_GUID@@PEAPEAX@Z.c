/*
 * XREFs of ?QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004E4B0
 * Callers:
 *     ?QueryInterface@CPropertyControlBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180169050 (-QueryInterface@CPropertyControlBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPropertyControlBase@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180169070 (-QueryInterface@CPropertyControlBase@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPropertyControlBase@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180169090 (-QueryInterface@CPropertyControlBase@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPropertyControlBase@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801690B0 (-QueryInterface@CPropertyControlBase@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPropertyControlBase@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801690D0 (-QueryInterface@CPropertyControlBase@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPropertyControlBase@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801690F0 (-QueryInterface@CPropertyControlBase@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CSingleLineTextControl_CreateInstance @ 0x1801B6DF0 (CSingleLineTextControl_CreateInstance.c)
 *     CStaticPropertyControl_CreateInstance @ 0x1801BE020 (CStaticPropertyControl_CreateInstance.c)
 *     CCalendarControl_CreateInstance @ 0x180259290 (CCalendarControl_CreateInstance.c)
 *     ?QueryInterface@CHyperlinkPropertyControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803E4550 (-QueryInterface@CHyperlinkPropertyControl@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_subclassProc@CTextPropertyControl@@AEAA_JPEAUHWND__@@I_K_J11@Z @ 0x1803E5FA4 (-_subclassProc@CTextPropertyControl@@AEAA_JPEAUHWND__@@I_K_J11@Z.c)
 *     CBooleanPropertyControl_CreateInstance @ 0x1803E8150 (CBooleanPropertyControl_CreateInstance.c)
 *     CDropListControl_CreateInstance @ 0x1803E8340 (CDropListControl_CreateInstance.c)
 *     CMultiLineTextControl_CreateInstance @ 0x1803E8450 (CMultiLineTextControl_CreateInstance.c)
 *     ?QueryInterface@CMVPEditControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18041E050 (-QueryInterface@CMVPEditControl@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CPropertyControlBase::QueryInterface(CPropertyControlBase *this, const struct _GUID *a2, void **a3)
{
  int result; // eax

  result = QISearch(this, &stru_1806CDFB0, a2, a3);
  if ( result < 0 )
    return QISearch((char *)this + 16, &stru_1806CE020, a2, a3);
  return result;
}
