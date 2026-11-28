/*
 * XREFs of ??$FrameModule_CreateInnerObjectImpl@VCAppControlsModuleInner@@$1?g_szAppControlsModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z @ 0x18052EB80
 * Callers:
 *     ?CreateInnerObject@CAppControlsModule@@UEAAJPEAPEAUIUnknown@@@Z @ 0x18052EEB0 (-CreateInnerObject@CAppControlsModule@@UEAAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?CreateWrapperForElement@@YAJPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAX@Z @ 0x18003CCB0 (-CreateWrapperForElement@@YAJPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?Create@CAppControlsModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x18052ED4C (-Create@CAppControlsModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 */

__int64 __fastcall FrameModule_CreateInnerObjectImpl<CAppControlsModuleInner,&unsigned short const near * const g_szAppControlsModuleInner>(
        void **a1)
{
  int WrapperForElement; // ebx
  const struct _GUID *v3; // rdx
  struct DirectUI::Element *v5; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v6; // [rsp+28h] [rbp-20h] BYREF

  WrapperForElement = CAppControlsModuleInner::Create(0LL, &v6, &v5);
  if ( WrapperForElement >= 0 )
  {
    DirectUI::Element::SetID(v5, L"AppControlsModuleInner");
    DirectUI::Element::SetLayoutPos(v5, 4);
    DirectUI::Element::EndDefer(v5, v6);
    WrapperForElement = CreateWrapperForElement(v5, v3, a1);
    if ( WrapperForElement < 0 )
      DirectUI::Element::Destroy(v5, 1);
  }
  return (unsigned int)WrapperForElement;
}
