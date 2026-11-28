/*
 * XREFs of GetCurrentPackageSecurityContext @ 0x180157980
 * Callers:
 *     <none>
 * Callees:
 *     ?LockPackageInfoShared@Globals@ARI@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1800B8FB0 (-LockPackageInfoShared@Globals@ARI@@SA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180130BF0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_180130BF0.c)
 */

__int64 __fastcall GetCurrentPackageSecurityContext(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  __int64 v5; // rcx
  RTL_SRWLOCK *v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  if ( !a2 )
    return 87LL;
  ARI::Globals::LockPackageInfoShared((__int64)&v6);
  if ( ARI::Globals::packageId )
  {
    v5 = *((_QWORD *)ARI::Globals::ppgStatic + 10);
    if ( v5 )
      *a2 = v5;
    else
      v2 = 1168;
  }
  else
  {
    v2 = 15700;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v6);
  return v2;
}
