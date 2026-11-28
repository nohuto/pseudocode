/*
 * XREFs of GetCurrentPackageGlobalizationContext @ 0x180089390
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentGlobalizationResourceIndex@ProcessPackageGraphEntry@ARI@@QEBAJPEAI@Z @ 0x180089428 (-GetCurrentGlobalizationResourceIndex@ProcessPackageGraphEntry@ARI@@QEBAJPEAI@Z.c)
 *     ?LockPackageInfoShared@Globals@ARI@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1800B8FB0 (-LockPackageInfoShared@Globals@ARI@@SA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180130BF0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_180130BF0.c)
 */

__int64 __fastcall GetCurrentPackageGlobalizationContext(unsigned int a1, __int64 a2, _QWORD *a3)
{
  ARI::ProcessPackageGraphEntry *v6; // rcx
  unsigned int CurrentGlobalizationResourceIndex; // ebx
  __int64 v8; // rdx
  unsigned int v9; // [rsp+40h] [rbp+18h] BYREF
  char v10; // [rsp+48h] [rbp+20h] BYREF

  if ( !a3 )
    return 87LL;
  ARI::Globals::LockPackageInfoShared(&v10);
  if ( ARI::Globals::packageId )
  {
    if ( !a1 )
    {
      CurrentGlobalizationResourceIndex = ARI::ProcessPackageGraphEntry::GetCurrentGlobalizationResourceIndex(v6, &v9);
      if ( CurrentGlobalizationResourceIndex )
        goto LABEL_12;
      a1 = v9;
    }
    if ( a1 < *((_DWORD *)ARI::Globals::ppgStatic + 40)
      && (v8 = *(_QWORD *)(*((_QWORD *)ARI::Globals::ppgStatic + 21) + 8LL * a1)) != 0 )
    {
      *a3 = v8;
      CurrentGlobalizationResourceIndex = 0;
    }
    else
    {
      CurrentGlobalizationResourceIndex = 1168;
    }
    goto LABEL_12;
  }
  CurrentGlobalizationResourceIndex = 15700;
LABEL_12:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v10);
  return CurrentGlobalizationResourceIndex;
}
