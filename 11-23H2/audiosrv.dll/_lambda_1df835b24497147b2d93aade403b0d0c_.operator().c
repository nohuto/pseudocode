/*
 * XREFs of _lambda_1df835b24497147b2d93aade403b0d0c_::operator()
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::ApplicationModel::PackageCatalog___Windows::ApplicationModel::IPackageCatalog____Windows::Foundation::Internal::AggregateType_Windows::ApplicationModel::PackageUninstallingEventArgs___Windows::ApplicationModel::IPackageUninstallingEventArgs_____::_)(Windows::ApplicationModel::IPackageCatalog___Windows::ApplicationModel::IPackageUninstallingEventArgs__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::PackageCatalog___Windows::ApplicationModel::PackageUninstallingEventArgs_____lambda_1df835b24497147b2d93aade403b0d0c___1_Windows::ApplicationModel::IPackageCatalog___Windows::ApplicationModel::IPackageUninstallingEventArgs___::Invoke
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsLicenseEvaluationRequired@AtmosCheck@@AEAA_NXZ
 *     ?IsUsefulPackage@AtmosCheck@@AEAA_NPEAUIPackage@ApplicationModel@Windows@@@Z
 *     ?PerformLicenseCheck@AtmosCheck@@QEAAJ_N@Z
 *     ?RefreshSpatialAudioLicenseModelState@AtmosCheck@@AEAAJPEA_N@Z
 *     ?Trace@AtmosCheck@@AEAAXPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_1df835b24497147b2d93aade403b0d0c_::operator()(AtmosCheck **a1, __int64 a2, __int64 a3)
{
  AtmosCheck *v5; // rcx
  int v6; // edi
  __int64 v7; // r9
  int (__fastcall *v9)(__int64, struct Windows::ApplicationModel::IPackage **); // rbx
  AtmosCheck *v10; // rcx
  AtmosCheck *v11; // rcx
  __int64 v12; // r9
  AtmosCheck *v13; // rcx
  int refreshed; // eax
  struct Windows::ApplicationModel::IPackage *v15[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  __int64 v17; // [rsp+68h] [rbp+38h] BYREF
  bool v18; // [rsp+70h] [rbp+40h] BYREF
  int v19; // [rsp+78h] [rbp+48h] BYREF

  v17 = a2;
  v19 = 0;
  LOBYTE(v17) = 0;
  v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a3 + 72LL))(a3, &v17);
  if ( v6 < 0 )
  {
    goto LABEL_17;
  }
  v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a3 + 80LL))(a3, &v19);
  if ( v6 < 0 )
  {
    goto LABEL_17;
  }
  if ( !v19 && (_BYTE)v17 )
  {
    v15[0] = 0LL;
    v9 = *(int (__fastcall **)(__int64, struct Windows::ApplicationModel::IPackage **))(*(_QWORD *)a3 + 56LL);
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)v15);
    if ( (v9(a3, v15) < 0 || AtmosCheck::IsUsefulPackage(v10, v15[0])) && AtmosCheck::IsLicenseEvaluationRequired(*a1) )
    {
      v13 = *a1;
      *((_DWORD *)v13 + 46) = 3;
      v18 = 0;
      refreshed = AtmosCheck::RefreshSpatialAudioLicenseModelState(v13, &v18);
      v11 = retaddr;
      if ( refreshed < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1847LL,
          (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
          (const char *)(unsigned int)refreshed);
      }
      if ( v18 || !*((_BYTE *)*a1 + 217) )
      {
        v11 = *a1;
        if ( *((_BYTE *)*a1 + 216) )
        {
          v6 = AtmosCheck::PerformLicenseCheck(v11, 1);
        }
      }
    }
    AtmosCheck::Trace(v11, "AppUninstall check result", (unsigned int)v6, v12);
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)v15);
    if ( v6 < 0 )
    {
LABEL_17:
      AtmosCheck::Trace(v5, "AppUninstall check result", (unsigned int)v6, v7);
    }
  }
  return (unsigned int)v6;
}
