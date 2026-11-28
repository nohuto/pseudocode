/*
 * XREFs of _lambda_357424f518318ef31004e033afaefdb2_::operator() @ 0x1800B1A50
 * Callers:
 *     GetCurrentPackagePath2 @ 0x1800B18B0 (GetCurrentPackagePath2.c)
 * Callees:
 *     ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x18002A2E0 (-GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800B1FF4 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockShared@.c)
 *     GetStagedPackagePathByFullName2 @ 0x1800B2500 (GetStagedPackagePathByFullName2.c)
 */

__int64 __fastcall lambda_357424f518318ef31004e033afaefdb2_::operator()(_QWORD **a1)
{
  _QWORD *v1; // rsi
  _DWORD *v2; // rax
  const unsigned __int16 *FullName; // rax
  unsigned int v5; // r10d
  unsigned int StagedPackagePathByFullName2; // ebx
  _RTL_SRWLOCK *v7; // [rsp+20h] [rbp-18h] BYREF

  v1 = *a1;
  v2 = (_DWORD *)**a1;
  if ( !v2 || *v2 && !*a1[1] )
    return 87LL;
  RtlAcquireSRWLockShared(&ARI::Globals::s_packageInfoLock);
  v7 = &ARI::Globals::s_packageInfoLock;
  if ( ARI::Globals::packageId )
  {
    FullName = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetFullName((ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *)(*((_QWORD *)ARI::Globals::ppgStatic + 13) + 24LL));
    StagedPackagePathByFullName2 = GetStagedPackagePathByFullName2(FullName, v5, *v1);
    RtlReleaseSRWLockShared(&ARI::Globals::s_packageInfoLock);
    return StagedPackagePathByFullName2;
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v7);
    return 15700LL;
  }
}
