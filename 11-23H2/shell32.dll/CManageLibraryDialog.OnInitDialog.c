/*
 * XREFs of ?OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z
 * Callers:
 *     ?DialogProc@CManageLibraryDialog@@IEAA_JI_K_J@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_InitializeKeyboardHook@CManageLibraryDialog@@AEAAXXZ
 *     ?_PopulateLocationExplorer@CManageLibraryLocationBase@@IEAAJXZ
 *     ?_SetDialogElement@@YAJPEAVElement@DirectUI@@PEBG1@Z
 *     ?DelayAllocateTLS@@YAJPEAKPEBG@Z
 *     ?EnableTextScalingForHwnd@EnableTextScalingForThemedWindowHelper@AccessibilityHelpers@@QEAAXPEAUHWND__@@@Z
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z
 *     ?GetExplorerBrowser@CExplorerBrowserHost@@QEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?UpdateMainElementWidth@CManageLibraryDialog@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     GetIconFromItem
 *     SHFormatResMessageArgAlloc
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CManageLibraryDialog::OnInitDialog(CManageLibraryDialog *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  int IconFromItem; // ebx
  __int64 v6; // r8
  LPARAM v7; // rsi
  HWND Parent; // rax
  __int64 v9; // rbx
  unsigned __int16 v10; // ax
  __int64 v11; // rbx
  unsigned __int16 v12; // ax
  __int64 v13; // rbx
  unsigned __int16 v14; // ax
  __int64 v15; // rbx
  unsigned __int16 v16; // ax
  __int64 v17; // rbx
  unsigned __int16 v18; // ax
  __int64 v19; // rbx
  unsigned __int16 v20; // ax
  const unsigned __int16 *v21; // r8
  const unsigned __int16 *v22; // r8
  __int64 v23; // rbx
  unsigned __int16 v24; // ax
  __int64 Descendent; // rax
  __int64 v26; // rbx
  unsigned __int16 v27; // ax
  __int64 v28; // rax
  const unsigned __int16 *v29; // rsi
  __int64 v30; // r8
  __int64 v31; // rdx
  __int64 v32; // rdx
  __int64 v33; // rdx
  HWND v34; // rcx
  unsigned __int16 *v36; // [rsp+20h] [rbp-60h]
  unsigned __int16 v37; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int16 *v38; // [rsp+38h] [rbp-48h] BYREF
  LPARAM v39; // [rsp+40h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-38h] BYREF
  LPARAM lParam; // [rsp+50h] [rbp-30h] BYREF
  unsigned int v42; // [rsp+58h] [rbp-28h] BYREF
  const unsigned __int16 *v43; // [rsp+60h] [rbp-20h] BYREF
  __int64 v44; // [rsp+68h] [rbp-18h]
  __int64 v45; // [rsp+70h] [rbp-10h]

  LOBYTE(a3) = 1;
  IconFromItem = DirectUI::HWNDElement::Initialize((__int64)this, *((_QWORD *)this + 81), a3, 0LL, 0LL, (__int64)&v42);
  if ( IconFromItem < 0 )
  {
    goto LABEL_40;
  }
  IconFromItem = GetIconFromItem(*((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 73), v4, &lParam);
  if ( IconFromItem >= 0 )
  {
    SendMessageW(*((HWND *)this + 81), 0x80u, 0LL, lParam);
    if ( *((_BYTE *)this + 752) )
    {
      v7 = 0LL;
      v43 = 0LL;
      v44 = 0LL;
      v45 = 0LL;
      IconFromItem = -2147467259;
      if ( Windows::Internal::ResourceString::FindAndSize(g_hinst, 0x95C0u, v6, (const unsigned __int16 **)&pv, &v37) )
      {
        IconFromItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (__int64)&v43,
                         (const unsigned __int16 *)pv,
                         v37);
        v7 = (LPARAM)v43;
      }
      if ( IconFromItem >= 0 )
      {
        SendMessageW(*((HWND *)this + 81), 0xCu, 0LL, v7);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v43);
LABEL_13:
      if ( IconFromItem >= 0 )
      {
        IconFromItem = DirectUI::DUIXmlParser::Create((__int64)&v39, 0LL, 0LL, 0LL, 0LL);
        if ( IconFromItem >= 0 )
        {
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl) )
          {
            DirectUI::DUIXmlParser::SetRootWindowForTheming(v39, *((_QWORD *)this + 25));
            AccessibilityHelpers::EnableTextScalingForThemedWindowHelper::EnableTextScalingForHwnd(
              (CManageLibraryDialog *)((char *)this + 753),
              *((HWND *)this + 25));
            Parent = GetParent(*((HWND *)this + 25));
            AccessibilityHelpers::EnableTextScalingForThemedWindowHelper::EnableTextScalingForHwnd(
              (CManageLibraryDialog *)((char *)this + 753),
              Parent);
          }
          IconFromItem = DirectUI::DUIXmlParser::SetXMLFromResource(v39, 61LL, (__int64)g_hinst, &_ImageBase);
          if ( IconFromItem >= 0 )
          {
            pv = 0LL;
            IconFromItem = DirectUI::DUIXmlParser::CreateElement(
                             v39,
                             (__int64)L"main",
                             (__int64)this,
                             0LL,
                             0LL,
                             (__int64)&pv);
            if ( IconFromItem >= 0 )
            {
              *((_QWORD *)this + 82) = pv;
              if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl) )
              {
                CManageLibraryDialog::UpdateMainElementWidth(this);
              }
              v9 = *((_QWORD *)this + 82);
              v10 = StrToID((__int64)L"btnAddLocation");
              *((_QWORD *)this + 83) = DirectUI::Element::FindDescendent(v9, v10);
              v11 = *((_QWORD *)this + 82);
              v12 = StrToID((__int64)L"btnRemoveLocation");
              *((_QWORD *)this + 84) = DirectUI::Element::FindDescendent(v11, v12);
              v13 = *((_QWORD *)this + 82);
              v14 = StrToID((__int64)L"lnkHelp");
              *((_QWORD *)this + 85) = DirectUI::Element::FindDescendent(v13, v14);
              v15 = *((_QWORD *)this + 82);
              v16 = StrToID((__int64)L"btnOK");
              *((_QWORD *)this + 86) = DirectUI::Element::FindDescendent(v15, v16);
              v17 = *((_QWORD *)this + 82);
              v18 = StrToID((__int64)L"btnCancel");
              *((_QWORD *)this + 87) = DirectUI::Element::FindDescendent(v17, v18);
              v19 = *((_QWORD *)this + 82);
              v20 = StrToID((__int64)L"Browser_LocationsArea");
              *((_QWORD *)this + 90) = DirectUI::Element::FindDescendent(v19, v20);
              if ( *((_DWORD *)this + 75) )
              {
                DirectUI::Element::SetEnabled(*((_QWORD *)this + 83), 0LL);
                DirectUI::Element::SetEnabled(*((_QWORD *)this + 84), 0LL);
              }
              v21 = (const unsigned __int16 *)*((_QWORD *)this + 92);
              if ( !v21
                || (IconFromItem = _SetDialogElement(*((struct DirectUI::Element **)this + 82), L"txtTitle", v21),
                    IconFromItem >= 0) )
              {
                v22 = (const unsigned __int16 *)*((_QWORD *)this + 93);
                if ( !v22
                  || (IconFromItem = _SetDialogElement(
                                       *((struct DirectUI::Element **)this + 82),
                                       L"txtInstruction",
                                       v22),
                      IconFromItem >= 0) )
                {
                  if ( !*((_BYTE *)this + 752) )
                  {
                    goto LABEL_33;
                  }
                  v23 = *((_QWORD *)this + 82);
                  v24 = StrToID((__int64)L"linkHelpSection");
                  Descendent = DirectUI::Element::FindDescendent(v23, v24);
                  DirectUI::Element::SetVisible(Descendent, 0LL);
                  v26 = *((_QWORD *)this + 82);
                  v27 = StrToID((__int64)L"linkHelpSection");
                  v28 = DirectUI::Element::FindDescendent(v26, v27);
                  LODWORD(v36) = 0;
                  DirectUI::Element::SetMargin(v28, 0LL, 0LL, 0LL, (__int64)v36);
                  v29 = 0LL;
                  v43 = 0LL;
                  v44 = 0LL;
                  v45 = 0LL;
                  IconFromItem = -2147467259;
                  if ( Windows::Internal::ResourceString::FindAndSize(
                         g_hinst,
                         0x95C1u,
                         v30,
                         (const unsigned __int16 **)&v38,
                         &v37) )
                  {
                    IconFromItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                     (__int64)&v43,
                                     v38,
                                     v37);
                    v29 = v43;
                  }
                  if ( IconFromItem >= 0 )
                  {
                    IconFromItem = _SetDialogElement(
                                     *((struct DirectUI::Element **)this + 82),
                                     L"txtLocationsLabel",
                                     v29);
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v43);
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
                      {
                        IconFromItem = CManageLibraryLocationBase::_PopulateLocationExplorer((CManageLibraryDialog *)((char *)this + 256));
                      }
                      if ( IconFromItem >= 0 )
                      {
                        CManageLibraryDialog::_InitializeKeyboardHook(this);
                        LOBYTE(v31) = 1;
                        DirectUI::HWNDElement::SetParentSizeControl(*((_QWORD *)this + 82), v31);
                        LOBYTE(v32) = 1;
                        DirectUI::HWNDElement::SetScreenCenter(*((_QWORD *)this + 82), v32);
                        LOBYTE(v33) = 1;
                        DirectUI::Element::SetVisible(*((_QWORD *)this + 82), v33);
                        DirectUI::Element::SetShortcut(*((_QWORD *)this + 83), 0xFFFFFFFFLL);
                        DirectUI::Element::SetShortcut(*((_QWORD *)this + 84), 0xFFFFFFFFLL);
                        DirectUI::Element::SetShortcut(*((_QWORD *)this + 85), 0xFFFFFFFFLL);
                        DirectUI::Element::SetShortcut(*((_QWORD *)this + 86), 0xFFFFFFFFLL);
                        DirectUI::Element::SetShortcut(*((_QWORD *)this + 87), 0xFFFFFFFFLL);
                        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 86) + 168LL))(*((_QWORD *)this + 86));
                      }
                    }
                  }
                }
              }
            }
          }
          DirectUI::DUIXmlParser::Destroy(v39);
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
      IconFromItem = SHFormatResMessageArgAlloc(g_hinst, 0x95A5u, (WCHAR *)&v39, pv);
      if ( IconFromItem >= 0 )
      {
        SendMessageW(*((HWND *)this + 81), 0xCu, 0LL, v39);
        LocalFree((HLOCAL)v39);
      }
      CoTaskMemFree(pv);
      goto LABEL_13;
    }
  }
LABEL_39:
  DirectUI::Element::EndDefer((__int64)this, v42);
LABEL_40:
  v34 = (HWND)*((_QWORD *)this + 81);
  if ( IconFromItem < 0 )
  {
    EndDialog(v34, 3LL);
  }
  else
  {
    ShowWindow(v34, 5);
  }
  return 0LL;
}
