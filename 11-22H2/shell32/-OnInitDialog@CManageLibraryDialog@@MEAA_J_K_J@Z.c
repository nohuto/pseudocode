/*
 * XREFs of ?OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z @ 0x180537240
 * Callers:
 *     ?DialogProc@CManageLibraryDialog@@IEAA_JI_K_J@Z @ 0x180536D20 (-DialogProc@CManageLibraryDialog@@IEAA_JI_K_J@Z.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x18002571C (SHFormatResMessageArgAlloc.c)
 *     ?DelayAllocateTLS@@YAJPEAKPEBG@Z @ 0x18003657C (-DelayAllocateTLS@@YAJPEAKPEBG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800B5814 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBE90 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NXZ @ 0x180113A78 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NX.c)
 *     ?EnableTextScalingForHwnd@EnableTextScalingForThemedWindowHelper@AccessibilityHelpers@@QEAAXPEAUHWND__@@@Z @ 0x18011CCBC (-EnableTextScalingForHwnd@EnableTextScalingForThemedWindowHelper@AccessibilityHelpers@@QEAAXPEAU.c)
 *     ?UpdateMainElementWidth@CManageLibraryDialog@@AEAAXXZ @ 0x1801260C8 (-UpdateMainElementWidth@CManageLibraryDialog@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18025AF0C (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?GetExplorerBrowser@CExplorerBrowserHost@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180536D7C (-GetExplorerBrowser@CExplorerBrowserHost@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_InitializeKeyboardHook@CManageLibraryDialog@@AEAAXXZ @ 0x180537B80 (-_InitializeKeyboardHook@CManageLibraryDialog@@AEAAXXZ.c)
 *     ?_SetDialogElement@@YAJPEAVElement@DirectUI@@PEBG1@Z @ 0x180537CD0 (-_SetDialogElement@@YAJPEAVElement@DirectUI@@PEBG1@Z.c)
 *     ?_PopulateLocationExplorer@CManageLibraryLocationBase@@IEAAJXZ @ 0x18062C9F8 (-_PopulateLocationExplorer@CManageLibraryLocationBase@@IEAAJXZ.c)
 *     GetIconFromItem @ 0x18065418C (GetIconFromItem.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CManageLibraryDialog::OnInitDialog(CManageLibraryDialog *this)
{
  __int64 v2; // rdx
  int IconFromItem; // ebx
  __int64 v4; // r8
  LPARAM v5; // rsi
  HWND Parent; // rax
  DirectUI::Element *v7; // rbx
  unsigned __int16 v8; // ax
  DirectUI::Element *v9; // rbx
  unsigned __int16 v10; // ax
  DirectUI::Element *v11; // rbx
  unsigned __int16 v12; // ax
  DirectUI::Element *v13; // rbx
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rbx
  unsigned __int16 v16; // ax
  DirectUI::Element *v17; // rbx
  unsigned __int16 v18; // ax
  const unsigned __int16 *v19; // r8
  const unsigned __int16 *v20; // r8
  DirectUI::Element *v21; // rbx
  unsigned __int16 v22; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v24; // rbx
  unsigned __int16 v25; // ax
  DirectUI::Element *v26; // rax
  const unsigned __int16 *v27; // rsi
  __int64 v28; // r8
  HWND v29; // rcx
  unsigned __int16 v31; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int16 *v32; // [rsp+38h] [rbp-48h] BYREF
  LPARAM v33; // [rsp+40h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-38h] BYREF
  LPARAM lParam; // [rsp+50h] [rbp-30h] BYREF
  unsigned int v36; // [rsp+58h] [rbp-28h] BYREF
  const unsigned __int16 *v37; // [rsp+60h] [rbp-20h] BYREF
  __int64 v38; // [rsp+68h] [rbp-18h]
  __int64 v39; // [rsp+70h] [rbp-10h]

  IconFromItem = DirectUI::HWNDElement::Initialize(this, *((HWND *)this + 81), 1, 0, 0LL, &v36);
  if ( IconFromItem < 0 )
    goto LABEL_40;
  IconFromItem = GetIconFromItem(*((_QWORD *)this + 73), v2, &lParam);
  if ( IconFromItem >= 0 )
  {
    SendMessageW(*((HWND *)this + 81), 0x80u, 0LL, lParam);
    if ( *((_BYTE *)this + 752) )
    {
      v5 = 0LL;
      v37 = 0LL;
      v38 = 0LL;
      v39 = 0LL;
      IconFromItem = -2147467259;
      if ( Windows::Internal::ResourceString::FindAndSize(g_hinst, 0x95C0u, v4, (const unsigned __int16 **)&pv, &v31) )
      {
        IconFromItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (__int64)&v37,
                         (const unsigned __int16 *)pv,
                         v31);
        v5 = (LPARAM)v37;
      }
      if ( IconFromItem >= 0 )
        SendMessageW(*((HWND *)this + 81), 0xCu, 0LL, v5);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
LABEL_13:
      if ( IconFromItem >= 0 )
      {
        IconFromItem = DirectUI::DUIXmlParser::Create((struct DirectUI::DUIXmlParser **)&v33, 0LL, 0LL, 0LL, 0LL);
        if ( IconFromItem >= 0 )
        {
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl) )
          {
            DirectUI::DUIXmlParser::SetRootWindowForTheming((DirectUI::DUIXmlParser *)v33, *((HWND *)this + 25));
            AccessibilityHelpers::EnableTextScalingForThemedWindowHelper::EnableTextScalingForHwnd(
              (CManageLibraryDialog *)((char *)this + 753),
              *((HWND *)this + 25));
            Parent = GetParent(*((HWND *)this + 25));
            AccessibilityHelpers::EnableTextScalingForThemedWindowHelper::EnableTextScalingForHwnd(
              (CManageLibraryDialog *)((char *)this + 753),
              Parent);
          }
          IconFromItem = DirectUI::DUIXmlParser::SetXMLFromResource(
                           (DirectUI::DUIXmlParser *)v33,
                           0x3Du,
                           g_hinst,
                           (HINSTANCE)&_ImageBase);
          if ( IconFromItem >= 0 )
          {
            pv = 0LL;
            IconFromItem = DirectUI::DUIXmlParser::CreateElement(
                             (DirectUI::DUIXmlParser *)v33,
                             L"main",
                             this,
                             0LL,
                             0LL,
                             (struct DirectUI::Element **)&pv);
            if ( IconFromItem >= 0 )
            {
              *((_QWORD *)this + 82) = pv;
              if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl) )
                CManageLibraryDialog::UpdateMainElementWidth(this);
              v7 = (DirectUI::Element *)*((_QWORD *)this + 82);
              v8 = StrToID(L"btnAddLocation");
              *((_QWORD *)this + 83) = DirectUI::Element::FindDescendent(v7, v8);
              v9 = (DirectUI::Element *)*((_QWORD *)this + 82);
              v10 = StrToID(L"btnRemoveLocation");
              *((_QWORD *)this + 84) = DirectUI::Element::FindDescendent(v9, v10);
              v11 = (DirectUI::Element *)*((_QWORD *)this + 82);
              v12 = StrToID(L"lnkHelp");
              *((_QWORD *)this + 85) = DirectUI::Element::FindDescendent(v11, v12);
              v13 = (DirectUI::Element *)*((_QWORD *)this + 82);
              v14 = StrToID(L"btnOK");
              *((_QWORD *)this + 86) = DirectUI::Element::FindDescendent(v13, v14);
              v15 = (DirectUI::Element *)*((_QWORD *)this + 82);
              v16 = StrToID(L"btnCancel");
              *((_QWORD *)this + 87) = DirectUI::Element::FindDescendent(v15, v16);
              v17 = (DirectUI::Element *)*((_QWORD *)this + 82);
              v18 = StrToID(L"Browser_LocationsArea");
              *((_QWORD *)this + 90) = DirectUI::Element::FindDescendent(v17, v18);
              if ( *((_DWORD *)this + 75) )
              {
                DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 83), 0);
                DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 84), 0);
              }
              v19 = (const unsigned __int16 *)*((_QWORD *)this + 92);
              if ( !v19
                || (IconFromItem = _SetDialogElement(*((struct DirectUI::Element **)this + 82), L"txtTitle", v19),
                    IconFromItem >= 0) )
              {
                v20 = (const unsigned __int16 *)*((_QWORD *)this + 93);
                if ( !v20
                  || (IconFromItem = _SetDialogElement(
                                       *((struct DirectUI::Element **)this + 82),
                                       L"txtInstruction",
                                       v20),
                      IconFromItem >= 0) )
                {
                  if ( !*((_BYTE *)this + 752) )
                    goto LABEL_33;
                  v21 = (DirectUI::Element *)*((_QWORD *)this + 82);
                  v22 = StrToID(L"linkHelpSection");
                  Descendent = DirectUI::Element::FindDescendent(v21, v22);
                  DirectUI::Element::SetVisible(Descendent, 0);
                  v24 = (DirectUI::Element *)*((_QWORD *)this + 82);
                  v25 = StrToID(L"linkHelpSection");
                  v26 = DirectUI::Element::FindDescendent(v24, v25);
                  DirectUI::Element::SetMargin(v26, 0, 0, 0, 0);
                  v27 = 0LL;
                  v37 = 0LL;
                  v38 = 0LL;
                  v39 = 0LL;
                  IconFromItem = -2147467259;
                  if ( Windows::Internal::ResourceString::FindAndSize(
                         g_hinst,
                         0x95C1u,
                         v28,
                         (const unsigned __int16 **)&v32,
                         &v31) )
                  {
                    IconFromItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                     (__int64)&v37,
                                     v32,
                                     v31);
                    v27 = v37;
                  }
                  if ( IconFromItem >= 0 )
                    IconFromItem = _SetDialogElement(
                                     *((struct DirectUI::Element **)this + 82),
                                     L"txtLocationsLabel",
                                     v27);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
                  if ( IconFromItem >= 0 )
                  {
LABEL_33:
                    IconFromItem = DelayAllocateTLS(&g_tlsManageLibraryDialog, L"ManageLibraryDialog");
                    if ( IconFromItem >= 0 )
                    {
                      IconFromItem = CExplorerBrowserHost::GetExplorerBrowser(
                                       *((CExplorerBrowserHost **)this + 90),
                                       &GUID_dfd3b6b5_c10c_4be9_85f6_a66969f402f6,
                                       (void **)this + 74);
                      if ( IconFromItem >= 0 )
                        IconFromItem = CManageLibraryLocationBase::_PopulateLocationExplorer((CManageLibraryDialog *)((char *)this + 256));
                      if ( IconFromItem >= 0 )
                      {
                        CManageLibraryDialog::_InitializeKeyboardHook(this);
                        DirectUI::HWNDElement::SetParentSizeControl(*((DirectUI::HWNDElement **)this + 82), 1);
                        DirectUI::HWNDElement::SetScreenCenter(*((DirectUI::HWNDElement **)this + 82), 1);
                        DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 82), 1);
                        DirectUI::Element::SetShortcut(*((DirectUI::Element **)this + 83), -1);
                        DirectUI::Element::SetShortcut(*((DirectUI::Element **)this + 84), -1);
                        DirectUI::Element::SetShortcut(*((DirectUI::Element **)this + 85), -1);
                        DirectUI::Element::SetShortcut(*((DirectUI::Element **)this + 86), -1);
                        DirectUI::Element::SetShortcut(*((DirectUI::Element **)this + 87), -1);
                        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 86) + 168LL))(*((_QWORD *)this + 86));
                      }
                    }
                  }
                }
              }
            }
          }
          DirectUI::DUIXmlParser::Destroy((DirectUI::DUIXmlParser *)v33);
        }
      }
      goto LABEL_39;
    }
    IconFromItem = (*(__int64 (__fastcall **)(_QWORD, _QWORD, LPVOID *))(**((_QWORD **)this + 73) + 40LL))(
                     *((_QWORD *)this + 73),
                     0LL,
                     &pv);
    if ( IconFromItem >= 0 )
    {
      IconFromItem = SHFormatResMessageArgAlloc((__int64)g_hinst, 38309LL, (__int64)&v33, pv);
      if ( IconFromItem >= 0 )
      {
        SendMessageW(*((HWND *)this + 81), 0xCu, 0LL, v33);
        LocalFree((HLOCAL)v33);
      }
      CoTaskMemFree(pv);
      goto LABEL_13;
    }
  }
LABEL_39:
  DirectUI::Element::EndDefer(this, v36);
LABEL_40:
  v29 = (HWND)*((_QWORD *)this + 81);
  if ( IconFromItem < 0 )
    EndDialog(v29, 3LL);
  else
    ShowWindow(v29, 5);
  return 0LL;
}
