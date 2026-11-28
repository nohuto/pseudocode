/*
 * XREFs of ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x180056644
 * Callers:
 *     ?GetProcessElevationStates@@YAJPEAW4LuaElevationStates@@@Z @ 0x18004A724 (-GetProcessElevationStates@@YAJPEAW4LuaElevationStates@@@Z.c)
 *     ?IsRemovableDevicePathHelper@@YAJPEBG@Z @ 0x180056314 (-IsRemovableDevicePathHelper@@YAJPEBG@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800DA32C (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@.c)
 *     ?SetLogonTaskAdditionalThread@@YAXW4LogonTaskAdditionalThread@@W4LogonTaskAdditionalThreadFlags@@KK@Z @ 0x1800DA338 (-SetLogonTaskAdditionalThread@@YAXW4LogonTaskAdditionalThread@@W4LogonTaskAdditionalThreadFlags@.c)
 *     _lambda_86e0096c713e5244ee07474027fca75b_::operator() @ 0x18010B540 (_lambda_86e0096c713e5244ee07474027fca75b_--operator().c)
 *     ?_IsCaseSensitiveFolder@CIconCache@@AEAAHPEBG@Z @ 0x180114EE0 (-_IsCaseSensitiveFolder@CIconCache@@AEAAHPEBG@Z.c)
 *     ?EnsureReady@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJK@Z @ 0x18016704C (-EnsureReady@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJK@Z.c)
 *     ?IsUserAdminMember@@YA_NXZ @ 0x1802C27CC (-IsUserAdminMember@@YA_NXZ.c)
 *     ?GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z @ 0x1803212DC (-GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z.c)
 *     ?GetBusType@CMtPtLocal@@AEAAJPEAW4_STORAGE_BUS_TYPE@@@Z @ 0x180441874 (-GetBusType@CMtPtLocal@@AEAAJPEAW4_STORAGE_BUS_TYPE@@@Z.c)
 *     ?IsHotPluggable@@YA_NPEBG@Z @ 0x180443224 (-IsHotPluggable@@YA_NPEBG@Z.c)
 *     ?CreateFileWithSize@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KK_K0PEAPEAX@Z @ 0x180548FA0 (-CreateFileWithSize@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KK_K0PEAPEAX@Z.c)
 *     ?_IsMenuHandlerRegisteredForNativeCpu@@YA_NPEBG@Z @ 0x180643BC8 (-_IsMenuHandlerRegisteredForNativeCpu@@YA_NPEBG@Z.c)
 *     ?CheckCallerCapability@CallerIdentity@@YAJPEBGPEA_N@Z @ 0x1806898C8 (-CheckCallerCapability@CallerIdentity@@YAJPEBGPEA_N@Z.c)
 *     ?CheckCapabilityFromProcessHandle@CallerIdentity@@YAJPEAXPEBGPEA_N@Z @ 0x1806899BC (-CheckCapabilityFromProcessHandle@CallerIdentity@@YAJPEAXPEBGPEA_N@Z.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
int __fastcall wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(
        void **a1)
{
  char *v1; // rcx
  int result; // eax

  v1 = (char *)*a1;
  result = (_DWORD)v1 - 1;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v1);
  return result;
}
