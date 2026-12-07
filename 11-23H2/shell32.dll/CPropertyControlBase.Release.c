/*
 * XREFs of ?Release@CPropertyControlBase@@UEAAKXZ
 * Callers:
 *     ?Release@CIconListControl@@WBA@EAAKXZ
 *     ?Release@CIconListControl@@WBEI@EAAKXZ
 *     ?Release@CIconListControl@@WBI@EAAKXZ
 *     ?Release@CIconListControl@@WCA@EAAKXZ
 *     ?Release@CIconListControl@@WDI@EAAKXZ
 *     ?Release@CIconListControl@@WEA@EAAKXZ
 *     ?Release@CIconListControl@@WEI@EAAKXZ
 *     ?Release@CMVPEditControl@@UEAAKXZ
 *     ?s_subclassProc@CHyperlinkPropertyControl@@CA_JPEAUHWND__@@I_K_J11@Z
 *     ?s_subclassProc@CTextPropertyControl@@CA_JPEAUHWND__@@I_K_J11@Z
 *     CBooleanPropertyControl_CreateInstance
 *     CCalendarControl_CreateInstance
 *     CDropListControl_CreateInstance
 *     CHyperlinkPropertyControl_CreateInstance
 *     CIconListControl_CreateInstance
 *     CMultiLineTextControl_CreateInstance
 *     CSingleLineTextControl_CreateInstance
 *     CStaticPropertyControl_CreateInstance
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CPropertyControlBase::Release(CPropertyControlBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 49);
  if ( !v1 && this )
  {
    (*(void (__fastcall **)(CPropertyControlBase *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  }
  return v1;
}
