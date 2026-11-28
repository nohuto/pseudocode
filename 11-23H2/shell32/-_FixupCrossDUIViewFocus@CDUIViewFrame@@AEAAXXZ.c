/*
 * XREFs of ?_FixupCrossDUIViewFocus@CDUIViewFrame@@AEAAXXZ @ 0x18001ADF8
 * Callers:
 *     ?_SetFocusToFirstTabStopElement@CDUIViewFrame@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18001AD88 (-_SetFocusToFirstTabStopElement@CDUIViewFrame@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z @ 0x1801C9B50 (-TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x18009A4F0 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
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
        (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v4 + 88LL))(v4, 1LL);
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v4);
    }
  }
}
