/*
 * XREFs of ?SetAutomaticDSTAdjust@CTimeZoneLogicSingleton@@QEAAJ_N@Z @ 0x180135838
 * Callers:
 *     ?SetValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180135AC0 (-SetValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180023AF0 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ @ 0x180134E84 (-InitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ.c)
 *     ?_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z @ 0x180136EAC (-_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z.c)
 *     ?_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ @ 0x180137030 (-_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ.c)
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
  EnterCriticalSection(&stru_1803F9958);
  v8 = &stru_1803F9958;
  CTimeZoneLogicSingleton::InitTimeZoneGlobals(v4);
  if ( word_1803F9828 != a2 )
  {
    updated = CTimeZoneLogicSingleton::_UpdateTimeZone(v5);
    if ( updated >= 0 )
      updated = CTimeZoneLogicSingleton::_SetTimeZone(v6, (const unsigned __int16 *)word_1803F982A, a2);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
  return (unsigned int)updated;
}
