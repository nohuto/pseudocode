/*
 * XREFs of ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x1802843A8
 * Callers:
 *     ?_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ @ 0x1802822A0 (-_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$AppCounts@AEAIAEAIAEAIIAEAIAEAI@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXAEAI00$$QEAI00@Z @ 0x1800BE1B0 (--$AppCounts@AEAIAEAIAEAIIAEAIAEAI@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXAEAI00$$QEAI00.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$element_cast@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@Z @ 0x180196F78 (--$element_cast@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@.c)
 *     ??$element_cast@VAppItemList@@@@YAPEAVAppItemList@@PEAVElement@DirectUI@@@Z @ 0x18026D84C (--$element_cast@VAppItemList@@@@YAPEAVAppItemList@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z @ 0x18026D880 (--$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z.c)
 *     ??$element_cast@VTouchCheckBox@DirectUI@@@@YAPEAVTouchCheckBox@DirectUI@@PEAVElement@1@@Z @ 0x18026D8B4 (--$element_cast@VTouchCheckBox@DirectUI@@@@YAPEAVTouchCheckBox@DirectUI@@PEAVElement@1@@Z.c)
 *     ?DUI_SetDescendentElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@PEBGN@Z @ 0x18027C770 (-DUI_SetDescendentElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@PEBGN@Z.c)
 *     ?DUI_SetElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@N@Z @ 0x18027C7F4 (-DUI_SetElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@N@Z.c)
 *     ?InitTextScaleFactor@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18027DF40 (-InitTextScaleFactor@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x18028349C (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ.c)
 *     ?_GetCheckBoxText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z @ 0x180283D88 (-_GetCheckBoxText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z.c)
 *     ?_GetHeadText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z @ 0x180283E10 (-_GetHeadText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z.c)
 *     ?_SetLayout@CImmersiveOpenWithUI@@AEAAX_N@Z @ 0x180285B58 (-_SetLayout@CImmersiveOpenWithUI@@AEAAX_N@Z.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1803F4228 (-DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     ?DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z @ 0x1803F4468 (-DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_InitializeTopologies(CImmersiveOpenWithUI *this)
{
  bool v2; // r14
  HRESULT Instance; // esi
  DirectUI::Element *v4; // rbx
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v7; // rbx
  unsigned __int16 v8; // ax
  struct DirectUI::Element *v9; // rax
  __int64 v10; // rax
  DirectUI::Element *v11; // rbx
  unsigned __int16 v12; // ax
  struct DirectUI::Element *v13; // rax
  __int64 v14; // rax
  DirectUI::Element *v15; // rbx
  unsigned __int16 v16; // ax
  struct DirectUI::Element *v17; // rax
  DirectUI::Element *v18; // rbx
  unsigned __int16 v19; // ax
  struct DirectUI::Element *v20; // rax
  __int64 v21; // rax
  DirectUI::Element *v22; // rbx
  unsigned __int16 v23; // ax
  struct DirectUI::Element *v24; // rax
  __int64 v25; // rax
  DirectUI::Element *v26; // rbx
  unsigned __int16 v27; // ax
  struct DirectUI::Element *v28; // rax
  __int64 v29; // rax
  DirectUI::Element *v30; // rbx
  unsigned __int16 v31; // ax
  struct DirectUI::Element *v32; // rax
  DirectUI::Element *v33; // rbx
  unsigned __int16 v34; // ax
  struct DirectUI::Element *v35; // rax
  __int64 v36; // rax
  DirectUI::Element *v37; // rbx
  unsigned __int16 v38; // ax
  struct DirectUI::Element *v39; // rax
  __int64 v40; // rax
  DirectUI::Element *v41; // rbx
  unsigned __int16 v42; // ax
  struct DirectUI::Element *v43; // rax
  DirectUI::Element *v44; // rbx
  unsigned __int16 v45; // ax
  struct DirectUI::Element *v46; // rax
  __int64 v47; // rax
  DirectUI::Element *v48; // rbx
  unsigned __int16 v49; // ax
  struct DirectUI::Element *v50; // rax
  __int64 v51; // rax
  DirectUI::Element *v52; // rbx
  unsigned __int16 v53; // ax
  struct DirectUI::Element *v54; // rax
  __int64 v55; // rax
  DirectUI::Element *v56; // rbx
  unsigned __int16 v57; // ax
  struct DirectUI::Element *v58; // rax
  DirectUI::Element *v59; // rbx
  unsigned __int16 v60; // ax
  struct DirectUI::Element *v61; // rax
  __int64 v62; // rax
  DirectUI::Element *v63; // rbx
  unsigned __int16 v64; // ax
  struct DirectUI::Element *v65; // rax
  DirectUI::Element *v66; // rbx
  unsigned __int16 v67; // ax
  struct DirectUI::Element *v68; // rax
  DirectUI::Element *v69; // rbx
  unsigned __int16 v70; // ax
  struct DirectUI::Element *v71; // rax
  __int64 v72; // rax
  DirectUI::Element *v73; // rbx
  unsigned __int16 v74; // ax
  struct DirectUI::Element *v75; // rax
  __int64 v76; // rax
  DirectUI::Element *v77; // rbx
  unsigned __int16 v78; // ax
  struct DirectUI::Element *v79; // rax
  DirectUI::Element *v80; // rbx
  unsigned __int16 v81; // ax
  struct DirectUI::Element *v82; // rax
  __int64 v83; // rax
  DirectUI::Element *v84; // rbx
  unsigned __int16 v85; // ax
  struct DirectUI::Element *v86; // rax
  __int64 v87; // rdx
  __int64 v88; // r8
  __int64 v89; // r9
  int v90; // eax
  int v91; // eax
  __int64 v92; // r8
  __int64 v93; // r9
  HINSTANCE v94; // r9
  int v95; // eax
  LPVOID *ppv; // [rsp+20h] [rbp-40h]
  __int64 v98; // [rsp+28h] [rbp-38h]
  unsigned __int16 *v99; // [rsp+40h] [rbp-20h] BYREF
  __int64 v100; // [rsp+48h] [rbp-18h]
  __int64 v101; // [rsp+50h] [rbp-10h]
  int v102; // [rsp+A0h] [rbp+40h] BYREF
  LPVOID pv; // [rsp+A8h] [rbp+48h] BYREF

  if ( (unsigned int)EdpGetIsManaged() )
    *((_DWORD *)this + 139) |= 0x800u;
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
      return (unsigned int)Instance;
  }
  v4 = (DirectUI::Element *)*((_QWORD *)this + 10);
  v5 = StrToID(L"ImmersiveOpenWithFlyout");
  Descendent = DirectUI::Element::FindDescendent(v4, v5);
  v7 = (DirectUI::Element *)*((_QWORD *)this + 10);
  *((_QWORD *)this + 11) = Descendent;
  v8 = StrToID(L"DefaultAppList");
  v9 = DirectUI::Element::FindDescendent(v7, v8);
  v10 = element_cast<AppItemList>((__int64)v9);
  v11 = (DirectUI::Element *)*((_QWORD *)this + 10);
  *((_QWORD *)this + 24) = v10;
  v12 = StrToID(L"DefaultAppText");
  v13 = DirectUI::Element::FindDescendent(v11, v12);
  v14 = element_cast<DirectUI::RichText>((__int64)v13);
  v15 = (DirectUI::Element *)*((_QWORD *)this + 10);
  *((_QWORD *)this + 12) = v14;
  v16 = StrToID(L"DefaultAppSeparator");
  v17 = DirectUI::Element::FindDescendent(v15, v16);
  v18 = (DirectUI::Element *)*((_QWORD *)this + 10);
  *((_QWORD *)this + 19) = v17;
  v19 = StrToID(L"AppUrlAppsList");
  v20 = DirectUI::Element::FindDescendent(v18, v19);
  v21 = element_cast<AppItemList>((__int64)v20);
  v22 = (DirectUI::Element *)*((_QWORD *)this + 10);
  *((_QWORD *)this + 25) = v21;
  v23 = StrToID(L"AppUrlAppsText");
  v24 = DirectUI::Element::FindDescendent(v22, v23);
  v25 = element_cast<DirectUI::RichText>((__int64)v24);
  v26 = (DirectUI::Element *)*((_QWORD *)this + 10);
  *((_QWORD *)this + 13) = v25;
  v27 = StrToID(L"OtherAppsUrlText");
  v28 = DirectUI::Element::FindDescendent(v26, v27);
  v29 = element_cast<DirectUI::RichText>((__int64)v28);
  v30 = (DirectUI::Element *)*((_QWORD *)this + 10);
  *((_QWORD *)this + 17) = v29;
  v31 = StrToID(L"AppUrlAppsSeparator");
  v32 = DirectUI::Element::FindDescendent(v30, v31);
  v33 = (DirectUI::Element *)*((_QWORD *)this + 10);
  *((_QWORD *)this + 20) = v32;
  v34 = StrToID(L"MSFTFeaturedAppList");
  v35 = DirectUI::Element::FindDescendent(v33, v34);
  v36 = element_cast<AppItemList>((__int64)v35);
  v37 = (DirectUI::Element *)*((_QWORD *)this + 10);
  *((_QWORD *)this + 26) = v36;
  v38 = StrToID(L"MSFTFeaturedAppText");
  v39 = DirectUI::Element::FindDescendent(v37, v38);
  v40 = element_cast<DirectUI::RichText>((__int64)v39);
  v41 = (DirectUI::Element *)*((_QWORD *)this + 10);
  *((_QWORD *)this + 14) = v40;
  v42 = StrToID(L"MSFTFeaturedAppSeparator");
  v43 = DirectUI::Element::FindDescendent(v41, v42);
  v44 = (DirectUI::Element *)*((_QWORD *)this + 10);
  *((_QWORD *)this + 21) = v43;
  v45 = StrToID(L"AppUrlBrowserAppList");
  v46 = DirectUI::Element::FindDescendent(v44, v45);
  v47 = element_cast<AppItemList>((__int64)v46);
  v48 = (DirectUI::Element *)*((_QWORD *)this + 10);
  *((_QWORD *)this + 27) = v47;
  v49 = StrToID(L"AppUrlBrowserText");
  v50 = DirectUI::Element::FindDescendent(v48, v49);
  v51 = element_cast<DirectUI::RichText>((__int64)v50);
  v52 = (DirectUI::Element *)*((_QWORD *)this + 10);
  *((_QWORD *)this + 15) = v51;
  v53 = StrToID(L"CallingAppUrlText");
  v54 = DirectUI::Element::FindDescendent(v52, v53);
  v55 = element_cast<DirectUI::RichText>((__int64)v54);
  v56 = (DirectUI::Element *)*((_QWORD *)this + 10);
  *((_QWORD *)this + 18) = v55;
  v57 = StrToID(L"AppUrlBrowserSeparator");
  v58 = DirectUI::Element::FindDescendent(v56, v57);
  v59 = (DirectUI::Element *)*((_QWORD *)this + 10);
  *((_QWORD *)this + 22) = v58;
  v60 = StrToID(L"OtherAppsText");
  v61 = DirectUI::Element::FindDescendent(v59, v60);
  v62 = element_cast<DirectUI::RichText>((__int64)v61);
  v63 = (DirectUI::Element *)*((_QWORD *)this + 10);
  *((_QWORD *)this + 16) = v62;
  v64 = StrToID(L"OtherAppsSeparator");
  v65 = DirectUI::Element::FindDescendent(v63, v64);
  v66 = (DirectUI::Element *)*((_QWORD *)this + 10);
  *((_QWORD *)this + 23) = v65;
  v67 = StrToID(L"ConfirmButton");
  v68 = DirectUI::Element::FindDescendent(v66, v67);
  v69 = (DirectUI::Element *)*((_QWORD *)this + 10);
  *((_QWORD *)this + 33) = v68;
  v70 = StrToID(L"RecommendedAppsList");
  v71 = DirectUI::Element::FindDescendent(v69, v70);
  v72 = element_cast<AppItemList>((__int64)v71);
  v73 = (DirectUI::Element *)*((_QWORD *)this + 10);
  *((_QWORD *)this + 28) = v72;
  v74 = StrToID(L"OtherAppsList");
  v75 = DirectUI::Element::FindDescendent(v73, v74);
  v76 = element_cast<AppItemList>((__int64)v75);
  v77 = (DirectUI::Element *)*((_QWORD *)this + 10);
  *((_QWORD *)this + 29) = v76;
  v78 = StrToID(L"OptionsButton");
  v79 = DirectUI::Element::FindDescendent(v77, v78);
  v80 = (DirectUI::Element *)*((_QWORD *)this + 10);
  *((_QWORD *)this + 31) = v79;
  v81 = StrToID(L"OpenwithListScrollViewer");
  v82 = DirectUI::Element::FindDescendent(v80, v81);
  v83 = element_cast<DirectUI::TouchScrollViewer>((__int64)v82);
  v84 = (DirectUI::Element *)*((_QWORD *)this + 10);
  *((_QWORD *)this + 61) = v83;
  v85 = StrToID(L"checkbox");
  v86 = DirectUI::Element::FindDescendent(v84, v85);
  *((_QWORD *)this + 32) = element_cast<DirectUI::TouchCheckBox>((__int64)v86);
  CImmersiveOpenWithUI::InitTextScaleFactor(this);
  if ( *((_QWORD *)this + 24)
    && *((_QWORD *)this + 26)
    && *((_QWORD *)this + 28)
    && *((_QWORD *)this + 29)
    && *((_QWORD *)this + 25)
    && *((_QWORD *)this + 27) )
  {
    *((_DWORD *)this + 105) = CImmersiveOpenWithUI::_FillListByEnumHandlers(this, v87, v88, v89);
    v102 = *((_DWORD *)this + 98) + *((_DWORD *)this + 99) + *((_DWORD *)this + 102) - *((_DWORD *)this + 103);
    OpenWithTelemetry::OpenWithDialogActivity::AppCounts<unsigned int &,unsigned int &,unsigned int &,unsigned int,unsigned int &,unsigned int &>(
      (__int64)this + 1640,
      (int *)this + 105,
      (int *)this + 100,
      (int *)this + 101,
      &v102,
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
          v99 = 0LL;
          *((_DWORD *)this + 139) = v91 | 2;
          v100 = 0LL;
          v101 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v99);
          v100 = -1LL;
          v101 = -1LL;
          if ( (int)CImmersiveOpenWithUI::_GetCheckBoxText(this, &v99, v92, v93, (__int64)ppv, v98) >= 0 )
          {
            DUI_SetElementTextAndAccName(*((struct DirectUI::Element **)this + 32), v99, 0LL);
            DUI_SetDescendentElementFontSizeForScaleFactor(
              *((struct DirectUI::Element **)this + 32),
              L"TCB_Label",
              *((double *)this + 68));
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v99);
        }
      }
    }
    if ( (*((_BYTE *)this + 520) & 0x18) != 0 )
      *((_DWORD *)this + 139) |= 0x10u;
    pv = 0LL;
    CoTaskMemFree(0LL);
    Instance = CImmersiveOpenWithUI::_GetHeadText(this, (unsigned __int16 **)&pv);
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
      *((_DWORD *)this + 139) |= 0x100u;
    if ( *((_DWORD *)this + 99) )
      *((_DWORD *)this + 139) |= 0x200u;
    if ( (*((_DWORD *)this + 139) & 0x300) != 0 )
      DUI_SetElementFontSizeForScaleFactor(*((struct DirectUI::Element **)this + 16), *((double *)this + 68));
    if ( *((_DWORD *)this + 102) + *((_DWORD *)this + 98) + *((_DWORD *)this + 99) )
    {
      *((_DWORD *)this + 139) |= 4u;
    }
    else if ( *((_DWORD *)this + 104) )
    {
      v95 = *((_DWORD *)this + 139);
      if ( (v95 & 0x40) == 0 && (*((_BYTE *)this + 520) & 8) == 0 )
        *((_DWORD *)this + 139) = v95 | 8;
    }
    DUI_SetDescendentElementFontSizeForScaleFactor(
      *((struct DirectUI::Element **)this + 31),
      L"OptionsButtonText",
      *((double *)this + 68));
    if ( *((_DWORD *)this + 98) || !(*((_DWORD *)this + 102) + *((_DWORD *)this + 99)) && !*((_DWORD *)this + 100) )
      v2 = 0;
    CImmersiveOpenWithUI::_SetLayout(this, v2);
    CoTaskMemFree(pv);
  }
  return (unsigned int)Instance;
}
