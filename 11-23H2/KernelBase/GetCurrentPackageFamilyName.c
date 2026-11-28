/*
 * XREFs of GetCurrentPackageFamilyName @ 0x18006E880
 * Callers:
 *     ValidateAppXAliasFallback @ 0x180004B20 (ValidateAppXAliasFallback.c)
 *     ?Create@StateSpace@@SAJPEAPEAV1@@Z @ 0x18006E288 (-Create@StateSpace@@SAJPEAPEAV1@@Z.c)
 *     ?GetPackageFamilyName@Logging@@CA?BJIPEAG@Z @ 0x18014B090 (-GetPackageFamilyName@Logging@@CA-BJIPEAG@Z.c)
 * Callees:
 *     ?GetPublisherId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x18006E988 (-GetPublisherId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?LockPackageInfoShared@Globals@ARI@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1800B8FB0 (-LockPackageInfoShared@Globals@ARI@@SA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180130BF0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_180130BF0.c)
 */

LONG __stdcall GetCurrentPackageFamilyName(UINT32 *packageFamilyNameLength, PWSTR packageFamilyName)
{
  LONG v4; // ebx
  unsigned __int16 *v5; // rsi
  int v6; // ecx
  __int64 v7; // r8
  UINT32 v8; // ebp
  __int64 v10; // rbx
  const unsigned __int16 *PublisherId; // rax
  size_t v12; // r8
  char v13; // [rsp+40h] [rbp+8h] BYREF

  if ( !packageFamilyNameLength || *packageFamilyNameLength && !packageFamilyName )
    return 87;
  ARI::Globals::LockPackageInfoShared(&v13);
  if ( !ARI::Globals::packageId )
  {
    v4 = 15700;
LABEL_8:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v13);
    return v4;
  }
  v5 = (unsigned __int16 *)*((_QWORD *)ARI::Globals::ppgStatic + 12);
  v6 = v5[22] >> 1;
  v7 = (unsigned int)(v6 - 1);
  v8 = (v5[23] >> 1) + v6;
  if ( *packageFamilyNameLength < v8 )
  {
    *packageFamilyNameLength = v8;
    v4 = 122;
    goto LABEL_8;
  }
  v10 = v7;
  memcpy_0(packageFamilyName, (const void *)((unsigned __int64)(v5 + 28) & -(__int64)(v5[22] != 0)), 2 * v7);
  packageFamilyName[v10] = 95;
  PublisherId = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetPublisherId((ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *)(v5 + 12));
  memcpy_0(&packageFamilyName[v10 + 1], PublisherId, v12);
  *packageFamilyNameLength = v8;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v13);
  return 0;
}
