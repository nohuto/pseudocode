/*
 * XREFs of ?_CreateControls@CSaveControlsModuleInner@@AEAAJXZ
 * Callers:
 *     ?SetSite@CSaveControlsModuleInner@@QEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ??$?0PEAUHDC__@@$$V@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHDC__@@P6AHPEAU1@@Z$1?DeleteDC@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@$$QEAPEAUHDC__@@@Z
 *     ??$element_cast@VCAppControlHost@@@@YAPEAVCAppControlHost@@PEAVElement@DirectUI@@@Z
 *     ??$element_cast@VCCIDGroupControl@@@@YAPEAVCCIDGroupControl@@PEAVElement@DirectUI@@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHDC__@@P6AHPEAU1@@Z$1?DeleteDC@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID49718509@@@details@wil@@QEAA_NXZ
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 *     ?DUI_GetNonClippedContentStringSize@@YA?AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@HH@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?SetAppControl@CAppControlHost@@QEAAJPEAUIAppControl@@@Z
 *     ?SetAppControl@CCIDGroupControl@@QEAAJPEAUIAppControl@@@Z
 *     ?SetControlId@CCIDGroupControl@@QEAAJPEBG@Z
 *     ?SetLabelId@CCIDGroupControl@@QEAAJPEBG@Z
 *     ?UpdateSaveDialogLabelsWidth@@YAXPEAVElement@DirectUI@@H@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHActivateContext
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSaveControlsModuleInner::_CreateControls(IUnknown **this, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // r15d
  int v6; // r14d
  int v7; // esi
  __int64 v8; // r12
  unsigned __int16 v9; // ax
  __int64 Descendent; // rax
  __int64 v11; // rax
  CAppControlHost *v12; // r12
  unsigned __int16 v13; // ax
  __int64 v14; // rax
  CCIDGroupControl *v15; // rbx
  unsigned __int16 v16; // ax
  struct DirectUI::Element *v17; // rdi
  LONG cx; // ebx
  unsigned __int16 v19; // ax
  __int64 v20; // rax
  __int64 v21; // rax
  CAppControlHost *v22; // r12
  unsigned __int16 v23; // ax
  __int64 v24; // rax
  CCIDGroupControl *v25; // rbx
  unsigned __int16 v26; // ax
  struct DirectUI::Element *v27; // rdi
  LONG v28; // ebx
  int (__fastcall *v29)(void *, struct IAppControl **); // rbx
  unsigned __int16 v30; // ax
  __int64 v31; // rax
  CAppControlHost *v32; // rbx
  __int64 v34; // [rsp+30h] [rbp-50h]
  struct DirectUI::Element *v35; // [rsp+38h] [rbp-48h] BYREF
  struct IAppControl *v36; // [rsp+40h] [rbp-40h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-38h] BYREF
  struct DirectUI::DUIXmlParser *v38; // [rsp+50h] [rbp-30h] BYREF
  struct IAppControl *v39; // [rsp+58h] [rbp-28h] BYREF
  ULONG_PTR ulCookie; // [rsp+60h] [rbp-20h] BYREF
  int v41; // [rsp+68h] [rbp-18h] BYREF
  HDC v42; // [rsp+70h] [rbp-10h] BYREF

  v5 = 1;
  v6 = DUI_CreateParserFromResource((__int64)g_hinst, 26, (enum DEVICE_SCALE_FACTOR)1, a4, 0LL, &v38);
  if ( v6 >= 0 )
  {
    v35 = 0LL;
    DirectUI::DUIXmlParser::CreateElement(
      (__int64)v38,
      (__int64)L"CIDSaveControls",
      0LL,
      (__int64)this,
      0LL,
      (__int64)&v35);
    v7 = -1;
    ulCookie = (ULONG_PTR)GetDC(0LL);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>>(
      &v42,
      &ulCookie);
    v8 = 0LL;
    v34 = 0LL;
    ulCookie = 0LL;
    SHActivateContext(&ulCookie);
    v6 = IUnknown_QueryService(
           this[25],
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &ppvOut);
    if ( v6 >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, &v41) < 0 || (v41 & 0x2000) == 0 )
      {
        v5 = 0;
      }
      if ( (*(int (__fastcall **)(void *, struct IAppControl **))(*(_QWORD *)ppvOut + 120LL))(ppvOut, &v36) >= 0 )
      {
        v9 = StrToID((__int64)L"FileNameControlHost");
        Descendent = DirectUI::Element::FindDescendent((__int64)v35, v9);
        v11 = element_cast<CAppControlHost>(Descendent);
        v12 = (CAppControlHost *)v11;
        v34 = v11;
        if ( v5 )
        {
          DirectUI::Element::SetDirection(v11, 0LL);
        }
        v13 = StrToID((__int64)L"SaveDialogFileName");
        v14 = DirectUI::Element::FindDescendent((__int64)v35, v13);
        v15 = (CCIDGroupControl *)element_cast<CCIDGroupControl>(v14);
        if ( (int)CAppControlHost::SetAppControl(v12, v36) >= 0 )
        {
          CCIDGroupControl::SetAppControl(v15, v36);
          CCIDGroupControl::SetLabelId((LPVOID *)v15, L"SaveDialogLabel");
          CCIDGroupControl::SetControlId((LPVOID *)v15, L"FileNameControlHost");
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID49718509>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID49718509>::GetImpl'::`2'::impl) )
          {
            v16 = StrToID((__int64)L"SaveDialogLabel");
            v17 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)v15, v16);
            cx = DUI_GetNonClippedContentStringSize(v42, v17).cx;
            if ( (int)DirectUI::Element::GetWidth((__int64)v17) < cx && cx > -1 )
            {
              v7 = cx;
            }
          }
        }
        this[26] = (IUnknown *)v12;
        (*(void (__fastcall **)(struct IAppControl *))(*(_QWORD *)v36 + 16LL))(v36);
      }
      if ( (*(int (__fastcall **)(void *, struct IAppControl **))(*(_QWORD *)ppvOut + 112LL))(ppvOut, &v36) >= 0 )
      {
        v19 = StrToID((__int64)L"FileTypeControlHost");
        v20 = DirectUI::Element::FindDescendent((__int64)v35, v19);
        v21 = element_cast<CAppControlHost>(v20);
        v22 = (CAppControlHost *)v21;
        if ( v5 )
        {
          DirectUI::Element::SetDirection(v21, 0LL);
        }
        v23 = StrToID((__int64)L"SaveDialogFileType");
        v24 = DirectUI::Element::FindDescendent((__int64)v35, v23);
        v25 = (CCIDGroupControl *)element_cast<CCIDGroupControl>(v24);
        if ( (int)CAppControlHost::SetAppControl(v22, v36) >= 0 )
        {
          CCIDGroupControl::SetAppControl(v25, v36);
          CCIDGroupControl::SetLabelId((LPVOID *)v25, L"SaveDialogLabel");
          CCIDGroupControl::SetControlId((LPVOID *)v25, L"FileTypeControlHost");
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID49718509>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID49718509>::GetImpl'::`2'::impl) )
          {
            v26 = StrToID((__int64)L"SaveDialogLabel");
            v27 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)v25, v26);
            v28 = DUI_GetNonClippedContentStringSize(v42, v27).cx;
            if ( (int)DirectUI::Element::GetWidth((__int64)v27) < v28 && v28 > v7 )
            {
              v7 = v28;
            }
          }
        }
        this[27] = (IUnknown *)v22;
        (*(void (__fastcall **)(struct IAppControl *))(*(_QWORD *)v36 + 16LL))(v36);
      }
      v39 = 0LL;
      v29 = *(int (__fastcall **)(void *, struct IAppControl **))(*(_QWORD *)ppvOut + 128LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v39);
      if ( v29(ppvOut, &v39) >= 0 )
      {
        v30 = StrToID((__int64)L"FileProtectionControlHost");
        v31 = DirectUI::Element::FindDescendent((__int64)v35, v30);
        v32 = (CAppControlHost *)element_cast<CAppControlHost>(v31);
        CAppControlHost::SetAppControl(v32, v39);
        this[28] = (IUnknown *)v32;
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v39);
      v8 = v34;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID49718509>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID49718509>::GetImpl'::`2'::impl) )
    {
      UpdateSaveDialogLabelsWidth(v35, v7);
    }
    if ( v6 >= 0 )
    {
      v6 = DirectUI::Element::Add((__int64)this, (__int64)v35);
      if ( v6 >= 0 )
      {
        SetFocus(*(HWND *)(v8 + 208));
      }
    }
    if ( ulCookie )
    {
      DeactivateActCtx(0, ulCookie);
    }
    DirectUI::DUIXmlParser::Destroy((__int64)v38);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>>(&v42);
  }
  return (unsigned int)v6;
}
