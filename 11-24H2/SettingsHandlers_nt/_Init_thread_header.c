/*
 * XREFs of _Init_thread_header @ 0x1800613B0
 * Callers:
 *     ?DoGenericAsyncWork@CNotificationDurationSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180095CF0 (-DoGenericAsyncWork@CNotificationDurationSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?GetInstance@AccessibilitySettingsSingletonHelper@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x180096F9C (-GetInstance@AccessibilitySettingsSingletonHelper@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ??$call_once@V_lambda_0e64988457575224279dcb6d61e61bdd_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lambda_0e64988457575224279dcb6d61e61bdd_@@@Z @ 0x1800A167C (--$call_once@V_lambda_0e64988457575224279dcb6d61e61bdd_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lamb.c)
 *     ?GetInstance@KeyboardSettingsSingletonHelper@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1800C1658 (-GetInstance@KeyboardSettingsSingletonHelper@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetInstance@ATRunningStateSingletonHelper@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1800E05C4 (-GetInstance@ATRunningStateSingletonHelper@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?ThreadProc@BrailleDriverSwitcher@Accessibility@SystemSettings@@CAKPEAX@Z @ 0x1800E3FF0 (-ThreadProc@BrailleDriverSwitcher@Accessibility@SystemSettings@@CAKPEAX@Z.c)
 *     ?GetInstance@CAccountFixSingleton@CDPDataModel@SystemSettings@@SAAEAV123@XZ @ 0x1800FAC68 (-GetInstance@CAccountFixSingleton@CDPDataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1801081C0 (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 *     ?GetAlternateNames@DownloadVoicesHelper@Speech@SystemSettings@@CAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@5@@Z @ 0x18012DD5C (-GetAlternateNames@DownloadVoicesHelper@Speech@SystemSettings@@CAJAEBV-$basic_string@GU-$char_tr.c)
 *     ?GetInstance@LanguageWebContentSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x18013F3C8 (-GetInstance@LanguageWebContentSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?IsStickerEditorAppEnabled@@YA_NXZ @ 0x1801639EC (-IsStickerEditorAppEnabled@@YA_NXZ.c)
 *     ?IsRunninOnWinPE@Tsf3OverrideUtil@@YA_NXZ @ 0x1801C6C90 (-IsRunninOnWinPE@Tsf3OverrideUtil@@YA_NXZ.c)
 *     ?IsRunningOnDesktop@Tsf3OverrideUtil@@YA_NXZ @ 0x1801C6DF8 (-IsRunningOnDesktop@Tsf3OverrideUtil@@YA_NXZ.c)
 *     ?IsRunningOnServerSku@Tsf3OverrideUtil@@YA_NXZ @ 0x1801C6E7C (-IsRunningOnServerSku@Tsf3OverrideUtil@@YA_NXZ.c)
 *     ?IsTsf3OverrideEnabled@Tsf3OverrideUtil@@YA_NPEBG0@Z @ 0x1801C6F00 (-IsTsf3OverrideEnabled@Tsf3OverrideUtil@@YA_NPEBG0@Z.c)
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ @ 0x1801E40EC (-GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ.c)
 *     ?GetInstance@LocationSyncEnabledSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1802345EC (-GetInstance@LocationSyncEnabledSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x180250168 (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ?pGetGlobalLock@@YAPEAU_RTL_CRITICAL_SECTION@@XZ @ 0x180290FFC (-pGetGlobalLock@@YAPEAU_RTL_CRITICAL_SECTION@@XZ.c)
 *     ?GetCachedForProcess@UserCache@UserHelpers@@CAAEAUCachedData@12@XZ @ 0x180292730 (-GetCachedForProcess@UserCache@UserHelpers@@CAAEAUCachedData@12@XZ.c)
 *     ?GetCurrent@UserCache@UserHelpers@@SAAEAV12@XZ @ 0x1802927A8 (-GetCurrent@UserCache@UserHelpers@@SAAEAV12@XZ.c)
 *     ?IsValid@UserCache@UserHelpers@@QEAA_NXZ @ 0x1802932E0 (-IsValid@UserCache@UserHelpers@@QEAA_NXZ.c)
 *     ?EnsureBcp47LangsLibraryIsLoaded@@YA_NXZ @ 0x18029BAD4 (-EnsureBcp47LangsLibraryIsLoaded@@YA_NXZ.c)
 *     ?IsTsf3TableTextProfileSupported@Tsf3OverrideUtil@@YA_NPEBG@Z @ 0x18029F74C (-IsTsf3TableTextProfileSupported@Tsf3OverrideUtil@@YA_NPEBG@Z.c)
 *     ?IsStoreBlockedByRemoveStorePolicy@@YA_NXZ @ 0x1802A4F4C (-IsStoreBlockedByRemoveStorePolicy@@YA_NXZ.c)
 * Callees:
 *     _Init_thread_wait_v2 @ 0x180061460 (_Init_thread_wait_v2.c)
 */

void __fastcall Init_thread_header(_DWORD *a1)
{
  EnterCriticalSection(&stru_180407880);
  while ( 1 )
  {
    if ( !*a1 )
    {
      *a1 = -1;
      goto LABEL_7;
    }
    if ( *a1 != -1 )
      break;
    Init_thread_wait_v2();
  }
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL) = Init_global_epoch;
LABEL_7:
  LeaveCriticalSection(&stru_180407880);
}
