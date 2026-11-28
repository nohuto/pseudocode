/*
 * XREFs of ?StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AEAAJXZ @ 0x1803029F4
 * Callers:
 *     ?GetEnterpriseIdForSelection@CFSIDLData@@AEAAJPEAPEAG@Z @ 0x180301AB8 (-GetEnterpriseIdForSelection@CFSIDLData@@AEAAJPEAPEAG@Z.c)
 *     ?QueryGetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@@Z @ 0x180302810 (-QueryGetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800225C0 (-InternalRelease@-$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180051ABC (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$i.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x180162124 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ @ 0x180277354 (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ.c)
 *     ??$AsAgile@UIShellItem@@@WRL@Microsoft@@YAJPEAUIShellItem@@PEAVAgileRef@01@@Z @ 0x180300900 (--$AsAgile@UIShellItem@@@WRL@Microsoft@@YAJPEAUIShellItem@@PEAVAgileRef@01@@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_7c275908253fd5ede1da53b70045915f___ @ 0x180300A24 (Windows--Internal--ComTaskPool--QueueTask__lambda_7c275908253fd5ede1da53b70045915f___.c)
 *     _lambda_7c275908253fd5ede1da53b70045915f_::_lambda_7c275908253fd5ede1da53b70045915f_ @ 0x180300AC0 (_lambda_7c275908253fd5ede1da53b70045915f_--_lambda_7c275908253fd5ede1da53b70045915f_.c)
 *     ??0?$com_ptr_t@VCFSIDLData@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCFSIDLData@@@Z @ 0x180300B34 (--0-$com_ptr_t@VCFSIDLData@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCFSIDLData@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFSIDLData::StartComputationOfEnterpriseIdForSelectionAsync(CFSIDLData *this)
{
  wil::details **v2; // rsi
  int v3; // eax
  int v4; // ebx
  __int64 v5; // r9
  __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, _QWORD, IUnknown **); // rdi
  int v10; // eax
  __int64 *v11; // rax
  signed int LastErrorFailHr; // eax
  __int64 v13; // rdx
  __int64 v14; // rdx
  wil::details *v15; // rcx
  wil::details *Event; // rbx
  __int64 v17; // r8
  const char *v18; // r9
  __int64 *v19; // rax
  __int64 v20; // rcx
  __int64 *v22; // [rsp+30h] [rbp-19h] BYREF
  int v23[2]; // [rsp+38h] [rbp-11h] BYREF
  wil::details *v24; // [rsp+40h] [rbp-9h] BYREF
  __int64 v25; // [rsp+48h] [rbp-1h] BYREF
  __int64 v26[3]; // [rsp+50h] [rbp+7h] BYREF
  __int64 v27; // [rsp+68h] [rbp+1Fh] BYREF
  IUnknown *pUnk; // [rsp+70h] [rbp+27h] BYREF
  __int64 v29; // [rsp+78h] [rbp+2Fh] BYREF
  int v30; // [rsp+80h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v2 = (wil::details **)((char *)this + 2104);
  if ( !*((_QWORD *)this + 263) )
  {
    v27 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
    v3 = STORAGE_SHCreateShellItemArrayFromDataObject(this, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v27);
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = (unsigned int)v3;
      v6 = 904LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fsdata.cpp",
        (const char *)v5);
LABEL_19:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
      return (unsigned int)v4;
    }
    v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v27 + 56LL))(v27, &v30);
    v4 = v7;
    if ( v7 < 0 )
    {
      v5 = (unsigned int)v7;
      v6 = 906LL;
      goto LABEL_8;
    }
    if ( !v30 )
    {
      v4 = -2147024809;
      v5 = 2147942487LL;
      v6 = 907LL;
      goto LABEL_8;
    }
    pUnk = 0LL;
    v8 = v27;
    v9 = *(__int64 (__fastcall **)(__int64, _QWORD, IUnknown **))(*(_QWORD *)v27 + 64LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pUnk);
    v10 = v9(v8, 0LL, &pUnk);
    v4 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x38D,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fsdata.cpp",
        (const char *)(unsigned int)v10);
LABEL_18:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pUnk);
      goto LABEL_19;
    }
    v29 = 0LL;
    v22 = &v29;
    v11 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(&v22);
    LastErrorFailHr = Microsoft::WRL::AsAgile<IShellItem>(pUnk, (IAgileReference **)v11);
    v4 = LastErrorFailHr;
    if ( LastErrorFailHr < 0 )
    {
      v13 = 913LL;
LABEL_22:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fsdata.cpp",
        (const char *)(unsigned int)LastErrorFailHr);
      goto LABEL_17;
    }
    Event = (wil::details *)CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
    if ( Event )
    {
      GetLastError();
      _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
        v2,
        Event);
    }
    else
    {
      LastErrorFailHr = wil::details::GetLastErrorFailHr(v15, v14, v17, v18);
      v4 = LastErrorFailHr;
      if ( LastErrorFailHr < 0 )
      {
        v13 = 916LL;
        goto LABEL_22;
      }
    }
    v24 = *v2;
    *(_QWORD *)v23 = (char *)this + 2096;
    wil::com_ptr_t<CFSIDLData,wil::err_returncode_policy>::com_ptr_t<CFSIDLData,wil::err_returncode_policy>(
      &v22,
      (__int64)this);
    v19 = lambda_7c275908253fd5ede1da53b70045915f_::_lambda_7c275908253fd5ede1da53b70045915f_(
            &v25,
            &v22,
            &v29,
            &v24,
            v23);
    v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_7c275908253fd5ede1da53b70045915f___(v20, v19);
    Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease(v26);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v25);
    if ( v4 < 0 )
    {
      _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
        v2,
        0LL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3A1,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fsdata.cpp",
        (const char *)(unsigned int)v4);
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v22);
LABEL_17:
      Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease(&v29);
      goto LABEL_18;
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v22);
    Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease(&v29);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pUnk);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
  }
  return 0LL;
}
