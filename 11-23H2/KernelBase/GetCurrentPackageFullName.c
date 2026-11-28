/*
 * XREFs of GetCurrentPackageFullName @ 0x1800133A0
 * Callers:
 *     ValidateAppXAliasFallback @ 0x180004B20 (ValidateAppXAliasFallback.c)
 *     RefreshPackageInfo @ 0x180150790 (RefreshPackageInfo.c)
 * Callees:
 *     ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x180014D78 (-GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?LockPackageInfoShared@Globals@ARI@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1800B8FB0 (-LockPackageInfoShared@Globals@ARI@@SA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180130BF0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_180130BF0.c)
 */

LONG __stdcall GetCurrentPackageFullName(UINT32 *packageFullNameLength, PWSTR packageFullName)
{
  LONG v4; // ebx
  __int64 v5; // rcx
  unsigned int v6; // eax
  ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *v7; // rcx
  UINT32 v8; // edi
  const unsigned __int16 *FullName; // rax
  size_t v11; // r9
  char v12; // [rsp+30h] [rbp+8h] BYREF

  if ( !packageFullNameLength || *packageFullNameLength && !packageFullName )
    return 87;
  ARI::Globals::LockPackageInfoShared(&v12);
  if ( !ARI::Globals::packageId )
  {
    v4 = 15700;
LABEL_8:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v12);
    return v4;
  }
  v5 = *((_QWORD *)ARI::Globals::ppgStatic + 12);
  v6 = *(unsigned __int16 *)(v5 + 54);
  v7 = (ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *)(v5 + 24);
  v8 = v6 >> 1;
  if ( *packageFullNameLength < v6 >> 1 )
  {
    *packageFullNameLength = v8;
    v4 = 122;
    goto LABEL_8;
  }
  FullName = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetFullName(v7);
  memcpy_0(packageFullName, FullName, v11);
  *packageFullNameLength = v8;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v12);
  return 0;
}
