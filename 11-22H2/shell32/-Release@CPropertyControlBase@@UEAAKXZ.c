/*
 * XREFs of ?Release@CPropertyControlBase@@UEAAKXZ @ 0x180050170
 * Callers:
 *     CIconListControl_CreateInstance @ 0x18004DC50 (CIconListControl_CreateInstance.c)
 *     ?Release@CIconListControl@@WBA@EAAKXZ @ 0x1801691B0 (-Release@CIconListControl@@WBA@EAAKXZ.c)
 *     ?Release@CIconListControl@@WBI@EAAKXZ @ 0x1801691D0 (-Release@CIconListControl@@WBI@EAAKXZ.c)
 *     ?Release@CIconListControl@@WCA@EAAKXZ @ 0x1801691F0 (-Release@CIconListControl@@WCA@EAAKXZ.c)
 *     ?Release@CIconListControl@@WDI@EAAKXZ @ 0x180169210 (-Release@CIconListControl@@WDI@EAAKXZ.c)
 *     ?Release@CIconListControl@@WEA@EAAKXZ @ 0x180169230 (-Release@CIconListControl@@WEA@EAAKXZ.c)
 *     ?Release@CIconListControl@@WEI@EAAKXZ @ 0x180169250 (-Release@CIconListControl@@WEI@EAAKXZ.c)
 *     ?Release@CIconListControl@@WBEI@EAAKXZ @ 0x1801722F0 (-Release@CIconListControl@@WBEI@EAAKXZ.c)
 *     CSingleLineTextControl_CreateInstance @ 0x1801B6DF0 (CSingleLineTextControl_CreateInstance.c)
 *     CStaticPropertyControl_CreateInstance @ 0x1801BE020 (CStaticPropertyControl_CreateInstance.c)
 *     CCalendarControl_CreateInstance @ 0x180259290 (CCalendarControl_CreateInstance.c)
 *     ?Release@CMVPEditControl@@UEAAKXZ @ 0x1803E45F0 (-Release@CMVPEditControl@@UEAAKXZ.c)
 *     ?s_subclassProc@CHyperlinkPropertyControl@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1803E6390 (-s_subclassProc@CHyperlinkPropertyControl@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?s_subclassProc@CTextPropertyControl@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1803E63F0 (-s_subclassProc@CTextPropertyControl@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     CBooleanPropertyControl_CreateInstance @ 0x1803E8150 (CBooleanPropertyControl_CreateInstance.c)
 *     CDropListControl_CreateInstance @ 0x1803E8340 (CDropListControl_CreateInstance.c)
 *     CHyperlinkPropertyControl_CreateInstance @ 0x1803E83D0 (CHyperlinkPropertyControl_CreateInstance.c)
 *     CMultiLineTextControl_CreateInstance @ 0x1803E8450 (CMultiLineTextControl_CreateInstance.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CPropertyControlBase::Release(CPropertyControlBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 49);
  if ( !v1 && this )
    (*(void (__fastcall **)(CPropertyControlBase *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  return v1;
}
