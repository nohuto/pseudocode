/*
 * XREFs of ?Release@CPropertyControlBase@@UEAAKXZ @ 0x180026540
 * Callers:
 *     CIconListControl_CreateInstance @ 0x180017650 (CIconListControl_CreateInstance.c)
 *     ?Release@CIconListControl@@WBA@EAAKXZ @ 0x180134CF0 (-Release@CIconListControl@@WBA@EAAKXZ.c)
 *     ?Release@CIconListControl@@WBI@EAAKXZ @ 0x180134D10 (-Release@CIconListControl@@WBI@EAAKXZ.c)
 *     ?Release@CIconListControl@@WCA@EAAKXZ @ 0x180134D30 (-Release@CIconListControl@@WCA@EAAKXZ.c)
 *     ?Release@CIconListControl@@WDI@EAAKXZ @ 0x180134D50 (-Release@CIconListControl@@WDI@EAAKXZ.c)
 *     ?Release@CIconListControl@@WEA@EAAKXZ @ 0x180134D70 (-Release@CIconListControl@@WEA@EAAKXZ.c)
 *     ?Release@CIconListControl@@WEI@EAAKXZ @ 0x180134D90 (-Release@CIconListControl@@WEI@EAAKXZ.c)
 *     ?Release@CIconListControl@@WBEI@EAAKXZ @ 0x18013D080 (-Release@CIconListControl@@WBEI@EAAKXZ.c)
 *     CStaticPropertyControl_CreateInstance @ 0x18016C550 (CStaticPropertyControl_CreateInstance.c)
 *     CCalendarControl_CreateInstance @ 0x1801F7F30 (CCalendarControl_CreateInstance.c)
 *     ?Release@CMVPEditControl@@UEAAKXZ @ 0x18035D780 (-Release@CMVPEditControl@@UEAAKXZ.c)
 *     ?s_subclassProc@CHyperlinkPropertyControl@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x18035F820 (-s_subclassProc@CHyperlinkPropertyControl@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?s_subclassProc@CTextPropertyControl@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x18035F880 (-s_subclassProc@CTextPropertyControl@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     CBooleanPropertyControl_CreateInstance @ 0x180361680 (CBooleanPropertyControl_CreateInstance.c)
 *     CDropListControl_CreateInstance @ 0x180361870 (CDropListControl_CreateInstance.c)
 *     CHyperlinkPropertyControl_CreateInstance @ 0x180361900 (CHyperlinkPropertyControl_CreateInstance.c)
 *     CMultiLineTextControl_CreateInstance @ 0x180361980 (CMultiLineTextControl_CreateInstance.c)
 *     CSingleLineTextControl_CreateInstance @ 0x180361A00 (CSingleLineTextControl_CreateInstance.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CPropertyControlBase::Release(CPropertyControlBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 49);
  if ( !v1 && this )
    (*(void (__fastcall **)(CPropertyControlBase *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  return v1;
}
