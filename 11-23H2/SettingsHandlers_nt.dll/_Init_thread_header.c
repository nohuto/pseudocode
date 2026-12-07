/*
 * XREFs of _Init_thread_header
 * Callers:
 *     ??$call_once@V_lambda_0e64988457575224279dcb6d61e61bdd_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lambda_0e64988457575224279dcb6d61e61bdd_@@@Z
 *     ?DoGenericAsyncWork@CNotificationDurationSetting@DataModel@SystemSettings@@UEAAXXZ
 *     ?GetAccentVariants@AccentColors@@SAXKMMM_NQEAK@Z
 *     ?GetAlternateNames@DownloadVoicesHelper@Speech@SystemSettings@@CAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@5@@Z
 *     ?GetCachedForProcess@UserCache@UserHelpers@@CAAEAUCachedData@12@XZ
 *     ?GetCurrent@UserCache@UserHelpers@@SAAEAV12@XZ
 *     ?GetInstance@CAccountFixSingleton@CDPDataModel@SystemSettings@@SAAEAV123@XZ
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ
 *     ?IsRunningOnDesktop@Tsf3OverrideUtil@@YA_NXZ
 *     ?IsRunningOnServerSku@Tsf3OverrideUtil@@YA_NXZ
 *     ?IsRunninOnWinPE@Tsf3OverrideUtil@@YA_NXZ
 *     ?IsSoftLandingEnabled@@YA_N_N@Z
 *     ?IsStickerEditorAppEnabled@@YA_NXZ
 *     ?IsStoreBlockedByRemoveStorePolicy@@YA_NXZ
 *     ?IsTsf3OverrideEnabled@Tsf3OverrideUtil@@YA_NPEBG0@Z
 *     ?IsValid@UserCache@UserHelpers@@QEAA_NXZ
 *     ?ShouldUseInternal@Policy@CreativeFramework@@YA_NXZ
 *     ?StrtodDiyFp@internal@tip_rapidjson@@YA_NPEBD_K1HPEAN@Z
 *     ?ThreadProc@BrailleDriverSwitcher@Accessibility@SystemSettings@@CAKPEAX@Z
 * Callees:
 *     _Init_thread_wait
 */

void __fastcall Init_thread_header(_DWORD *a1)
{
  EnterCriticalSection(&stru_180381D90);
  while ( 1 )
  {
    if ( !*a1 )
    {
      *a1 = -1;
      goto LABEL_7;
    }
    if ( *a1 != -1 )
    {
      break;
    }
    Init_thread_wait(0x64u);
  }
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL) = Init_global_epoch;
LABEL_7:
  LeaveCriticalSection(&stru_180381D90);
}
