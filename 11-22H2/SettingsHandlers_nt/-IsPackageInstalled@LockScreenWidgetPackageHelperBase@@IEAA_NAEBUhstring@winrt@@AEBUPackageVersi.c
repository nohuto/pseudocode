/*
 * XREFs of ?IsPackageInstalled@LockScreenWidgetPackageHelperBase@@IEAA_NAEBUhstring@winrt@@AEBUPackageVersion@ApplicationModel@Windows@3@@Z @ 0x18014BB44
 * Callers:
 *     ??R_lambda_c63df5938b5e32cbd3483994e088b3e3_@@QEAA@AEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@AEBUIInspectable@Foundation@67@@Z @ 0x180140E10 (--R_lambda_c63df5938b5e32cbd3483994e088b3e3_@@QEAA@AEBUAppInstallItem@InstallControl@Preview@Sto.c)
 *     ?IsEdgePackageInstalled@LockScreenWidgetPackageHelperBase@@IEAA_NXZ @ 0x18014B5E4 (-IsEdgePackageInstalled@LockScreenWidgetPackageHelperBase@@IEAA_NXZ.c)
 *     ?IsPackageInstalled@LockScreenWidgetPackageHelperBase@@QEAA_NXZ @ 0x18014BDC0 (-IsPackageInstalled@LockScreenWidgetPackageHelperBase@@QEAA_NXZ.c)
 *     LockScreenWidgetPackageHelperBase::TryInstallStoreApplicationAsync$_ResumeCoro$1 @ 0x180151E90 (LockScreenWidgetPackageHelperBase--TryInstallStoreApplicationAsync$_ResumeCoro$1.c)
 * Callees:
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ @ 0x1800F7878 (--1-$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1801014E8 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x180102070 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z @ 0x1801068CC (--8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z.c)
 *     ??8winrt@@YA_NAEBUhstring@0@0@Z @ 0x1801069B0 (--8winrt@@YA_NAEBUhstring@0@0@Z.c)
 *     ??0PackageManager@Deployment@Management@Windows@winrt@@QEAA@XZ @ 0x18013E9B4 (--0PackageManager@Deployment@Management@Windows@winrt@@QEAA@XZ.c)
 *     ??E?$consume_Windows_Foundation_Collections_IIterator@U?$IIterator@U?$IKeyValuePair@Uguid@winrt@@UICuratedTile@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@2@@Collections@Foundation@Windows@winrt@@@Collections@Foundation@Windows@winrt@@U?$IKeyValuePair@Uguid@winrt@@UICuratedTile@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@2@@2345@@impl@winrt@@QEAA@XZ @ 0x1801408AC (--E-$consume_Windows_Foundation_Collections_IIterator@U-$IIterator@U-$IKeyValuePair@Uguid@winrt@.c)
 *     ComparePackageVersions @ 0x180142970 (ComparePackageVersions.c)
 *     ?Current@?$consume_Windows_Foundation_Collections_IIterator@U?$IIterator@UPackage@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UPackage@ApplicationModel@45@@impl@winrt@@QEBA@XZ @ 0x180143A10 (-Current@-$consume_Windows_Foundation_Collections_IIterator@U-$IIterator@UPackage@ApplicationMod.c)
 *     ?FindPackagesForUser@?$consume_Windows_Management_Deployment_IPackageManager@UIPackageManager@Deployment@Management@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@0@Z @ 0x180144658 (-FindPackagesForUser@-$consume_Windows_Management_Deployment_IPackageManager@UIPackageManager@De.c)
 *     ?Id@?$consume_Windows_ApplicationModel_IPackage@UIPackage@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x180149778 (-Id@-$consume_Windows_ApplicationModel_IPackage@UIPackage@ApplicationModel@Windows@winrt@@@impl@.c)
 *     ?Version@?$consume_Windows_ApplicationModel_IPackageId@UIPackageId@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x180152BA4 (-Version@-$consume_Windows_ApplicationModel_IPackageId@UIPackageId@ApplicationModel@Windows@winr.c)
 *     ?begin@?$consume_Windows_Foundation_Collections_IIterable@U?$IIterable@UPackage@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UPackage@ApplicationModel@45@@impl@winrt@@QEBA@XZ @ 0x1801543DC (-begin@-$consume_Windows_Foundation_Collections_IIterable@U-$IIterable@UPackage@ApplicationModel.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8 #try_helpers=1
char __fastcall LockScreenWidgetPackageHelperBase::IsPackageInstalled(
        LockScreenWidgetPackageHelperBase *this,
        const struct winrt::hstring *a2,
        const struct winrt::Windows::ApplicationModel::PackageVersion *a3)
{
  int v5; // esi
  __int64 *v6; // rax
  void (__fastcall ****v7)(_QWORD, __int64 *, __int64 *); // rax
  bool v8; // bl
  int v10; // esi
  _QWORD *v11; // rax
  signed int v12; // eax
  bool v13; // bl
  _QWORD *v14; // rax
  struct IUnknown v15; // [rsp+20h] [rbp-88h] BYREF
  __int64 v16; // [rsp+28h] [rbp-80h] BYREF
  __int64 v17; // [rsp+30h] [rbp-78h] BYREF
  __int64 v18; // [rsp+38h] [rbp-70h] BYREF
  __int64 v19; // [rsp+40h] [rbp-68h] BYREF
  unsigned __int64 v20; // [rsp+48h] [rbp-60h] BYREF
  __int64 v21[4]; // [rsp+50h] [rbp-58h] BYREF
  _QWORD v22[4]; // [rsp+70h] [rbp-38h] BYREF
  void (__fastcall ***v23)(_QWORD, __int64 *, __int64 *); // [rsp+B0h] [rbp+8h] BYREF
  __int64 v24; // [rsp+C8h] [rbp+20h] BYREF

  HIDWORD(v23) = HIDWORD(this);
  v5 = 0;
  LODWORD(v23) = 0;
  v6 = (__int64 *)winrt::Windows::Management::Deployment::PackageManager::PackageManager(&v15);
  v21[0] = *(_QWORD *)a2;
  v22[0] = 0LL;
  winrt::impl::consume_Windows_Management_Deployment_IPackageManager<winrt::Windows::Management::Deployment::IPackageManager>::FindPackagesForUser(
    v6,
    &v24,
    v22,
    v21);
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v15);
  if ( *(_DWORD *)a3 || *((_WORD *)a3 + 2) || *((_WORD *)a3 + 3) )
  {
    winrt::impl::consume_Windows_Foundation_Collections_IIterable<winrt::Windows::Foundation::Collections::IIterable<winrt::Windows::ApplicationModel::Package>,winrt::Windows::ApplicationModel::Package>::begin(
      &v24,
      &v23);
    v17 = 0LL;
    while ( !winrt::Windows::Foundation::operator==(&v23, &v17) )
    {
      winrt::impl::consume_Windows_Foundation_Collections_IIterator<winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::ApplicationModel::Package>,winrt::Windows::ApplicationModel::Package>::Current(
        (__int64 *)&v23,
        (winrt *)&v16);
      v10 = v5 | 1;
      v11 = winrt::impl::consume_Windows_ApplicationModel_IPackage<winrt::Windows::ApplicationModel::IPackage>::Id(
              &v16,
              &v18);
      v15.__vftable = 0LL;
      v12 = (*(__int64 (__fastcall **)(_QWORD, struct IUnknown *))(*(_QWORD *)*v11 + 104LL))(*v11, &v15);
      if ( v12 < 0 )
        winrt::throw_hresult(v12);
      v5 = v10 | 2;
      v13 = winrt::operator==((__int64)&v15, (__int64 *)a2);
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v15);
      winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v18);
      if ( v13 )
      {
        v14 = winrt::impl::consume_Windows_ApplicationModel_IPackage<winrt::Windows::ApplicationModel::IPackage>::Id(
                &v16,
                &v19);
        winrt::impl::consume_Windows_ApplicationModel_IPackageId<winrt::Windows::ApplicationModel::IPackageId>::Version(
          v14,
          &v20);
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v19);
        if ( (int)ComparePackageVersions(v20, *(_QWORD *)a3) >= 0 )
        {
          winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v16);
          winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v17);
          winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v23);
          winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v24);
          return 1;
        }
      }
      winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v16);
      winrt::impl::consume_Windows_Foundation_Collections_IIterator<winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::guid,winrt::WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ICuratedTile>>,winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::guid,winrt::WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ICuratedTile>>::operator++((__int64 *)&v23);
    }
    winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v17);
    winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v23);
    winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v24);
    return 0;
  }
  else
  {
    v23 = 0LL;
    v7 = (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))winrt::impl::consume_Windows_Foundation_Collections_IIterable<winrt::Windows::Foundation::Collections::IIterable<winrt::Windows::ApplicationModel::Package>,winrt::Windows::ApplicationModel::Package>::begin(
                                                                 &v24,
                                                                 &v15);
    v8 = winrt::Windows::Foundation::operator==(v7, &v23) == 0;
    winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v15);
    winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v23);
    winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v24);
    return v8;
  }
}
