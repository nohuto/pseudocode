/*
 * XREFs of ?_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z @ 0x18058DC70
 * Callers:
 *     ?_DialogProc@IndividualConflictsDialogHWNDElement@@AEAA_JI_K_J@Z @ 0x18058C160 (-_DialogProc@IndividualConflictsDialogHWNDElement@@AEAA_JI_K_J@Z.c)
 * Callees:
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x180046520 (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x18004B728 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x18005BD6C (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18006C694 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NXZ @ 0x180113A78 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NX.c)
 *     ?EnableTextScalingForHwnd@EnableTextScalingForThemedWindowHelper@AccessibilityHelpers@@QEAAXPEAUHWND__@@@Z @ 0x18011CCBC (-EnableTextScalingForHwnd@EnableTextScalingForThemedWindowHelper@AccessibilityHelpers@@QEAAXPEAU.c)
 *     ?UpdateMainElementSize@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x1801383AC (-UpdateMainElementSize@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z @ 0x1803F391C (--$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VScrollViewer@DirectUI@@@@YAPEAVScrollViewer@DirectUI@@PEAVElement@1@@Z @ 0x1803F39EC (--$element_cast@VScrollViewer@DirectUI@@@@YAPEAVScrollViewer@DirectUI@@PEAVElement@1@@Z.c)
 *     ?_InitializeLocationElements@IndividualConflictsDialogHWNDElement@@AEAAJXZ @ 0x18058CD48 (-_InitializeLocationElements@IndividualConflictsDialogHWNDElement@@AEAAJXZ.c)
 *     ?_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x18058F268 (-_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z.c)
 *     ?s_GetIsSkipModeRegistrySettingDefaultFalse@IndividualConflictsDialogHWNDElement@@CA_NXZ @ 0x18058FD3C (-s_GetIsSkipModeRegistrySettingDefaultFalse@IndividualConflictsDialogHWNDElement@@CA_NXZ.c)
 *     ResourceStringCoAllocFormatMessage @ 0x18068B248 (ResourceStringCoAllocFormatMessage.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall IndividualConflictsDialogHWNDElement::_OnInitDialog(IndividualConflictsDialogHWNDElement *this)
{
  int v2; // ebx
  HWND Parent; // rax
  unsigned int v4; // ebx
  unsigned int v5; // edi
  DirectUI::DUIXmlParser *ParserForThread; // rax
  DirectUI::HWNDElement *v7; // rax
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned __int16 v10; // ax
  struct DirectUI::Element *v11; // rax
  unsigned __int16 v12; // ax
  struct DirectUI::Element *v13; // rax
  unsigned __int16 v14; // ax
  unsigned __int16 v15; // ax
  unsigned __int16 v16; // ax
  unsigned __int16 v17; // ax
  unsigned __int16 v18; // ax
  struct DirectUI::Element *v19; // rax
  unsigned __int16 v20; // ax
  DirectUI::Element *v21; // r14
  unsigned int v22; // ebx
  unsigned __int16 v23; // r8
  DirectUI::Element *v24; // rbx
  unsigned __int16 v25; // ax
  DirectUI::Element *v26; // rdi
  DirectUI::Element *v27; // rdi
  struct DirectUI::Value *v28; // rbx
  const struct DirectUI::PropertyInfo *v29; // rax
  unsigned __int16 v30; // ax
  struct DirectUI::Element *v31; // rax
  bool IsSkipModeRegistrySettingDefaultFalse; // al
  BOOL v33; // edi
  HWND v34; // rcx
  void *v36; // [rsp+28h] [rbp-29h]
  struct DirectUI::Element *v37; // [rsp+38h] [rbp-19h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-11h] BYREF
  unsigned int v39; // [rsp+48h] [rbp-9h] BYREF
  DirectUI::Value *v40; // [rsp+50h] [rbp-1h] BYREF
  LPVOID v41; // [rsp+58h] [rbp+7h] BYREF
  LPVOID v42; // [rsp+60h] [rbp+Fh] BYREF
  int v43[3]; // [rsp+68h] [rbp+17h]
  __m128i si128; // [rsp+74h] [rbp+23h]
  int v45; // [rsp+84h] [rbp+33h]
  int v46; // [rsp+88h] [rbp+37h]

  v2 = DirectUI::HWNDElement::Initialize(this, *((HWND *)this + 37), 1, 0, 0LL, &v39);
  if ( v2 >= 0 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl) )
    {
      AccessibilityHelpers::EnableTextScalingForThemedWindowHelper::EnableTextScalingForHwnd(
        (IndividualConflictsDialogHWNDElement *)((char *)this + 688),
        *((HWND *)this + 37));
      Parent = GetParent(*((HWND *)this + 37));
      AccessibilityHelpers::EnableTextScalingForThemedWindowHelper::EnableTextScalingForHwnd(
        (IndividualConflictsDialogHWNDElement *)((char *)this + 688),
        Parent);
    }
    v4 = *((_DWORD *)this + 160);
    pv = 0LL;
    v5 = v4 - *((_DWORD *)this + 166);
    *(_DWORD *)(*((_QWORD *)this + 60) + 84LL) = v5;
    CoTaskMemFree(pv);
    if ( (int)ResourceStringCoAllocFormatMessage(g_hinst, (unsigned int)(v4 != 1) + 33204, &pv, v4) >= 0 )
      SetWindowTextW(*((HWND *)this + 37), (LPCWSTR)pv);
    v37 = 0LL;
    ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_resmgrIndividualConflictsDialogDUI);
    v2 = DirectUI::DUIXmlParser::CreateElement(ParserForThread, L"idTileHostConflicts", this, 0LL, 0LL, &v37);
    if ( v2 >= 0 )
    {
      v7 = (DirectUI::HWNDElement *)element_cast<DirectUI::HWNDElement>((__int64)v37);
      *((_QWORD *)this + 36) = v7;
      DirectUI::HWNDElement::SetParentSizeControl(v7, 1);
      DirectUI::HWNDElement::SetScreenCenter(*((DirectUI::HWNDElement **)this + 36), 1);
      DirectUI::Element::SetAccessible(*((DirectUI::Element **)this + 36), 1);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl) )
        IndividualConflictsDialogHWNDElement::UpdateMainElementSize(this);
      v8 = StrToID(L"eltGlobalSourceCheckbox");
      Descendent = DirectUI::Element::FindDescendent(this, v8);
      *((_QWORD *)this + 38) = element_cast<CheckboxElement>((__int64)Descendent);
      v10 = StrToID(L"eltGlobalDestinationCheckbox");
      v11 = DirectUI::Element::FindDescendent(this, v10);
      *((_QWORD *)this + 39) = element_cast<CheckboxElement>((__int64)v11);
      v12 = StrToID(L"eltScroll");
      v13 = DirectUI::Element::FindDescendent(this, v12);
      *((_QWORD *)this + 41) = element_cast<DirectUI::ScrollViewer>((__int64)v13);
      v14 = StrToID(L"eltTopSpacer");
      *((_QWORD *)this + 42) = DirectUI::Element::FindDescendent(this, v14);
      v15 = StrToID(L"eltBottomSpacer");
      *((_QWORD *)this + 46) = DirectUI::Element::FindDescendent(this, v15);
      v16 = StrToID(L"eltTileArea");
      *((_QWORD *)this + 44) = DirectUI::Element::FindDescendent(this, v16);
      v17 = StrToID(L"Continue");
      *((_QWORD *)this + 47) = DirectUI::Element::FindDescendent(this, v17);
      v18 = StrToID(L"eltSkipCheckbox");
      v19 = DirectUI::Element::FindDescendent(this, v18);
      *((_QWORD *)this + 48) = element_cast<CheckboxElement>((__int64)v19);
      v20 = StrToID(L"eltHeaderDetails");
      v21 = DirectUI::Element::FindDescendent(this, v20);
      v43[0] = -1;
      v43[1] = 33190;
      v43[2] = 33210;
      si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
      v45 = 33211;
      v46 = 33210;
      v22 = v43[*((int *)this + 130)];
      v42 = 0LL;
      CoTaskMemFree(0LL);
      v2 = TResourceStringAllocCopyEx<unsigned short *>(
             g_hinst,
             v22,
             v23,
             (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
             v36,
             (char *)&v42);
      if ( v2 >= 0 )
      {
        v2 = DirectUI::Element::SetContentString(v21, (const unsigned __int16 *)v42);
        if ( v2 >= 0 )
        {
          v41 = 0LL;
          CoTaskMemFree(0LL);
          v2 = ResourceStringCoAllocFormatMessage(g_hinst, 33198 - (unsigned int)(v5 != 1), &v41, v5);
          if ( v2 >= 0 )
          {
            v24 = (DirectUI::Element *)*((_QWORD *)this + 48);
            v25 = StrToID(L"eltSkipCheckboxLabel");
            v26 = DirectUI::Element::FindDescendent(v24, v25);
            v2 = DirectUI::Element::SetContentString(v26, (const unsigned __int16 *)v41);
            if ( v2 >= 0 )
            {
              if ( *((_DWORD *)this + 160) == *((_DWORD *)this + 166) )
                DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 48), 0);
              v40 = 0LL;
              if ( (*(__int64 (__fastcall **)(DirectUI::Element *, DirectUI::Value **))(*(_QWORD *)v26 + 24LL))(
                     v26,
                     &v40) )
              {
                v27 = (DirectUI::Element *)*((_QWORD *)this + 48);
                v28 = v40;
                v29 = DirectUI::Element::AccNameProp();
                DirectUI::Element::SetValue(v27, v29, 1, v28);
              }
              v2 = IndividualConflictsDialogHWNDElement::_InitializeLocationElements(this);
              CValuePtr::Release(&v40);
            }
          }
          CoTaskMemFree(v41);
        }
      }
      CoTaskMemFree(v42);
      if ( v2 >= 0 )
      {
        DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 36), 1);
        v30 = StrToID(L"Cancel");
        v31 = DirectUI::Element::FindDescendent(this, v30);
        (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v31 + 168LL))(v31);
      }
    }
    DirectUI::Element::EndDefer(this, v39);
    CoTaskMemFree(pv);
    if ( v2 >= 0 )
    {
      IsSkipModeRegistrySettingDefaultFalse = IndividualConflictsDialogHWNDElement::s_GetIsSkipModeRegistrySettingDefaultFalse();
      v33 = IsSkipModeRegistrySettingDefaultFalse;
      DirectUI::Element::SetSelected(*((DirectUI::Element **)this + 48), IsSkipModeRegistrySettingDefaultFalse);
      *(_DWORD *)(*((_QWORD *)this + 60) + 80LL) = v33;
      v2 = IndividualConflictsDialogHWNDElement::_SetCurrentDataMode(this, v33);
    }
  }
  v34 = (HWND)*((_QWORD *)this + 37);
  if ( v2 < 0 )
    EndDialog(v34, 3LL);
  else
    ShowWindow(v34, 5);
  return 0LL;
}
