/*
 * XREFs of ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ
 * Callers:
 *     ?_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ
 * Callees:
 *     ??$AppCounts@AEAIAEAIAEAIIAEAIAEAI@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXAEAI00$$QEAI00@Z
 *     ??$element_cast@VAppItemList@@@@YAPEAVAppItemList@@PEAVElement@DirectUI@@@Z
 *     ??$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z
 *     ??$element_cast@VTouchCheckBox@DirectUI@@@@YAPEAVTouchCheckBox@DirectUI@@PEAVElement@1@@Z
 *     ??$element_cast@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@Z
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetCheckBoxText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z
 *     ?_GetHeadText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z
 *     ?_SetLayout@CImmersiveOpenWithUI@@AEAAX_N@Z
 *     ?DUI_SetDescendentElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@PEBGN@Z
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z
 *     ?DUI_SetElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@N@Z
 *     ?DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z
 *     ?InitTextScaleFactor@CImmersiveOpenWithUI@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CImmersiveOpenWithUI::_InitializeTopologies(CImmersiveOpenWithUI *this)
{
  unsigned __int8 v2; // r14
  int Instance; // esi
  __int64 v4; // rbx
  unsigned __int16 v5; // ax
  __int64 Descendent; // rax
  __int64 v7; // rbx
  unsigned __int16 v8; // ax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rbx
  unsigned __int16 v12; // ax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rbx
  unsigned __int16 v16; // ax
  __int64 v17; // rax
  __int64 v18; // rbx
  unsigned __int16 v19; // ax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rbx
  unsigned __int16 v23; // ax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rbx
  unsigned __int16 v27; // ax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rbx
  unsigned __int16 v31; // ax
  __int64 v32; // rax
  __int64 v33; // rbx
  unsigned __int16 v34; // ax
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rbx
  unsigned __int16 v38; // ax
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rbx
  unsigned __int16 v42; // ax
  __int64 v43; // rax
  __int64 v44; // rbx
  unsigned __int16 v45; // ax
  __int64 v46; // rax
  __int64 v47; // rax
  __int64 v48; // rbx
  unsigned __int16 v49; // ax
  __int64 v50; // rax
  __int64 v51; // rax
  __int64 v52; // rbx
  unsigned __int16 v53; // ax
  __int64 v54; // rax
  __int64 v55; // rax
  __int64 v56; // rbx
  unsigned __int16 v57; // ax
  __int64 v58; // rax
  __int64 v59; // rbx
  unsigned __int16 v60; // ax
  __int64 v61; // rax
  __int64 v62; // rax
  __int64 v63; // rbx
  unsigned __int16 v64; // ax
  __int64 v65; // rax
  __int64 v66; // rbx
  unsigned __int16 v67; // ax
  __int64 v68; // rax
  __int64 v69; // rbx
  unsigned __int16 v70; // ax
  __int64 v71; // rax
  __int64 v72; // rax
  __int64 v73; // rbx
  unsigned __int16 v74; // ax
  __int64 v75; // rax
  __int64 v76; // rax
  __int64 v77; // rbx
  unsigned __int16 v78; // ax
  __int64 v79; // rax
  __int64 v80; // rbx
  unsigned __int16 v81; // ax
  __int64 v82; // rax
  __int64 v83; // rax
  __int64 v84; // rbx
  unsigned __int16 v85; // ax
  __int64 v86; // rax
  __int64 v87; // rdx
  __int64 v88; // r8
  int *v89; // r9
  int v90; // eax
  int v91; // eax
  __int64 v92; // r8
  __int64 v93; // r9
  HINSTANCE v94; // r9
  int v95; // eax
  __int64 v96; // r8
  HINSTANCE v97; // r9
  LPVOID *ppv; // [rsp+20h] [rbp-40h]
  __int64 v100; // [rsp+28h] [rbp-38h]
  unsigned __int16 *v101; // [rsp+40h] [rbp-20h] BYREF
  __int64 v102; // [rsp+48h] [rbp-18h]
  __int64 v103; // [rsp+50h] [rbp-10h]
  int v104; // [rsp+A0h] [rbp+40h] BYREF
  LPVOID pv; // [rsp+A8h] [rbp+48h] BYREF

  if ( (unsigned int)EdpGetIsManaged() )
  {
    *((_DWORD *)this + 139) |= 0x800u;
  }
  v2 = 1;
  if ( *((_QWORD *)this + 34) )
  {
    Instance = 0;
  }
  else
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 34);
    Instance = CoCreateInstance(
                 &CLSID_TileElementFactory,
                 0LL,
                 1u,
                 &GUID_cf0c87e9_bd03_411a_b470_e77447bbdf32,
                 (LPVOID *)this + 34);
    if ( Instance < 0 )
    {
      return (unsigned int)Instance;
    }
  }
  v4 = *((_QWORD *)this + 10);
  v5 = StrToID((__int64)L"ImmersiveOpenWithFlyout");
  Descendent = DirectUI::Element::FindDescendent(v4, v5);
  v7 = *((_QWORD *)this + 10);
  *((_QWORD *)this + 11) = Descendent;
  v8 = StrToID((__int64)L"DefaultAppList");
  v9 = DirectUI::Element::FindDescendent(v7, v8);
  v10 = element_cast<AppItemList>(v9);
  v11 = *((_QWORD *)this + 10);
  *((_QWORD *)this + 24) = v10;
  v12 = StrToID((__int64)L"DefaultAppText");
  v13 = DirectUI::Element::FindDescendent(v11, v12);
  v14 = element_cast<DirectUI::RichText>(v13);
  v15 = *((_QWORD *)this + 10);
  *((_QWORD *)this + 12) = v14;
  v16 = StrToID((__int64)L"DefaultAppSeparator");
  v17 = DirectUI::Element::FindDescendent(v15, v16);
  v18 = *((_QWORD *)this + 10);
  *((_QWORD *)this + 19) = v17;
  v19 = StrToID((__int64)L"AppUrlAppsList");
  v20 = DirectUI::Element::FindDescendent(v18, v19);
  v21 = element_cast<AppItemList>(v20);
  v22 = *((_QWORD *)this + 10);
  *((_QWORD *)this + 25) = v21;
  v23 = StrToID((__int64)L"AppUrlAppsText");
  v24 = DirectUI::Element::FindDescendent(v22, v23);
  v25 = element_cast<DirectUI::RichText>(v24);
  v26 = *((_QWORD *)this + 10);
  *((_QWORD *)this + 13) = v25;
  v27 = StrToID((__int64)L"OtherAppsUrlText");
  v28 = DirectUI::Element::FindDescendent(v26, v27);
  v29 = element_cast<DirectUI::RichText>(v28);
  v30 = *((_QWORD *)this + 10);
  *((_QWORD *)this + 17) = v29;
  v31 = StrToID((__int64)L"AppUrlAppsSeparator");
  v32 = DirectUI::Element::FindDescendent(v30, v31);
  v33 = *((_QWORD *)this + 10);
  *((_QWORD *)this + 20) = v32;
  v34 = StrToID((__int64)L"MSFTFeaturedAppList");
  v35 = DirectUI::Element::FindDescendent(v33, v34);
  v36 = element_cast<AppItemList>(v35);
  v37 = *((_QWORD *)this + 10);
  *((_QWORD *)this + 26) = v36;
  v38 = StrToID((__int64)L"MSFTFeaturedAppText");
  v39 = DirectUI::Element::FindDescendent(v37, v38);
  v40 = element_cast<DirectUI::RichText>(v39);
  v41 = *((_QWORD *)this + 10);
  *((_QWORD *)this + 14) = v40;
  v42 = StrToID((__int64)L"MSFTFeaturedAppSeparator");
  v43 = DirectUI::Element::FindDescendent(v41, v42);
  v44 = *((_QWORD *)this + 10);
  *((_QWORD *)this + 21) = v43;
  v45 = StrToID((__int64)L"AppUrlBrowserAppList");
  v46 = DirectUI::Element::FindDescendent(v44, v45);
  v47 = element_cast<AppItemList>(v46);
  v48 = *((_QWORD *)this + 10);
  *((_QWORD *)this + 27) = v47;
  v49 = StrToID((__int64)L"AppUrlBrowserText");
  v50 = DirectUI::Element::FindDescendent(v48, v49);
  v51 = element_cast<DirectUI::RichText>(v50);
  v52 = *((_QWORD *)this + 10);
  *((_QWORD *)this + 15) = v51;
  v53 = StrToID((__int64)L"CallingAppUrlText");
  v54 = DirectUI::Element::FindDescendent(v52, v53);
  v55 = element_cast<DirectUI::RichText>(v54);
  v56 = *((_QWORD *)this + 10);
  *((_QWORD *)this + 18) = v55;
  v57 = StrToID((__int64)L"AppUrlBrowserSeparator");
  v58 = DirectUI::Element::FindDescendent(v56, v57);
  v59 = *((_QWORD *)this + 10);
  *((_QWORD *)this + 22) = v58;
  v60 = StrToID((__int64)L"OtherAppsText");
  v61 = DirectUI::Element::FindDescendent(v59, v60);
  v62 = element_cast<DirectUI::RichText>(v61);
  v63 = *((_QWORD *)this + 10);
  *((_QWORD *)this + 16) = v62;
  v64 = StrToID((__int64)L"OtherAppsSeparator");
  v65 = DirectUI::Element::FindDescendent(v63, v64);
  v66 = *((_QWORD *)this + 10);
  *((_QWORD *)this + 23) = v65;
  v67 = StrToID((__int64)L"ConfirmButton");
  v68 = DirectUI::Element::FindDescendent(v66, v67);
  v69 = *((_QWORD *)this + 10);
  *((_QWORD *)this + 33) = v68;
  v70 = StrToID((__int64)L"RecommendedAppsList");
  v71 = DirectUI::Element::FindDescendent(v69, v70);
  v72 = element_cast<AppItemList>(v71);
  v73 = *((_QWORD *)this + 10);
  *((_QWORD *)this + 28) = v72;
  v74 = StrToID((__int64)L"OtherAppsList");
  v75 = DirectUI::Element::FindDescendent(v73, v74);
  v76 = element_cast<AppItemList>(v75);
  v77 = *((_QWORD *)this + 10);
  *((_QWORD *)this + 29) = v76;
  v78 = StrToID((__int64)L"OptionsButton");
  v79 = DirectUI::Element::FindDescendent(v77, v78);
  v80 = *((_QWORD *)this + 10);
  *((_QWORD *)this + 31) = v79;
  v81 = StrToID((__int64)L"OpenwithListScrollViewer");
  v82 = DirectUI::Element::FindDescendent(v80, v81);
  v83 = element_cast<DirectUI::TouchScrollViewer>(v82);
  v84 = *((_QWORD *)this + 10);
  *((_QWORD *)this + 61) = v83;
  v85 = StrToID((__int64)L"checkbox");
  v86 = DirectUI::Element::FindDescendent(v84, v85);
  *((_QWORD *)this + 32) = element_cast<DirectUI::TouchCheckBox>(v86);
  CImmersiveOpenWithUI::InitTextScaleFactor(this);
  if ( *((_QWORD *)this + 24)
    && *((_QWORD *)this + 26)
    && *((_QWORD *)this + 28)
    && *((_QWORD *)this + 29)
    && *((_QWORD *)this + 25)
    && *((_QWORD *)this + 27) )
  {
    *((_DWORD *)this + 105) = CImmersiveOpenWithUI::_FillListByEnumHandlers(this, v87, v88, v89);
    v104 = *((_DWORD *)this + 98) + *((_DWORD *)this + 99) + *((_DWORD *)this + 102) - *((_DWORD *)this + 103);
    OpenWithTelemetry::OpenWithDialogActivity::AppCounts<unsigned int &,unsigned int &,unsigned int &,unsigned int,unsigned int &,unsigned int &>(
      (__int64)this + 1640,
      (int *)this + 105,
      (int *)this + 100,
      (int *)this + 101,
      &v104,
      (int *)this + 104,
      (int *)this + 106);
    if ( !*((_BYTE *)this + 552) )
    {
      v90 = *((_DWORD *)this + 130);
      if ( (v90 & 1) != 0 && (v90 & 0x2000) == 0 )
      {
        v91 = *((_DWORD *)this + 139);
        if ( (v91 & 0x40) == 0 || (v91 & 0x2080) != 0 )
        {
          v101 = 0LL;
          *((_DWORD *)this + 139) = v91 | 2;
          v102 = 0LL;
          v103 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v101);
          v102 = -1LL;
          v103 = -1LL;
          if ( (int)CImmersiveOpenWithUI::_GetCheckBoxText(this, (WCHAR *)&v101, v92, v93, (__int64)ppv, v100) >= 0 )
          {
            DUI_SetElementTextAndAccName(*((struct DirectUI::Element **)this + 32), v101, 0LL);
            DUI_SetDescendentElementFontSizeForScaleFactor(
              *((struct DirectUI::Element **)this + 32),
              L"TCB_Label",
              *((double *)this + 68));
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v101);
        }
      }
    }
    if ( (*((_BYTE *)this + 520) & 0x18) != 0 )
    {
      *((_DWORD *)this + 139) |= 0x10u;
    }
    pv = 0LL;
    CoTaskMemFree(0LL);
    Instance = CImmersiveOpenWithUI::_GetHeadText(this, (WCHAR *)&pv);
    if ( Instance >= 0 )
    {
      DUI_SetDescendentElementTextAndAccName(
        *((struct DirectUI::Element **)this + 10),
        L"HeadText",
        (const unsigned __int16 *)pv,
        v94);
      DUI_SetDescendentElementFontSizeForScaleFactor(
        *((struct DirectUI::Element **)this + 10),
        L"HeadText",
        *((double *)this + 68));
      Instance = (*(__int64 (__fastcall **)(_QWORD, LPVOID, _QWORD))(**((_QWORD **)this + 9) + 256LL))(
                   *((_QWORD *)this + 9),
                   pv,
                   0LL);
    }
    if ( *((_DWORD *)this + 98) )
    {
      *((_DWORD *)this + 139) |= 0x100u;
    }
    if ( *((_DWORD *)this + 99) )
    {
      *((_DWORD *)this + 139) |= 0x200u;
    }
    if ( (*((_DWORD *)this + 139) & 0x300) != 0 )
    {
      DUI_SetElementFontSizeForScaleFactor(*((struct DirectUI::Element **)this + 16), *((double *)this + 68));
    }
    if ( *((_DWORD *)this + 102) + *((_DWORD *)this + 98) + *((_DWORD *)this + 99) )
    {
      *((_DWORD *)this + 139) |= 4u;
    }
    else if ( *((_DWORD *)this + 104) )
    {
      v95 = *((_DWORD *)this + 139);
      if ( (v95 & 0x40) == 0 && (*((_BYTE *)this + 520) & 8) == 0 )
      {
        *((_DWORD *)this + 139) = v95 | 8;
      }
    }
    DUI_SetDescendentElementFontSizeForScaleFactor(
      *((struct DirectUI::Element **)this + 31),
      L"OptionsButtonText",
      *((double *)this + 68));
    if ( *((_DWORD *)this + 98) || !(*((_DWORD *)this + 102) + *((_DWORD *)this + 99)) && !*((_DWORD *)this + 100) )
    {
      v2 = 0;
    }
    CImmersiveOpenWithUI::_SetLayout(this, v2, v96, v97);
    CoTaskMemFree(pv);
  }
  return (unsigned int)Instance;
}
