/*
 * XREFs of ?_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z
 * Callers:
 *     ?_DialogProc@IndividualConflictsDialogHWNDElement@@AEAA_JI_K_J@Z
 * Callees:
 *     ??$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z
 *     ??$element_cast@VScrollViewer@DirectUI@@@@YAPEAVScrollViewer@DirectUI@@PEAVElement@1@@Z
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NXZ
 *     ?_InitializeLocationElements@IndividualConflictsDialogHWNDElement@@AEAAJXZ
 *     ?_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z
 *     ?EnableTextScalingForHwnd@EnableTextScalingForThemedWindowHelper@AccessibilityHelpers@@QEAAXPEAUHWND__@@@Z
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ
 *     ?Release@CValuePtr@@QEAAXXZ
 *     ?s_GetIsSkipModeRegistrySettingDefaultFalse@IndividualConflictsDialogHWNDElement@@CA_NXZ
 *     ?UpdateMainElementSize@IndividualConflictsDialogHWNDElement@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     ResourceStringCoAllocFormatMessage
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall IndividualConflictsDialogHWNDElement::_OnInitDialog(
        IndividualConflictsDialogHWNDElement *this,
        __int64 a2,
        __int64 a3)
{
  int Element; // ebx
  HWND Parent; // rax
  unsigned int v6; // ebx
  unsigned int v7; // edi
  struct DirectUI::DUIXmlParser *ParserForThread; // rax
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rdx
  unsigned __int16 v13; // ax
  __int64 Descendent; // rax
  unsigned __int16 v15; // ax
  __int64 v16; // rax
  unsigned __int16 v17; // ax
  __int64 v18; // rax
  unsigned __int16 v19; // ax
  unsigned __int16 v20; // ax
  unsigned __int16 v21; // ax
  unsigned __int16 v22; // ax
  unsigned __int16 v23; // ax
  __int64 v24; // rax
  unsigned __int16 v25; // ax
  __int64 v26; // r14
  unsigned int v27; // ebx
  __int64 v28; // r8
  __int64 v29; // rbx
  unsigned __int16 v30; // ax
  __int64 v31; // rdi
  __int64 v32; // rdi
  __int64 v33; // rbx
  const struct DirectUI::PropertyInfo *v34; // rax
  __int64 v35; // rdx
  unsigned __int16 v36; // ax
  __int64 v37; // rax
  bool IsSkipModeRegistrySettingDefaultFalse; // al
  BOOL v39; // edi
  __int64 v40; // rdx
  HWND v41; // rcx
  void *v43; // [rsp+28h] [rbp-29h]
  __int64 v44; // [rsp+38h] [rbp-19h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-11h] BYREF
  unsigned int v46; // [rsp+48h] [rbp-9h] BYREF
  __int64 v47; // [rsp+50h] [rbp-1h] BYREF
  LPVOID v48; // [rsp+58h] [rbp+7h] BYREF
  LPVOID v49; // [rsp+60h] [rbp+Fh] BYREF
  int v50[3]; // [rsp+68h] [rbp+17h]
  __m128i si128; // [rsp+74h] [rbp+23h]
  int v52; // [rsp+84h] [rbp+33h]
  int v53; // [rsp+88h] [rbp+37h]

  LOBYTE(a3) = 1;
  Element = DirectUI::HWNDElement::Initialize((__int64)this, *((_QWORD *)this + 37), a3, 0LL, 0LL, (__int64)&v46);
  if ( Element >= 0 )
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
    v6 = *((_DWORD *)this + 160);
    pv = 0LL;
    v7 = v6 - *((_DWORD *)this + 166);
    *(_DWORD *)(*((_QWORD *)this + 60) + 84LL) = v7;
    CoTaskMemFree(pv);
    if ( (int)ResourceStringCoAllocFormatMessage(g_hinst, (unsigned int)(v6 != 1) + 33204, (char **)&pv, v6) >= 0 )
    {
      SetWindowTextW(*((HWND *)this + 37), (LPCWSTR)pv);
    }
    v44 = 0LL;
    ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_resmgrIndividualConflictsDialogDUI);
    Element = DirectUI::DUIXmlParser::CreateElement(
                (__int64)ParserForThread,
                (__int64)L"idTileHostConflicts",
                (__int64)this,
                0LL,
                0LL,
                (__int64)&v44);
    if ( Element >= 0 )
    {
      v9 = element_cast<DirectUI::HWNDElement>(v44);
      *((_QWORD *)this + 36) = v9;
      LOBYTE(v10) = 1;
      DirectUI::HWNDElement::SetParentSizeControl(v9, v10);
      LOBYTE(v11) = 1;
      DirectUI::HWNDElement::SetScreenCenter(*((_QWORD *)this + 36), v11);
      LOBYTE(v12) = 1;
      DirectUI::Element::SetAccessible(*((_QWORD *)this + 36), v12);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl) )
      {
        IndividualConflictsDialogHWNDElement::UpdateMainElementSize(this);
      }
      v13 = StrToID((__int64)L"eltGlobalSourceCheckbox");
      Descendent = DirectUI::Element::FindDescendent((__int64)this, v13);
      *((_QWORD *)this + 38) = element_cast<CheckboxElement>(Descendent);
      v15 = StrToID((__int64)L"eltGlobalDestinationCheckbox");
      v16 = DirectUI::Element::FindDescendent((__int64)this, v15);
      *((_QWORD *)this + 39) = element_cast<CheckboxElement>(v16);
      v17 = StrToID((__int64)L"eltScroll");
      v18 = DirectUI::Element::FindDescendent((__int64)this, v17);
      *((_QWORD *)this + 41) = element_cast<DirectUI::ScrollViewer>(v18);
      v19 = StrToID((__int64)L"eltTopSpacer");
      *((_QWORD *)this + 42) = DirectUI::Element::FindDescendent((__int64)this, v19);
      v20 = StrToID((__int64)L"eltBottomSpacer");
      *((_QWORD *)this + 46) = DirectUI::Element::FindDescendent((__int64)this, v20);
      v21 = StrToID((__int64)L"eltTileArea");
      *((_QWORD *)this + 44) = DirectUI::Element::FindDescendent((__int64)this, v21);
      v22 = StrToID((__int64)L"Continue");
      *((_QWORD *)this + 47) = DirectUI::Element::FindDescendent((__int64)this, v22);
      v23 = StrToID((__int64)L"eltSkipCheckbox");
      v24 = DirectUI::Element::FindDescendent((__int64)this, v23);
      *((_QWORD *)this + 48) = element_cast<CheckboxElement>(v24);
      v25 = StrToID((__int64)L"eltHeaderDetails");
      v26 = DirectUI::Element::FindDescendent((__int64)this, v25);
      v50[0] = -1;
      v50[1] = 33190;
      v50[2] = 33210;
      si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
      v52 = 33211;
      v53 = 33210;
      v27 = v50[*((int *)this + 130)];
      v49 = 0LL;
      CoTaskMemFree(0LL);
      Element = TResourceStringAllocCopyEx<unsigned short *>(
                  g_hinst,
                  v27,
                  v28,
                  (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
                  v43,
                  (char *)&v49);
      if ( Element >= 0 )
      {
        Element = DirectUI::Element::SetContentString(v26, (__int64)v49);
        if ( Element >= 0 )
        {
          v48 = 0LL;
          CoTaskMemFree(0LL);
          Element = ResourceStringCoAllocFormatMessage(g_hinst, 33198 - (unsigned int)(v7 != 1), (char **)&v48, v7);
          if ( Element >= 0 )
          {
            v29 = *((_QWORD *)this + 48);
            v30 = StrToID((__int64)L"eltSkipCheckboxLabel");
            v31 = DirectUI::Element::FindDescendent(v29, v30);
            Element = DirectUI::Element::SetContentString(v31, (__int64)v48);
            if ( Element >= 0 )
            {
              if ( *((_DWORD *)this + 160) == *((_DWORD *)this + 166) )
              {
                DirectUI::Element::SetEnabled(*((_QWORD *)this + 48), 0LL);
              }
              v47 = 0LL;
              if ( (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v31 + 24LL))(v31, &v47) )
              {
                v32 = *((_QWORD *)this + 48);
                v33 = v47;
                v34 = DirectUI::Element::AccNameProp();
                DirectUI::Element::SetValue(v32, (__int64)v34, 1LL, v33);
              }
              Element = IndividualConflictsDialogHWNDElement::_InitializeLocationElements(this);
              CValuePtr::Release((CValuePtr *)&v47);
            }
          }
          CoTaskMemFree(v48);
        }
      }
      CoTaskMemFree(v49);
      if ( Element >= 0 )
      {
        LOBYTE(v35) = 1;
        DirectUI::Element::SetVisible(*((_QWORD *)this + 36), v35);
        v36 = StrToID((__int64)L"Cancel");
        v37 = DirectUI::Element::FindDescendent((__int64)this, v36);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 168LL))(v37);
      }
    }
    DirectUI::Element::EndDefer((__int64)this, v46);
    CoTaskMemFree(pv);
    if ( Element >= 0 )
    {
      IsSkipModeRegistrySettingDefaultFalse = IndividualConflictsDialogHWNDElement::s_GetIsSkipModeRegistrySettingDefaultFalse();
      v39 = IsSkipModeRegistrySettingDefaultFalse;
      LOBYTE(v40) = IsSkipModeRegistrySettingDefaultFalse;
      DirectUI::Element::SetSelected(*((_QWORD *)this + 48), v40);
      *(_DWORD *)(*((_QWORD *)this + 60) + 80LL) = v39;
      Element = IndividualConflictsDialogHWNDElement::_SetCurrentDataMode((__int64)this, v39);
    }
  }
  v41 = (HWND)*((_QWORD *)this + 37);
  if ( Element < 0 )
  {
    EndDialog(v41, 3LL);
  }
  else
  {
    ShowWindow(v41, 5);
  }
  return 0LL;
}
