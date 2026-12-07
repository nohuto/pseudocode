/*
 * XREFs of ?_FixupCrossDUIViewFocus@CDUIViewFrame@@AEAAXXZ
 * Callers:
 *     ?_SetFocusToFirstTabStopElement@CDUIViewFrame@@AEAAXPEAVElement@DirectUI@@@Z
 *     ?TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDUIViewFrame::_FixupCrossDUIViewFocus(struct IUnknown **this)
{
  __int64 KeyFocusedElement; // rax
  __int64 v3; // rax
  void *v4; // [rsp+20h] [rbp-18h] BYREF

  KeyFocusedElement = DirectUI::HWNDElement::GetKeyFocusedElement();
  if ( KeyFocusedElement )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)KeyFocusedElement + 280LL))(KeyFocusedElement);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v3 + 80LL))(
           v3,
           CDUIView::Class) )
    {
      v4 = 0LL;
      if ( (int)IUnknown_QueryObject(this[17], &OID_ListControl, &GUID_c401f7ac_9572_42cd_ae05_3bd084270cb1, &v4) >= 0 )
      {
        (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v4 + 88LL))(v4, 1LL);
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v4);
    }
  }
}
