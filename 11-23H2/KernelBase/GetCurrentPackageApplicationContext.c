/*
 * XREFs of GetCurrentPackageApplicationContext @ 0x180089510
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPackageApplicationContextFromPackageGraph@ReservedForLocalUse@@YAJAEBVProcessPackageGraphEntry@ARI@@IIPEAPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@@Z @ 0x180089580 (-GetPackageApplicationContextFromPackageGraph@ReservedForLocalUse@@YAJAEBVProcessPackageGraphEnt.c)
 *     ?LockPackageInfoShared@Globals@ARI@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1800B8FB0 (-LockPackageInfoShared@Globals@ARI@@SA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180130BF0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_180130BF0.c)
 */

__int64 __fastcall GetCurrentPackageApplicationContext(
        struct ARI::ProcessPackageGraphEntry *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned int v3; // edi
  unsigned int v4; // ebx
  unsigned int v6; // r8d
  unsigned int PackageApplicationContextFromPackageGraph; // ebx
  struct _PACKAGE_APPLICATION_CONTEXT_REFERENCE **v8; // [rsp+20h] [rbp-8h]
  char v9; // [rsp+40h] [rbp+18h] BYREF

  v3 = a3;
  v4 = (unsigned int)a1;
  if ( !a3 )
    return 87LL;
  ARI::Globals::LockPackageInfoShared(&v9);
  if ( ARI::Globals::packageId )
  {
    if ( !v4 )
      v4 = *((_DWORD *)ARI::Globals::ppgStatic + 30);
    PackageApplicationContextFromPackageGraph = ReservedForLocalUse::GetPackageApplicationContextFromPackageGraph(
                                                  ARI::Globals::ppgStatic,
                                                  (const struct ARI::ProcessPackageGraphEntry *)v4,
                                                  v6,
                                                  v3,
                                                  v8);
  }
  else
  {
    PackageApplicationContextFromPackageGraph = 15700;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v9);
  return PackageApplicationContextFromPackageGraph;
}
