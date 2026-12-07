/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::ApplicationModel::PackageCatalog___Windows::ApplicationModel::IPackageCatalog____Windows::Foundation::Internal::AggregateType_Windows::ApplicationModel::PackageInstallingEventArgs___Windows::ApplicationModel::IPackageInstallingEventArgs_____::_)(Windows::ApplicationModel::IPackageCatalog___Windows::ApplicationModel::IPackageInstallingEventArgs__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::PackageCatalog___Windows::ApplicationModel::PackageInstallingEventArgs_____lambda_365355403e96d7deb3da145a5ed01100___1_Windows::ApplicationModel::IPackageCatalog___Windows::ApplicationModel::IPackageInstallingEventArgs___::Invoke
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsUsefulPackage@AtmosCheck@@AEAA_NPEAUIPackage@ApplicationModel@Windows@@@Z
 *     ?PerformLicenseCheck@AtmosCheck@@QEAAJ_N@Z
 *     ?RefreshSpatialAudioLicenseModelState@AtmosCheck@@AEAAJPEA_N@Z
 *     ?Trace@AtmosCheck@@AEAAXPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::ApplicationModel::PackageCatalog___Windows::ApplicationModel::IPackageCatalog____Windows::Foundation::Internal::AggregateType_Windows::ApplicationModel::PackageInstallingEventArgs___Windows::ApplicationModel::IPackageInstallingEventArgs_____::___Windows::ApplicationModel::IPackageCatalog___Windows::ApplicationModel::IPackageInstallingEventArgs____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::PackageCatalog___Windows::ApplicationModel::PackageInstallingEventArgs_____lambda_365355403e96d7deb3da145a5ed01100___1_Windows::ApplicationModel::IPackageCatalog___Windows::ApplicationModel::IPackageInstallingEventArgs___::Invoke(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  AtmosCheck *v5; // rcx
  signed int v6; // ebx
  __int64 v7; // r9
  __int64 result; // rax
  AtmosCheck *v9; // rcx
  AtmosCheck *v10; // rcx
  __int64 v11; // r9
  int refreshed; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  bool v14; // [rsp+50h] [rbp+8h] BYREF
  __int64 v15; // [rsp+58h] [rbp+10h] BYREF
  int v16; // [rsp+60h] [rbp+18h] BYREF
  struct Windows::ApplicationModel::IPackage *v17; // [rsp+68h] [rbp+20h] BYREF

  v15 = a2;
  v16 = 0;
  LOBYTE(v15) = 0;
  v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a3 + 72LL))(a3, &v15);
  if ( v6 < 0
    || (result = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a3 + 80LL))(a3, &v16),
        v6 = result,
        (int)result < 0) )
  {
LABEL_16:
    AtmosCheck::Trace(v5, "AppInstall check result", (unsigned int)v6, v7);
    if ( v6 < 0 )
    {
      Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v6);
    }
    return (unsigned int)v6;
  }
  if ( (_BYTE)v15 && !v16 )
  {
    v17 = 0LL;
    if ( (*(int (__fastcall **)(__int64, struct Windows::ApplicationModel::IPackage **))(*(_QWORD *)a3 + 56LL))(
           a3,
           &v17) < 0
      || AtmosCheck::IsUsefulPackage(v9, v17) )
    {
      *(_DWORD *)(*(_QWORD *)(a1 + 16) + 184LL) = 2;
      v14 = 0;
      refreshed = AtmosCheck::RefreshSpatialAudioLicenseModelState(*(AtmosCheck **)(a1 + 16), &v14);
      if ( refreshed < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1790LL,
          (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
          (const char *)(unsigned int)refreshed);
      }
      if ( v14 || !*(_BYTE *)(*(_QWORD *)(a1 + 16) + 217LL) )
      {
        v10 = *(AtmosCheck **)(a1 + 16);
        if ( *((_BYTE *)v10 + 216) )
        {
          v6 = AtmosCheck::PerformLicenseCheck(v10, 1);
        }
      }
    }
    AtmosCheck::Trace(v10, "AppInstall check result", (unsigned int)v6, v11);
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v17);
    if ( v6 >= 0 )
    {
      return (unsigned int)v6;
    }
    goto LABEL_16;
  }
  return result;
}
