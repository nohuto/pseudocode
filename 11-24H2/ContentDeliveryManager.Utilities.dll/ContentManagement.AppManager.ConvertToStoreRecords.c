/*
 * XREFs of ?ConvertToStoreRecords@AppManager@ContentManagement@@AEAAJPEAU?$IVector@PEAVAppInstallInfoRecord@ContentManagement@@@Collections@Foundation@Windows@@PEAPEAU?$IVectorView@PEAVInstallAppInfo@Internal@InstallControl@Preview@Store@ApplicationModel@Windows@@@456@@Z
 * Callers:
 *     ?StartBatchInstalls@AppManager@ContentManagement@@UEAAJPEAU?$IVector@PEAVAppInstallInfoRecord@ContentManagement@@@Collections@Foundation@Windows@@PEAPEAU?$IVectorView@PEAVAppInstallInfoRecord@ContentManagement@@@456@@Z
 * Callees:
 *     ??$ActivateInstance@UIInstallAppInfo@Internal@InstallControl@Preview@Store@ApplicationModel@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIInstallAppInfo@Internal@InstallControl@Preview@Store@ApplicationModel@1@@Z
 *     ??$CreateExternalObjectVector@VInstallAppInfo@Internal@InstallControl@Preview@Store@ApplicationModel@Windows@@V?$Vector@PEAVInstallAppInfo@Internal@InstallControl@Preview@Store@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAVInstallAppInfo@Internal@InstallControl@Preview@Store@ApplicationModel@Windows@@@2Collections@Foundation@7@U?$DefaultLifetimeTraits@PEAVInstallAppInfo@Internal@InstallControl@Preview@Store@ApplicationModel@Windows@@@29Foundation@7@U?$DefaultVectorOptions@PEAVInstallAppInfo@Internal@InstallControl@Preview@Store@ApplicationModel@Windows@@@29Foundation@7@@2Collections@Foundation@7@@detail@Internal@Collections@Foundation@Windows@@YAJP8IVectorStatics@Detail@234@EAAJPEBUObjectVectorInfo@6234@PEAPEAUIInspectable@@@ZPEAPEAV?$Vector@PEAVInstallAppInfo@Internal@InstallControl@Preview@Store@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAVInstallAppInfo@Internal@InstallControl@Preview@Store@ApplicationModel@Windows@@@2Collections@Foundation@7@U?$DefaultLifetimeTraits@PEAVInstallAppInfo@Internal@InstallControl@Preview@Store@ApplicationModel@Windows@@@29Foundation@7@U?$DefaultVectorOptions@PEAVInstallAppInfo@Internal@InstallControl@Preview@Store@ApplicationModel@Windows@@@29Foundation@7@@1234@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall ContentManagement::AppManager::ConvertToStoreRecords(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  unsigned int i; // esi
  __int64 (__fastcall *v10)(__int64, _QWORD, __int64 *); // rbx
  int v11; // eax
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, HSTRING *); // rdi
  int v14; // eax
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, HSTRING *); // rdi
  int v17; // eax
  __int64 v18; // rbx
  int v19; // eax
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rdx
  HSTRING v24; // [rsp+20h] [rbp-60h] BYREF
  HSTRING string; // [rsp+28h] [rbp-58h] BYREF
  __int64 v26; // [rsp+30h] [rbp-50h] BYREF
  __int64 v27; // [rsp+38h] [rbp-48h] BYREF
  unsigned int v28; // [rsp+40h] [rbp-40h] BYREF
  __int64 *v29; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v31; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  *a3 = 0LL;
  v29 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v29);
  v6 = Windows::Foundation::Collections::Internal::detail::CreateExternalObjectVector<Windows::ApplicationModel::Store::Preview::InstallControl::Internal::InstallAppInfo,Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Store::Preview::InstallControl::Internal::InstallAppInfo *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Store::Preview::InstallControl::Internal::InstallAppInfo *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Store::Preview::InstallControl::Internal::InstallAppInfo *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Store::Preview::InstallControl::Internal::InstallAppInfo *>>>(
         v5,
         (__int64 *)&v29);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v28 = 0;
    v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 56LL))(a2, &v28);
    v7 = v6;
    if ( v6 >= 0 )
    {
      for ( i = 0; i < v28; ++i )
      {
        v26 = 0LL;
        v10 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a2 + 48LL);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v26);
        v11 = v10(a2, i, &v26);
        v7 = v11;
        if ( v11 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            409LL,
            (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\appmanager\\appmanager.cpp",
            (const char *)(unsigned int)v11);
          goto LABEL_26;
        }
        v24 = 0LL;
        v12 = v26;
        v13 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v26 + 48LL);
        WindowsDeleteString(0LL);
        v24 = 0LL;
        v14 = v13(v12, &v24);
        v7 = v14;
        if ( v14 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            411LL,
            (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\appmanager\\appmanager.cpp",
            (const char *)(unsigned int)v14);
          goto LABEL_24;
        }
        string = 0LL;
        v15 = v26;
        v16 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v26 + 64LL);
        WindowsDeleteString(0LL);
        string = 0LL;
        v17 = v16(v15, &string);
        v7 = v17;
        if ( v17 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            413LL,
            (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\appmanager\\appmanager.cpp",
            (const char *)(unsigned int)v17);
          goto LABEL_22;
        }
        v27 = 0LL;
        v31 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"Windows.ApplicationModel.Store.Preview.InstallControl.Internal.InstallAppInfo",
          0x4Eu,
          0x4Du);
        v18 = v31;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v27);
        v19 = Windows::Foundation::ActivateInstance<Windows::ApplicationModel::Store::Preview::InstallControl::Internal::IInstallAppInfo>(
                v18,
                &v27);
        v7 = v19;
        if ( v19 < 0 )
        {
          v22 = 416LL;
LABEL_20:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v22,
            (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\appmanager\\appmanager.cpp",
            (const char *)(unsigned int)v19);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v27);
LABEL_22:
          WindowsDeleteString(string);
          string = 0LL;
LABEL_24:
          WindowsDeleteString(v24);
          v24 = 0LL;
LABEL_26:
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v26);
          goto LABEL_30;
        }
        v19 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v27 + 56LL))(v27, v24);
        v7 = v19;
        if ( v19 < 0 )
        {
          v22 = 417LL;
          goto LABEL_20;
        }
        v19 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v27 + 104LL))(v27, string);
        v7 = v19;
        if ( v19 < 0 )
        {
          v22 = 418LL;
          goto LABEL_20;
        }
        v20 = *v29;
        v21 = v27;
        v27 = 0LL;
        v19 = (*(__int64 (__fastcall **)(__int64 *, __int64))(v20 + 104))(v29, v21);
        v7 = v19;
        if ( v19 < 0 )
        {
          v22 = 420LL;
          goto LABEL_20;
        }
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v27);
        WindowsDeleteString(string);
        string = 0LL;
        WindowsDeleteString(v24);
        v24 = 0LL;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v26);
      }
      v6 = (*(__int64 (__fastcall **)(__int64 *, _QWORD *))(*v29 + 64))(v29, a3);
      v7 = v6;
      if ( v6 >= 0 )
      {
        v7 = 0;
        goto LABEL_30;
      }
      v8 = 423LL;
    }
    else
    {
      v8 = 405LL;
    }
  }
  else
  {
    v8 = 402LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\appmanager\\appmanager.cpp",
    (const char *)(unsigned int)v6);
LABEL_30:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v29);
  return v7;
}
