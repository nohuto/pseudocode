/*
 * XREFs of ?InitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ @ 0x1800DA544
 * Callers:
 *     ?Initialize@CTimeZoneLogicSingleton@@QEAAJXZ @ 0x1800DA5A4 (-Initialize@CTimeZoneLogicSingleton@@QEAAJXZ.c)
 *     ?SetAutomaticDSTAdjust@CTimeZoneLogicSingleton@@QEAAJ_N@Z @ 0x1800DAEA8 (-SetAutomaticDSTAdjust@CTimeZoneLogicSingleton@@QEAAJ_N@Z.c)
 *     ?_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800DC348 (-_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180026C78 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

void __fastcall CTimeZoneLogicSingleton::InitTimeZoneGlobals(_RTL_CRITICAL_SECTION *this)
{
  _RTL_CRITICAL_SECTION *v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = this;
  EnterCriticalSection(&stru_180387058);
  v1 = &stru_180387058;
  if ( !HIBYTE(word_180387050) )
  {
    InitializeCriticalSection(&stru_180395E20);
    HIBYTE(word_180387050) = 1;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v1);
}
