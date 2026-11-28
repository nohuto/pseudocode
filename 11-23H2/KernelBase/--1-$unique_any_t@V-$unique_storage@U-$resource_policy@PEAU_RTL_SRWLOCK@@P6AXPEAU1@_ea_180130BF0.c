/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180130BF0
 * Callers:
 *     GetCurrentPackageInfo3 @ 0x180012ED0 (GetCurrentPackageInfo3.c)
 *     GetCurrentPackageFullName @ 0x1800133A0 (GetCurrentPackageFullName.c)
 *     GetCurrentPackageFamilyName @ 0x18006E880 (GetCurrentPackageFamilyName.c)
 *     GetCurrentPackageId @ 0x18007CB50 (GetCurrentPackageId.c)
 *     GetCurrentPackageResourcesContext @ 0x180085760 (GetCurrentPackageResourcesContext.c)
 *     GetCurrentPackageApplicationResourcesContext @ 0x180086590 (GetCurrentPackageApplicationResourcesContext.c)
 *     GetCurrentPackageGlobalizationContext @ 0x180089390 (GetCurrentPackageGlobalizationContext.c)
 *     GetCurrentPackageApplicationContext @ 0x180089510 (GetCurrentPackageApplicationContext.c)
 *     _lambda_357424f518318ef31004e033afaefdb2_::operator() @ 0x1800B8EAC (_lambda_357424f518318ef31004e033afaefdb2_--operator().c)
 *     ?query_config@?$config_api@Vregistry_store@fc@@@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z @ 0x1800E7D40 (-query_config@-$config_api@Vregistry_store@fc@@@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_In.c)
 *     GetPackageGraphRevisionId @ 0x180150610 (GetPackageGraphRevisionId.c)
 *     RefreshPackageInfo @ 0x180150790 (RefreshPackageInfo.c)
 *     GetCurrentPackageContext @ 0x1801578F0 (GetCurrentPackageContext.c)
 *     GetCurrentPackageSecurityContext @ 0x180157980 (GetCurrentPackageSecurityContext.c)
 *     GetCurrentTargetPlatformContext @ 0x1801579F0 (GetCurrentTargetPlatformContext.c)
 * Callees:
 *     ReleaseSRWLockShared_0 @ 0x18016D3AC (ReleaseSRWLockShared_0.c)
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(
        RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v1; // rcx

  v1 = *a1;
  if ( v1 )
    ReleaseSRWLockShared_0(v1);
}
