/*
 * XREFs of ?StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AEAAJXZ @ 0x180356D14
 * Callers:
 *     ?GetEnterpriseIdForSelection@CFSIDLData@@AEAAJPEAPEAG@Z @ 0x180355DD8 (-GetEnterpriseIdForSelection@CFSIDLData@@AEAAJPEAPEAG@Z.c)
 *     ?QueryGetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@@Z @ 0x180356B30 (-QueryGetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050F34 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ @ 0x18005DD78 (-InternalRelease@-$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18008DEEC (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$i.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800D3860 (--1WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ @ 0x1800D6BD4 (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18019E338 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ??$AsAgile@UIShellItem@@@WRL@Microsoft@@YAJPEAUIShellItem@@PEAVAgileRef@01@@Z @ 0x180354BC8 (--$AsAgile@UIShellItem@@@WRL@Microsoft@@YAJPEAUIShellItem@@PEAVAgileRef@01@@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_7c275908253fd5ede1da53b70045915f___ @ 0x180354CEC (Windows--Internal--ComTaskPool--QueueTask__lambda_7c275908253fd5ede1da53b70045915f___.c)
 *     _lambda_7c275908253fd5ede1da53b70045915f_::_lambda_7c275908253fd5ede1da53b70045915f_ @ 0x180354D88 (_lambda_7c275908253fd5ede1da53b70045915f_--_lambda_7c275908253fd5ede1da53b70045915f_.c)
 *     ??0?$com_ptr_t@VCFSIDLData@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCFSIDLData@@@Z @ 0x180354DFC (--0-$com_ptr_t@VCFSIDLData@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCFSIDLData@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFSIDLData::StartComputationOfEnterpriseIdForSelectionAsync(CFSIDLData *this)
{
  wil::details **v2; // rsi
  int v3; // eax
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // r9
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, _QWORD, IUnknown **); // rdi
  int v9; // eax
  __int64 *v10; // rax
  signed int LastErrorFailHr; // eax
  __int64 v12; // rdx
  __int64 v13; // rdx
  wil::details *v14; // rcx
  wil::details *Event; // rbx
  __int64 v16; // r8
  const char *v17; // r9
  __int64 *v18; // rax
  __int64 v19; // rcx
  __int64 *v21; // [rsp+30h] [rbp-19h] BYREF
  int v22[2]; // [rsp+38h] [rbp-11h] BYREF
  wil::details *v23; // [rsp+40h] [rbp-9h] BYREF
  __int64 v24; // [rsp+48h] [rbp-1h] BYREF
  __int64 v25[3]; // [rsp+50h] [rbp+7h] BYREF
  IUnknown *pUnk; // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v27; // [rsp+70h] [rbp+27h] BYREF
  __int64 v28; // [rsp+78h] [rbp+2Fh] BYREF
  int v29; // [rsp+80h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v2 = (wil::details **)((char *)this + 2104);
  if ( !*((_QWORD *)this + 263) )
  {
    v28 = 0LL;
    Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&v28);
    v3 = STORAGE_SHCreateShellItemArrayFromDataObject(this, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v28);
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 904LL;
LABEL_6:
      v6 = (unsigned int)v3;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fsdata.cpp",
        (const char *)v6);
LABEL_20:
      Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&v28);
      return (unsigned int)v4;
    }
    v3 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v28 + 56LL))(v28, &v29);
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 906LL;
      goto LABEL_6;
    }
    if ( !v29 )
    {
      v4 = -2147024809;
      v6 = 2147942487LL;
      v5 = 907LL;
      goto LABEL_7;
    }
    pUnk = 0LL;
    v7 = v28;
    v8 = *(__int64 (__fastcall **)(__int64, _QWORD, IUnknown **))(*(_QWORD *)v28 + 64LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pUnk);
    v9 = v8(v7, 0LL, &pUnk);
    v4 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x38D,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fsdata.cpp",
        (const char *)(unsigned int)v9);
LABEL_19:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pUnk);
      goto LABEL_20;
    }
    v27 = 0LL;
    v21 = &v27;
    v10 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(&v21);
    LastErrorFailHr = Microsoft::WRL::AsAgile<IShellItem>(pUnk, (IAgileReference **)v10);
    v4 = LastErrorFailHr;
    if ( LastErrorFailHr < 0 )
    {
      v12 = 913LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fsdata.cpp",
        (const char *)(unsigned int)LastErrorFailHr);
      Microsoft::WRL::WeakRef::~WeakRef((Microsoft::WRL::WeakRef *)&v27);
      goto LABEL_19;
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
      LastErrorFailHr = wil::details::GetLastErrorFailHr(v14, v13, v16, v17);
      v4 = LastErrorFailHr;
      if ( LastErrorFailHr < 0 )
      {
        v12 = 916LL;
        goto LABEL_14;
      }
    }
    v23 = *v2;
    *(_QWORD *)v22 = (char *)this + 2096;
    wil::com_ptr_t<CFSIDLData,wil::err_returncode_policy>::com_ptr_t<CFSIDLData,wil::err_returncode_policy>(
      &v21,
      (__int64)this);
    v18 = lambda_7c275908253fd5ede1da53b70045915f_::_lambda_7c275908253fd5ede1da53b70045915f_(
            &v24,
            &v21,
            &v27,
            &v23,
            v22);
    v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_7c275908253fd5ede1da53b70045915f___(v19, v18);
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(v25);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v24);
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
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v21);
      Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v27);
      goto LABEL_19;
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v21);
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v27);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pUnk);
    Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&v28);
  }
  return 0LL;
}
