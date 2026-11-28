/*
 * XREFs of ?_SetPositioningValues@CProperTreeHost@@AEAAJXZ @ 0x18001F42C
 * Callers:
 *     ?CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x18001F0B4 (-CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?OnTabletModeChanged@CProperTreeHost@@UEAAJXZ @ 0x180526CC0 (-OnTabletModeChanged@CProperTreeHost@@UEAAJXZ.c)
 * Callees:
 *     ?SHIsFileExplorerInTabletMode@@YA_NXZ @ 0x18001ECD0 (-SHIsFileExplorerInTabletMode@@YA_NXZ.c)
 *     ?SelectObject@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXUselect_result@wil@@@_E$1?close@12@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U12@PEAX$0A@$$T@details@wil@@@details@wil@@@1@PEAUHDC__@@PEAX@Z @ 0x18001F86C (-SelectObject@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6AXUselect_resu.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerNavpaneFixes@@@details@wil@@QEAA_NXZ @ 0x180022824 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerNavpaneFixes@@@detail.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIInvokeContextMenuCommand@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIInvokeContextMenuCommand@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180096200 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIInvokeContextMenuCommand@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPt.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXUselect_result@wil@@@_E$1?close@12@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U12@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800E2C88 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6AXUselect_result@wil@@@_E$1-close@1.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800E2CDC (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObject@.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHDC__@@P6AHPEAU1@@Z$1?DeleteDC@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800E2EC0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHDC__@@P6AHPEAU1@@Z$1-DeleteDC@@YAH0@.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ @ 0x180246630 (--1-$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180251268 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CProperTreeHost::_SetPositioningValues(CProperTreeHost *this)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v3)(_QWORD, GUID *, __int64 *); // rbx
  int v4; // eax
  TabletModeHelpers *v5; // rcx
  unsigned int LastError; // ebx
  bool v7; // bl
  unsigned int v8; // esi
  __int64 v9; // rdx
  int v10; // eax
  unsigned int v11; // edi
  int v12; // r14d
  int (__fastcall ***v13)(_QWORD, GUID *, __int64); // rdi
  int (__fastcall *v14)(_QWORD, GUID *, __int64); // rbx
  __int64 v15; // rax
  __int64 (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v17)(_QWORD, GUID *, __int64 *); // rbx
  int v18; // eax
  __int64 v19; // rdx
  HFONT v20; // rdi
  const char *v21; // r9
  HDC DC; // rax
  HDC v23; // rbx
  const char *v24; // r9
  LONG cy; // edi
  int v27[4]; // [rsp+28h] [rbp-79h] BYREF
  __int64 v28; // [rsp+38h] [rbp-69h] BYREF
  __int64 v29; // [rsp+40h] [rbp-61h] BYREF
  __int64 v30; // [rsp+48h] [rbp-59h] BYREF
  int v31; // [rsp+50h] [rbp-51h] BYREF
  HFONT v32; // [rsp+58h] [rbp-49h] BYREF
  HDC v33; // [rsp+60h] [rbp-41h] BYREF
  tagSIZE psizl; // [rsp+68h] [rbp-39h] BYREF
  LOGFONTW lf; // [rsp+78h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v30 = 0LL;
  v2 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 52);
  v3 = **v2;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
  v4 = v3(v2, &GUID_e693cf68_d967_4112_8763_99172aee5e5a, &v30);
  LastError = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1AB,
      (unsigned int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)(unsigned int)v4,
      v27[0]);
    goto LABEL_35;
  }
  v7 = SHIsFileExplorerInTabletMode(v5);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerNavpaneFixes>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_FileExplorerNavpaneFixes>::GetImpl'::`2'::impl) )
  {
    v8 = 1;
    if ( v7 )
      v9 = 32LL;
    else
      v9 = 24LL;
  }
  else
  {
    v9 = 8LL;
    v8 = 4;
    if ( !v7 )
      v8 = 3;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v30 + 48LL))(v30, v9);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C0,
      (unsigned int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)(unsigned int)v10,
      v27[0]);
    LastError = v11;
    goto LABEL_35;
  }
  v12 = v7 ? 2 : 0;
  v29 = 0LL;
  v13 = (int (__fastcall ***)(_QWORD, GUID *, __int64))*((_QWORD *)this + 52);
  v14 = **v13;
  v15 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IInvokeContextMenuCommand>>(&v29);
  if ( v14(v13, &GUID_9ec7d9b5_9a3a_4bef_a318_47f31fa0c34d, v15) >= 0 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v29 + 24LL))(v29, (unsigned int)(v12 + 4));
  v28 = 0LL;
  v16 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 52);
  v17 = **v16;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v28);
  v18 = v17(v16, &GUID_eeff4416_c8aa_4bb6_b4fe_ae3893eef120, &v28);
  LastError = v18;
  if ( v18 < 0 )
  {
    v19 = 458LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (unsigned int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)(unsigned int)v18,
      v27[0]);
LABEL_16:
    Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v28);
    Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v29);
    goto LABEL_35;
  }
  v18 = (*(__int64 (__fastcall **)(__int64, LOGFONTW *))(*(_QWORD *)v30 + 72LL))(v30, &lf);
  LastError = v18;
  if ( v18 < 0 )
  {
    v19 = 461LL;
    goto LABEL_15;
  }
  v20 = CreateFontIndirectW(&lf);
  v32 = v20;
  if ( !v20 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x1D3,
                  (unsigned int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
                  v21);
LABEL_21:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>(&v32);
    goto LABEL_16;
  }
  DC = GetDC(0LL);
  v23 = DC;
  v33 = DC;
  if ( !DC )
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D5,
      (unsigned int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)0x8007000ELL,
      v27[0]);
LABEL_24:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>>(&v33);
    goto LABEL_21;
  }
  wil::SelectObject(v27, DC, v20);
  if ( !*(_QWORD *)v27 )
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D7,
      (unsigned int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)0x8007000ELL,
      0);
LABEL_27:
    __1__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXUselect_result_wil____E_1_close_12_SAX0_ZU__integral_constant__K_0A__wistd__U12_PEAX_0A___T_details_wil___details_wil___wil__QEAA_XZ(v27);
    goto LABEL_24;
  }
  if ( !GetTextExtentPoint32W(v23, L"0", 1, &psizl) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x1D9,
                  (unsigned int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
                  v24);
    goto LABEL_27;
  }
  cy = psizl.cy;
  __1__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXUselect_result_wil____E_1_close_12_SAX0_ZU__integral_constant__K_0A__wistd__U12_PEAX_0A___T_details_wil___details_wil___wil__QEAA_XZ(v27);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>>(&v33);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>(&v32);
  v18 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v30 + 56LL))(v30, &v31);
  LastError = v18;
  if ( v18 < 0 )
  {
    v19 = 487LL;
    goto LABEL_15;
  }
  if ( (int)(v8 * v31) < cy )
    v8 = cy / v31 + 1;
  (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v28 + 48LL))(v28, 0LL, 0LL);
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v28 + 24LL))(v28, v8);
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v28 + 32LL))(v28, 8LL);
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v28 + 40LL))(v28, 8LL);
  Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v28);
  Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v29);
  LastError = 0;
LABEL_35:
  Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v30);
  return LastError;
}
