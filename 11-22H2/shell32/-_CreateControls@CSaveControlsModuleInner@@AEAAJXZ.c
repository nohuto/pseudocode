/*
 * XREFs of ?_CreateControls@CSaveControlsModuleInner@@AEAAJXZ @ 0x18053170C
 * Callers:
 *     ?SetSite@CSaveControlsModuleInner@@QEAAJPEAUIUnknown@@@Z @ 0x180531560 (-SetSite@CSaveControlsModuleInner@@QEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x180057280 (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     SHActivateContext @ 0x1800B13B0 (SHActivateContext.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHDC__@@P6AHPEAU1@@Z$1?DeleteDC@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800E2EC0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHDC__@@P6AHPEAU1@@Z$1-DeleteDC@@YAH0@.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID49718509@@@details@wil@@QEAA_NXZ @ 0x18011338C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID49718509@@@details@wil@@QEAA_NX.c)
 *     ?UpdateSaveDialogLabelsWidth@@YAXPEAVElement@DirectUI@@H@Z @ 0x1801256E0 (-UpdateSaveDialogLabelsWidth@@YAXPEAVElement@DirectUI@@H@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SetLabelId@CCIDGroupControl@@QEAAJPEBG@Z @ 0x1801CF006 (-SetLabelId@CCIDGroupControl@@QEAAJPEBG@Z.c)
 *     ??$?0PEAUHDC__@@$$V@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHDC__@@P6AHPEAU1@@Z$1?DeleteDC@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@$$QEAPEAUHDC__@@@Z @ 0x18049FEE8 (--$-0PEAUHDC__@@$$V@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHDC__@@P6AHPEAU1@@Z$.c)
 *     ?SetAppControl@CAppControlHost@@QEAAJPEAUIAppControl@@@Z @ 0x18051EFF4 (-SetAppControl@CAppControlHost@@QEAAJPEAUIAppControl@@@Z.c)
 *     ?SetAppControl@CCIDGroupControl@@QEAAJPEAUIAppControl@@@Z @ 0x18051F07C (-SetAppControl@CCIDGroupControl@@QEAAJPEAUIAppControl@@@Z.c)
 *     ?SetControlId@CCIDGroupControl@@QEAAJPEBG@Z @ 0x18051F120 (-SetControlId@CCIDGroupControl@@QEAAJPEBG@Z.c)
 *     ??$element_cast@VCAppControlHost@@@@YAPEAVCAppControlHost@@PEAVElement@DirectUI@@@Z @ 0x1805312D4 (--$element_cast@VCAppControlHost@@@@YAPEAVCAppControlHost@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VCCIDGroupControl@@@@YAPEAVCCIDGroupControl@@PEAVElement@DirectUI@@@Z @ 0x180531308 (--$element_cast@VCCIDGroupControl@@@@YAPEAVCCIDGroupControl@@PEAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetNonClippedContentStringSize@@YA?AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@HH@Z @ 0x180691AAC (-DUI_GetNonClippedContentStringSize@@YA-AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@HH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSaveControlsModuleInner::_CreateControls(IUnknown **this, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // r15d
  int v6; // r14d
  int v7; // esi
  DirectUI::Element *v8; // r12
  unsigned __int16 v9; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v11; // rax
  CAppControlHost *v12; // r12
  unsigned __int16 v13; // ax
  struct DirectUI::Element *v14; // rax
  CCIDGroupControl *v15; // rbx
  unsigned __int16 v16; // ax
  struct DirectUI::Element *v17; // rdi
  int v18; // r8d
  int v19; // r9d
  LONG cx; // ebx
  LONG v21; // eax
  unsigned __int16 v22; // ax
  struct DirectUI::Element *v23; // rax
  DirectUI::Element *v24; // rax
  CAppControlHost *v25; // r12
  unsigned __int16 v26; // ax
  struct DirectUI::Element *v27; // rax
  CCIDGroupControl *v28; // rbx
  unsigned __int16 v29; // ax
  struct DirectUI::Element *v30; // rdi
  int v31; // r8d
  int v32; // r9d
  LONG v33; // ebx
  LONG v34; // eax
  int (__fastcall *v35)(void *, struct IAppControl **); // rbx
  unsigned __int16 v36; // ax
  struct DirectUI::Element *v37; // rax
  CAppControlHost *v38; // rbx
  DirectUI::Element *v40; // [rsp+30h] [rbp-50h]
  struct DirectUI::Element *v41; // [rsp+38h] [rbp-48h] BYREF
  struct IAppControl *v42; // [rsp+40h] [rbp-40h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-38h] BYREF
  struct DirectUI::DUIXmlParser *v44; // [rsp+50h] [rbp-30h] BYREF
  struct IAppControl *v45; // [rsp+58h] [rbp-28h] BYREF
  ULONG_PTR ulCookie; // [rsp+60h] [rbp-20h] BYREF
  int v47; // [rsp+68h] [rbp-18h] BYREF
  HDC v48; // [rsp+70h] [rbp-10h] BYREF

  v5 = 1;
  v6 = DUI_CreateParserFromResource(g_hinst, 0x1Au, (enum DEVICE_SCALE_FACTOR)1, a4, 0LL, &v44);
  if ( v6 >= 0 )
  {
    v41 = 0LL;
    DirectUI::DUIXmlParser::CreateElement(v44, L"CIDSaveControls", 0LL, (struct DirectUI::Element *)this, 0LL, &v41);
    v7 = -1;
    ulCookie = (ULONG_PTR)GetDC(0LL);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>>(
      &v48,
      &ulCookie);
    v8 = 0LL;
    v40 = 0LL;
    ulCookie = 0LL;
    SHActivateContext(&ulCookie);
    v6 = IUnknown_QueryService(
           this[25],
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &ppvOut);
    if ( v6 >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, &v47) < 0 || (v47 & 0x2000) == 0 )
        v5 = 0;
      if ( (*(int (__fastcall **)(void *, struct IAppControl **))(*(_QWORD *)ppvOut + 120LL))(ppvOut, &v42) >= 0 )
      {
        v9 = StrToID(L"FileNameControlHost");
        Descendent = DirectUI::Element::FindDescendent(v41, v9);
        v11 = (DirectUI::Element *)element_cast<CAppControlHost>((__int64)Descendent);
        v12 = v11;
        v40 = v11;
        if ( v5 )
          DirectUI::Element::SetDirection(v11, 0);
        v13 = StrToID(L"SaveDialogFileName");
        v14 = DirectUI::Element::FindDescendent(v41, v13);
        v15 = (CCIDGroupControl *)element_cast<CCIDGroupControl>((__int64)v14);
        if ( (int)CAppControlHost::SetAppControl(v12, v42) >= 0 )
        {
          CCIDGroupControl::SetAppControl(v15, v42);
          CCIDGroupControl::SetLabelId((LPVOID *)v15, L"SaveDialogLabel");
          CCIDGroupControl::SetControlId((LPVOID *)v15, L"FileNameControlHost");
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID49718509>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID49718509>::GetImpl'::`2'::impl) )
          {
            v16 = StrToID(L"SaveDialogLabel");
            v17 = DirectUI::Element::FindDescendent(v15, v16);
            cx = DUI_GetNonClippedContentStringSize(v48, v17, v18, v19).cx;
            DirectUI::Element::GetWidth(v17);
            if ( v21 < cx && cx > -1 )
              v7 = cx;
          }
        }
        this[26] = (IUnknown *)v12;
        (*(void (__fastcall **)(struct IAppControl *))(*(_QWORD *)v42 + 16LL))(v42);
      }
      if ( (*(int (__fastcall **)(void *, struct IAppControl **))(*(_QWORD *)ppvOut + 112LL))(ppvOut, &v42) >= 0 )
      {
        v22 = StrToID(L"FileTypeControlHost");
        v23 = DirectUI::Element::FindDescendent(v41, v22);
        v24 = (DirectUI::Element *)element_cast<CAppControlHost>((__int64)v23);
        v25 = v24;
        if ( v5 )
          DirectUI::Element::SetDirection(v24, 0);
        v26 = StrToID(L"SaveDialogFileType");
        v27 = DirectUI::Element::FindDescendent(v41, v26);
        v28 = (CCIDGroupControl *)element_cast<CCIDGroupControl>((__int64)v27);
        if ( (int)CAppControlHost::SetAppControl(v25, v42) >= 0 )
        {
          CCIDGroupControl::SetAppControl(v28, v42);
          CCIDGroupControl::SetLabelId((LPVOID *)v28, L"SaveDialogLabel");
          CCIDGroupControl::SetControlId((LPVOID *)v28, L"FileTypeControlHost");
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID49718509>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID49718509>::GetImpl'::`2'::impl) )
          {
            v29 = StrToID(L"SaveDialogLabel");
            v30 = DirectUI::Element::FindDescendent(v28, v29);
            v33 = DUI_GetNonClippedContentStringSize(v48, v30, v31, v32).cx;
            DirectUI::Element::GetWidth(v30);
            if ( v34 < v33 && v33 > v7 )
              v7 = v33;
          }
        }
        this[27] = (IUnknown *)v25;
        (*(void (__fastcall **)(struct IAppControl *))(*(_QWORD *)v42 + 16LL))(v42);
      }
      v45 = 0LL;
      v35 = *(int (__fastcall **)(void *, struct IAppControl **))(*(_QWORD *)ppvOut + 128LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v45);
      if ( v35(ppvOut, &v45) >= 0 )
      {
        v36 = StrToID(L"FileProtectionControlHost");
        v37 = DirectUI::Element::FindDescendent(v41, v36);
        v38 = (CAppControlHost *)element_cast<CAppControlHost>((__int64)v37);
        CAppControlHost::SetAppControl(v38, v45);
        this[28] = (IUnknown *)v38;
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v45);
      v8 = v40;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID49718509>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID49718509>::GetImpl'::`2'::impl) )
      UpdateSaveDialogLabelsWidth(v41, v7);
    if ( v6 >= 0 )
    {
      v6 = DirectUI::Element::Add((DirectUI::Element *)this, v41);
      if ( v6 >= 0 )
        SetFocus(*((HWND *)v8 + 26));
    }
    if ( ulCookie )
      DeactivateActCtx(0, ulCookie);
    DirectUI::DUIXmlParser::Destroy(v44);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>>(&v48);
  }
  return (unsigned int)v6;
}
