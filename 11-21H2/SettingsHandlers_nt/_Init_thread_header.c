/*
 * XREFs of _Init_thread_header @ 0x180012700
 * Callers:
 *     ?DoGenericAsyncWork@CNotificationDurationSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180050BC0 (-DoGenericAsyncWork@CNotificationDurationSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?get_ambient_scheduler@Concurrency@@YAAEBV?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@XZ @ 0x180064A68 (-get_ambient_scheduler@Concurrency@@YAAEBV-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@X.c)
 *     ?ThreadProc@BrailleDriverSwitcher@Accessibility@SystemSettings@@CAKPEAX@Z @ 0x180082860 (-ThreadProc@BrailleDriverSwitcher@Accessibility@SystemSettings@@CAKPEAX@Z.c)
 *     ?GetInstance@CAccountFixSingleton@CDPDataModel@SystemSettings@@SAAEAV123@XZ @ 0x18009B518 (-GetInstance@CAccountFixSingleton@CDPDataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1800AE854 (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 *     ?GetAlternateNames@DownloadVoicesHelper@Speech@SystemSettings@@CAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@5@@Z @ 0x1800D4D98 (-GetAlternateNames@DownloadVoicesHelper@Speech@SystemSettings@@CAJAEBV-$basic_string@GU-$char_tr.c)
 *     ?DoesSpotlightCDMKeyExist@Personalization@SystemSettings@@YA_NXZ @ 0x1801436D4 (-DoesSpotlightCDMKeyExist@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x1801C559C (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetCurrent@UserCache@UserHelpers@@SAAEAV12@XZ @ 0x180218BF0 (-GetCurrent@UserCache@UserHelpers@@SAAEAV12@XZ.c)
 *     ?GetHKUForCurrentOnlyUser@UserHelpers@@YA?AV?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@XZ @ 0x18021B2E0 (-GetHKUForCurrentOnlyUser@UserHelpers@@YA-AV-$shared_any_t@V-$shared_storage@V-$unique_any_t@V-$.c)
 *     ?GetAccentVariants@AccentColors@@SAXKMMM_NQEAK@Z @ 0x1802201D8 (-GetAccentVariants@AccentColors@@SAXKMMM_NQEAK@Z.c)
 *     ?IsStoreBlockedByRemoveStorePolicy@@YA_NXZ @ 0x1802236E8 (-IsStoreBlockedByRemoveStorePolicy@@YA_NXZ.c)
 * Callees:
 *     _Init_thread_wait @ 0x1800127C4 (_Init_thread_wait.c)
 */

void __fastcall Init_thread_header(_DWORD *a1)
{
  EnterCriticalSection(&stru_18033AA68);
  while ( 1 )
  {
    if ( !*a1 )
    {
      *a1 = -1;
      goto LABEL_7;
    }
    if ( *a1 != -1 )
      break;
    Init_thread_wait(0x64u);
  }
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL) = Init_global_epoch;
LABEL_7:
  LeaveCriticalSection(&stru_18033AA68);
}
