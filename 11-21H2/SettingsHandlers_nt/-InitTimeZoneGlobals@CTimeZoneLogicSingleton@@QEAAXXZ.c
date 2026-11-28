/*
 * XREFs of ?InitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ @ 0x1800DF204
 * Callers:
 *     ?Initialize@CTimeZoneLogicSingleton@@QEAAJXZ @ 0x1800DF25C (-Initialize@CTimeZoneLogicSingleton@@QEAAJXZ.c)
 *     ?SetValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800DFAC0 (-SetValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800E0F28 (-_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CTimeZoneLogicSingleton::InitTimeZoneGlobals(CTimeZoneLogicSingleton *this)
{
  EnterCriticalSection(&stru_180334B48);
  if ( !HIBYTE(word_180334B40) )
  {
    InitializeCriticalSection(&stru_1803481A0);
    HIBYTE(word_180334B40) = 1;
  }
  LeaveCriticalSection(&stru_180334B48);
}
