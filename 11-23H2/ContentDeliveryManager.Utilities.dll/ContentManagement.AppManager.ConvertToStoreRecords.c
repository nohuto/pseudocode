/*
 * XREFs of ?ConvertToStoreRecords@AppManager@ContentManagement@@AEAAJPEAU?$IVector@PEAVAppInstallInfoRecord@ContentManagement@@@Collections@Foundation@Windows@@PEAPEAU?$IVectorView@PEAVInstallAppInfo@Internal@InstallControl@Preview@Store@ApplicationModel@Windows@@@456@@Z
 * Callers:
 *     ?StartBatchInstalls@AppManager@ContentManagement@@UEAAJPEAU?$IVector@PEAVAppInstallInfoRecord@ContentManagement@@@Collections@Foundation@Windows@@PEAPEAU?$IVectorView@PEAVAppInstallInfoRecord@ContentManagement@@@456@@Z
 * Callees:
 *     ??$ActivateInstance@UIInstallAppInfo@Internal@InstallControl@Preview@Store@ApplicationModel@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIInstallAppInfo@Internal@InstallControl@Preview@Store@ApplicationModel@1@@Z
 *     ??0?$Vector@PEAVInstallAppInfo@Internal@InstallControl@Preview@Store@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAVInstallAppInfo@Internal@InstallControl@Preview@Store@ApplicationModel@Windows@@@2Collections@Foundation@7@U?$DefaultLifetimeTraits@PEAVInstallAppInfo@Internal@InstallControl@Preview@Store@ApplicationModel@Windows@@@29Foundation@7@U?$DefaultVectorOptions@PEAVInstallAppInfo@Internal@InstallControl@Preview@Store@ApplicationModel@Windows@@@29Foundation@7@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAVInstallAppInfo@Internal@InstallControl@Preview@Store@ApplicationModel@Windows@@@1234@Upermission@01234@@Z
 *     ??1?$MakeAllocator@V?$CTaskWrapper@V_lambda_c2fd7731c5ae0d37e65ea73be67c0f1b_@@@ComTaskPool@Internal@Windows@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall ContentManagement::AppManager::ConvertToStoreRecords(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  void *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rdi
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  unsigned int i; // esi
  __int64 (__fastcall *v14)(__int64, _QWORD, __int64 *); // rbx
  int v15; // eax
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, HSTRING *); // rdi
  int v18; // eax
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, HSTRING *); // rdi
  int v21; // eax
  __int64 v22; // rbx
  int v23; // eax
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rdx
  HSTRING v28; // [rsp+20h] [rbp-60h] BYREF
  HSTRING string; // [rsp+28h] [rbp-58h] BYREF
  __int64 v30; // [rsp+30h] [rbp-50h] BYREF
  __int64 v31; // [rsp+38h] [rbp-48h] BYREF
  __int64 *v32; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v33; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v35; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  *a3 = 0LL;
  v32 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v32);
  v32 = 0LL;
  v5 = 0;
  v31 = 0LL;
  v6 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  v30 = (__int64)v6;
  v9 = 0LL;
  if ( v6 )
  {
    v9 = Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Store::Preview::InstallControl::Internal::InstallAppInfo *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Store::Preview::InstallControl::Internal::InstallAppInfo *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Store::Preview::InstallControl::Internal::InstallAppInfo *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Store::Preview::InstallControl::Internal::InstallAppInfo *>>::Vector<Windows::ApplicationModel::Store::Preview::InstallControl::Internal::InstallAppInfo *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Store::Preview::InstallControl::Internal::InstallAppInfo *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Store::Preview::InstallControl::Internal::InstallAppInfo *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Store::Preview::InstallControl::Internal::InstallAppInfo *>>(
           (__int64)v6,
           v7,
           v8);
    v31 = v9;
    v30 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c2fd7731c5ae0d37e65ea73be67c0f1b_>>::~MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c2fd7731c5ae0d37e65ea73be67c0f1b_>>(&v30);
  if ( v9 )
  {
    v31 = 0LL;
    v32 = (__int64 *)v9;
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v31);
  if ( v5 >= 0 )
  {
    v12 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 56LL))(a2, &v33);
    v5 = v12;
    if ( v12 >= 0 )
    {
      for ( i = 0; i < v33; ++i )
      {
        v30 = 0LL;
        v14 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a2 + 48LL);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v30);
        v15 = v14(a2, i, &v30);
        v5 = v15;
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            447LL,
            (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\appmanager\\appmanager.cpp",
            (const char *)(unsigned int)v15);
          goto LABEL_32;
        }
        v28 = 0LL;
        v16 = v30;
        v17 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v30 + 48LL);
        WindowsDeleteString(0LL);
        v28 = 0LL;
        v18 = v17(v16, &v28);
        v5 = v18;
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            449LL,
            (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\appmanager\\appmanager.cpp",
            (const char *)(unsigned int)v18);
          goto LABEL_30;
        }
        string = 0LL;
        v19 = v30;
        v20 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v30 + 64LL);
        WindowsDeleteString(0LL);
        string = 0LL;
        v21 = v20(v19, &string);
        v5 = v21;
        if ( v21 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            451LL,
            (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\appmanager\\appmanager.cpp",
            (const char *)(unsigned int)v21);
          goto LABEL_28;
        }
        v31 = 0LL;
        v35 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"Windows.ApplicationModel.Store.Preview.InstallControl.Internal.InstallAppInfo",
          0x4Eu,
          0x4Du);
        v22 = v35;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v31);
        v23 = Windows::Foundation::ActivateInstance<Windows::ApplicationModel::Store::Preview::InstallControl::Internal::IInstallAppInfo>(
                v22,
                &v31);
        v5 = v23;
        if ( v23 < 0 )
        {
          v26 = 454LL;
LABEL_26:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v26,
            (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\appmanager\\appmanager.cpp",
            (const char *)(unsigned int)v23);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v31);
LABEL_28:
          WindowsDeleteString(string);
          string = 0LL;
LABEL_30:
          WindowsDeleteString(v28);
          v28 = 0LL;
LABEL_32:
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v30);
          goto LABEL_36;
        }
        v23 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v31 + 56LL))(v31, v28);
        v5 = v23;
        if ( v23 < 0 )
        {
          v26 = 455LL;
          goto LABEL_26;
        }
        v23 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v31 + 104LL))(v31, string);
        v5 = v23;
        if ( v23 < 0 )
        {
          v26 = 456LL;
          goto LABEL_26;
        }
        v24 = *v32;
        v25 = v31;
        v31 = 0LL;
        v23 = (*(__int64 (__fastcall **)(__int64 *, __int64))(v24 + 104))(v32, v25);
        v5 = v23;
        if ( v23 < 0 )
        {
          v26 = 458LL;
          goto LABEL_26;
        }
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v31);
        WindowsDeleteString(string);
        string = 0LL;
        WindowsDeleteString(v28);
        v28 = 0LL;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v30);
      }
      v12 = (*(__int64 (__fastcall **)(__int64 *, _QWORD *))(*v32 + 64))(v32, a3);
      v5 = v12;
      if ( v12 >= 0 )
      {
        v5 = 0;
        goto LABEL_36;
      }
      v11 = 461LL;
    }
    else
    {
      v11 = 443LL;
    }
    v10 = (unsigned int)v12;
  }
  else
  {
    v10 = (unsigned int)v5;
    v11 = 440LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\appmanager\\appmanager.cpp",
    (const char *)v10);
LABEL_36:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v32);
  return (unsigned int)v5;
}
