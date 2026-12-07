/*
 * XREFs of ?_SetPositioningValues@CProperTreeHost@@AEAAJXZ
 * Callers:
 *     ?CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z
 *     ?OnTabletModeChanged@CProperTreeHost@@UEAAJXZ
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIInvokeContextMenuCommand@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIInvokeContextMenuCommand@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??1?$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHDC__@@P6AHPEAU1@@Z$1?DeleteDC@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXUselect_result@wil@@@_E$1?close@12@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U12@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerNavpaneFixes@@@details@wil@@QEAA_NXZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SelectObject@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXUselect_result@wil@@@_E$1?close@12@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U12@PEAX$0A@$$T@details@wil@@@details@wil@@@1@PEAUHDC__@@PEAX@Z
 *     ?SHIsFileExplorerInTabletMode@@YA_NXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
  __int64 v8; // rdx
  __int64 v9; // r8
  int *v10; // r9
  unsigned int v11; // esi
  __int64 v12; // rdx
  int v13; // eax
  unsigned int v14; // edi
  int v15; // r14d
  int (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // rdi
  int (__fastcall *v17)(_QWORD, GUID *, __int64 *); // rbx
  __int64 *v18; // rax
  __int64 (__fastcall ***v19)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v20)(_QWORD, GUID *, __int64 *); // rbx
  int v21; // eax
  __int64 v22; // rdx
  HFONT v23; // rdi
  const char *v24; // r9
  HDC DC; // rax
  HDC v26; // rbx
  const char *v27; // r9
  LONG cy; // edi
  __m128i v30; // [rsp+28h] [rbp-79h] BYREF
  __int64 v31; // [rsp+38h] [rbp-69h] BYREF
  __int64 v32; // [rsp+40h] [rbp-61h] BYREF
  __int64 v33; // [rsp+48h] [rbp-59h] BYREF
  int v34; // [rsp+50h] [rbp-51h] BYREF
  HFONT v35; // [rsp+58h] [rbp-49h] BYREF
  HDC v36; // [rsp+60h] [rbp-41h] BYREF
  tagSIZE psizl; // [rsp+68h] [rbp-39h] BYREF
  LOGFONTW lf; // [rsp+78h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v33 = 0LL;
  v2 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 52);
  v3 = **v2;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v33);
  v4 = v3(v2, &GUID_e693cf68_d967_4112_8763_99172aee5e5a, &v33);
  LastError = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      427LL,
      (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_35;
  }
  v7 = SHIsFileExplorerInTabletMode(v5);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerNavpaneFixes>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_FileExplorerNavpaneFixes>::GetImpl'::`2'::impl,
         v8,
         v9,
         v10) )
  {
    v11 = 1;
    if ( v7 )
    {
      v12 = 32LL;
    }
    else
    {
      v12 = 24LL;
    }
  }
  else
  {
    v12 = 8LL;
    v11 = 4;
    if ( !v7 )
    {
      v11 = 3;
    }
  }
  v13 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v33 + 48LL))(v33, v12);
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      448LL,
      (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)(unsigned int)v13);
    LastError = v14;
    goto LABEL_35;
  }
  v15 = v7 ? 2 : 0;
  v32 = 0LL;
  v16 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 52);
  v17 = **v16;
  v18 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IInvokeContextMenuCommand>>(&v32);
  if ( v17(v16, &GUID_9ec7d9b5_9a3a_4bef_a318_47f31fa0c34d, v18) >= 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v32 + 24LL))(v32, (unsigned int)(v15 + 4));
  }
  v31 = 0LL;
  v19 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 52);
  v20 = **v19;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v31);
  v21 = v20(v19, &GUID_eeff4416_c8aa_4bb6_b4fe_ae3893eef120, &v31);
  LastError = v21;
  if ( v21 < 0 )
  {
    v22 = 458LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v22,
      (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)(unsigned int)v21);
LABEL_16:
    Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v31);
    Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v32);
    goto LABEL_35;
  }
  v21 = (*(__int64 (__fastcall **)(__int64, LOGFONTW *))(*(_QWORD *)v33 + 72LL))(v33, &lf);
  LastError = v21;
  if ( v21 < 0 )
  {
    v22 = 461LL;
    goto LABEL_15;
  }
  v23 = CreateFontIndirectW(&lf);
  v35 = v23;
  if ( !v23 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x1D3,
                  (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
                  v24);
LABEL_21:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>((void **)&v35);
    goto LABEL_16;
  }
  DC = GetDC(0LL);
  v26 = DC;
  v36 = DC;
  if ( !DC )
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      469LL,
      (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)0x8007000ELL);
LABEL_24:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>>(&v36);
    goto LABEL_21;
  }
  wil::SelectObject(&v30, DC, v23);
  if ( !v30.m128i_i64[0] )
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      471LL,
      (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)0x8007000ELL);
LABEL_27:
    __1__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXUselect_result_wil____E_1_close_12_SAX0_ZU__integral_constant__K_0A__wistd__U12_PEAX_0A___T_details_wil___details_wil___wil__QEAA_XZ(&v30);
    goto LABEL_24;
  }
  if ( !GetTextExtentPoint32W(v26, L"0", 1, &psizl) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x1D9,
                  (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
                  v27);
    goto LABEL_27;
  }
  cy = psizl.cy;
  __1__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXUselect_result_wil____E_1_close_12_SAX0_ZU__integral_constant__K_0A__wistd__U12_PEAX_0A___T_details_wil___details_wil___wil__QEAA_XZ(&v30);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>>(&v36);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>((void **)&v35);
  v21 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v33 + 56LL))(v33, &v34);
  LastError = v21;
  if ( v21 < 0 )
  {
    v22 = 487LL;
    goto LABEL_15;
  }
  if ( (int)(v11 * v34) < cy )
  {
    v11 = cy / v34 + 1;
  }
  (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v31 + 48LL))(v31, 0LL, 0LL);
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v31 + 24LL))(v31, v11);
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v31 + 32LL))(v31, 8LL);
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v31 + 40LL))(v31, 8LL);
  Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v31);
  Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v32);
  LastError = 0;
LABEL_35:
  Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v33);
  return LastError;
}
