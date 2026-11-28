/*
 * XREFs of GetCurrentPackageApplicationContext @ 0x180112050
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800B1FF4 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockShared@.c)
 *     ?GetPackageApplicationContextFromPackageGraph@ReservedForLocalUse@@YAJAEBVProcessPackageGraphEntry@ARI@@IIPEAPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@@Z @ 0x1801254F0 (-GetPackageApplicationContextFromPackageGraph@ReservedForLocalUse@@YAJAEBVProcessPackageGraphEnt.c)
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
  struct _PACKAGE_APPLICATION_CONTEXT_REFERENCE **v8; // [rsp+20h] [rbp-18h] BYREF

  v3 = a3;
  v4 = (unsigned int)a1;
  if ( !a3 )
    return 87LL;
  RtlAcquireSRWLockShared(&ARI::Globals::s_packageInfoLock);
  v8 = (struct _PACKAGE_APPLICATION_CONTEXT_REFERENCE **)&ARI::Globals::s_packageInfoLock;
  if ( ARI::Globals::packageId )
  {
    if ( !v4 )
      v4 = *((_DWORD *)ARI::Globals::ppgStatic + 32);
    PackageApplicationContextFromPackageGraph = ReservedForLocalUse::GetPackageApplicationContextFromPackageGraph(
                                                  ARI::Globals::ppgStatic,
                                                  (const struct ARI::ProcessPackageGraphEntry *)v4,
                                                  v6,
                                                  v3,
                                                  v8);
    RtlReleaseSRWLockShared(&ARI::Globals::s_packageInfoLock);
    return PackageApplicationContextFromPackageGraph;
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((_RTL_SRWLOCK **)&v8);
    return 15700LL;
  }
}
