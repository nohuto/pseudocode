/*
 * XREFs of ?_SetPositioningValues@CProperTreeHost@@AEAAJXZ @ 0x1800AC000
 * Callers:
 *     ?CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x1800AD0B4 (-CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?OnTabletModeChanged@CProperTreeHost@@UEAAJXZ @ 0x180494740 (-OnTabletModeChanged@CProperTreeHost@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHBRUSH__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800AC3FC (--1-$unique_storage@U-$resource_policy@PEAUHBRUSH__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$integra.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHDC__@@P6AHPEAU1@@Z$1?DeleteDC@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800AC424 (--1-$unique_storage@U-$resource_policy@PEAUHDC__@@P6AHPEAU1@@Z$1-DeleteDC@@YAH0@ZU-$integral_con.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXUselect_result@wil@@@_E$1?close@12@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U12@PEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800AC44C (--1-$unique_storage@U-$resource_policy@PEAXP6AXUselect_result@wil@@@_E$1-close@12@SAX0@ZU-$integ.c)
 *     ?SelectObject@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXUselect_result@wil@@@_E$1?close@12@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U12@PEAX$0A@$$T@details@wil@@@details@wil@@@1@PEAUHDC__@@PEAX@Z @ 0x1800AC478 (-SelectObject@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6AXUselect_resu.c)
 *     ?SHIsFileExplorerInTabletMode@@YA_NXZ @ 0x1800AC510 (-SHIsFileExplorerInTabletMode@@YA_NXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801F0050 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CProperTreeHost::_SetPositioningValues(CProperTreeHost *this)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v3)(_QWORD, GUID *, __int64 *); // rbx
  int v4; // eax
  unsigned int LastError; // ebx
  bool v6; // r15
  unsigned int v7; // r14d
  unsigned int v8; // esi
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v10)(_QWORD, GUID *, __int64 *); // rbx
  int v11; // eax
  HFONT v12; // rdi
  const char *v13; // r9
  HDC DC; // rax
  HDC v15; // rbx
  unsigned int v16; // edi
  const char *v17; // r9
  LONG cy; // r12d
  __int64 v20; // rdx
  __int64 v21; // rdx
  _QWORD v22[2]; // [rsp+28h] [rbp-79h] BYREF
  __int64 v23; // [rsp+38h] [rbp-69h] BYREF
  __int64 v24; // [rsp+40h] [rbp-61h] BYREF
  int v25; // [rsp+48h] [rbp-59h] BYREF
  HDC v26; // [rsp+50h] [rbp-51h] BYREF
  HFONT v27; // [rsp+58h] [rbp-49h] BYREF
  tagSIZE psizl; // [rsp+60h] [rbp-41h] BYREF
  LOGFONTW lf; // [rsp+68h] [rbp-39h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v24 = 0LL;
  v2 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 52);
  v3 = **v2;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
  v4 = v3(v2, &GUID_e693cf68_d967_4112_8763_99172aee5e5a, &v24);
  LastError = v4;
  if ( v4 < 0 )
  {
    v20 = 399LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (int)"shell\\shell32\\propertreehost.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_18;
  }
  v6 = SHIsFileExplorerInTabletMode();
  v7 = 3;
  if ( v6 )
    v8 = 7;
  else
    v8 = 3;
  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v24 + 48LL))(v24);
  LastError = v4;
  if ( v4 < 0 )
  {
    v20 = 434LL;
    goto LABEL_22;
  }
  v23 = 0LL;
  v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 52);
  v10 = **v9;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
  v11 = v10(v9, &GUID_eeff4416_c8aa_4bb6_b4fe_ae3893eef120, &v23);
  LastError = v11;
  if ( v11 < 0 )
  {
    v21 = 437LL;
LABEL_33:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (int)"shell\\shell32\\propertreehost.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_17;
  }
  v11 = (*(__int64 (__fastcall **)(__int64, LOGFONTW *))(*(_QWORD *)v24 + 72LL))(v24, &lf);
  LastError = v11;
  if ( v11 < 0 )
  {
    v21 = 440LL;
    goto LABEL_33;
  }
  v12 = CreateFontIndirectW(&lf);
  v27 = v12;
  if ( v12 )
  {
    DC = GetDC(0LL);
    v15 = DC;
    v26 = DC;
    if ( DC )
    {
      wil::SelectObject(v22, DC, v12);
      if ( v22[0] )
      {
        v16 = 1;
        if ( GetTextExtentPoint32W(v15, L"0", 1, &psizl) )
        {
          cy = psizl.cy;
          __1__unique_storage_U__resource_policy_PEAXP6AXUselect_result_wil____E_1_close_12_SAX0_ZU__integral_constant__K_0A__wistd__U12_PEAX_0A___T_details_wil___details_wil__IEAA_XZ(v22);
          wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>(&v26);
          wil::details::unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>(&v27);
          v11 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v24 + 56LL))(v24, &v25);
          LastError = v11;
          if ( v11 >= 0 )
          {
            if ( (int)(v8 * v25) < cy )
              v8 = cy / v25 + 1;
            if ( !v6 )
            {
              v7 = 1;
              v16 = 0;
            }
            (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v23 + 48LL))(v23, v7, v16);
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v23 + 24LL))(v23, v8);
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v23 + 32LL))(v23, 8LL);
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v23 + 40LL))(v23, 8LL);
            LastError = 0;
            goto LABEL_17;
          }
          v21 = 466LL;
          goto LABEL_33;
        }
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x1C4,
                      (unsigned int)"shell\\shell32\\propertreehost.cpp",
                      v17);
      }
      else
      {
        LastError = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1C2,
          (int)"shell\\shell32\\propertreehost.cpp",
          (const char *)0x8007000ELL);
      }
      __1__unique_storage_U__resource_policy_PEAXP6AXUselect_result_wil____E_1_close_12_SAX0_ZU__integral_constant__K_0A__wistd__U12_PEAX_0A___T_details_wil___details_wil__IEAA_XZ(v22);
    }
    else
    {
      LastError = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1C0,
        (int)"shell\\shell32\\propertreehost.cpp",
        (const char *)0x8007000ELL);
    }
    wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>(&v26);
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x1BE,
                  (unsigned int)"shell\\shell32\\propertreehost.cpp",
                  v13);
  }
  wil::details::unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>(&v27);
LABEL_17:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
LABEL_18:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
  return LastError;
}
