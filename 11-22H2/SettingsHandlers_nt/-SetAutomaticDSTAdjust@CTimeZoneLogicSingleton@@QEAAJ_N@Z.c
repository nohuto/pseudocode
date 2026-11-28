/*
 * XREFs of ?SetAutomaticDSTAdjust@CTimeZoneLogicSingleton@@QEAAJ_N@Z @ 0x1800DAEA8
 * Callers:
 *     ?SetValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800DB130 (-SetValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180026C78 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ @ 0x1800DA544 (-InitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ.c)
 *     ?_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z @ 0x1800DC688 (-_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z.c)
 *     ?_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ @ 0x1800DC868 (-_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTimeZoneLogicSingleton::SetAutomaticDSTAdjust(_RTL_CRITICAL_SECTION *this, bool a2)
{
  int updated; // ebx
  _RTL_CRITICAL_SECTION *v4; // rcx
  CTimeZoneLogicSingleton *v5; // rcx
  CTimeZoneLogicSingleton *v6; // rcx
  _RTL_CRITICAL_SECTION *v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = this;
  updated = 1;
  EnterCriticalSection(&stru_180387058);
  v8 = &stru_180387058;
  CTimeZoneLogicSingleton::InitTimeZoneGlobals(v4);
  if ( word_180386F28 != a2 )
  {
    updated = CTimeZoneLogicSingleton::_UpdateTimeZone(v5);
    if ( updated >= 0 )
      updated = CTimeZoneLogicSingleton::_SetTimeZone(v6, (const unsigned __int16 *)word_180386F2A, a2);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
  return (unsigned int)updated;
}
