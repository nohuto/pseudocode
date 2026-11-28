/*
 * XREFs of ?SetTimeZoneByDisplayName@CTimeZoneLogicSingleton@@QEAAJPEBG@Z @ 0x180135948
 * Callers:
 *     ?SetValue@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180135C90 (-SetValue@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_7529ec996bf893d04f2d467973114278_@@@Z @ 0x180023630 (--$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180023AF0 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Initialize@CTimeZoneLogicSingleton@@QEAAJXZ @ 0x180134EE4 (-Initialize@CTimeZoneLogicSingleton@@QEAAJXZ.c)
 *     ?_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z @ 0x180136EAC (-_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z.c)
 *     ?_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ @ 0x180137030 (-_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTimeZoneLogicSingleton::SetTimeZoneByDisplayName(_RTL_CRITICAL_SECTION *this, const WCHAR *a2)
{
  _RTL_CRITICAL_SECTION *v3; // rcx
  CTimeZoneLogicSingleton *v4; // rcx
  int v5; // ebx
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rsi
  unsigned __int64 i; // rbx
  CTimeZoneLogicSingleton *v9; // rcx
  unsigned __int64 v10; // rdx
  _RTL_CRITICAL_SECTION *v12; // [rsp+40h] [rbp+8h] BYREF

  v12 = this;
  EnterCriticalSection(&stru_1803F9958);
  v12 = &stru_1803F9958;
  v5 = CTimeZoneLogicSingleton::Initialize(v3);
  if ( v5 >= 0 )
  {
    v6 = 0LL;
    v7 = (unsigned __int64)*(&xmmword_1803F9930 + 1);
    for ( i = 0LL; i < v7; ++i )
    {
      if ( CompareStringOrdinal(a2, -1, *((LPCWCH *)xmmword_1803F9930 + i), -1, 0) == 2 )
      {
        v6 = i;
        break;
      }
    }
    v5 = CTimeZoneLogicSingleton::_SetTimeZone(
           v4,
           (const unsigned __int16 *)(*((_QWORD *)xmmword_1803F9930 + v6) + 256LL),
           word_1803F9828);
    if ( v5 >= 0 )
    {
      CTimeZoneLogicSingleton::_UpdateTimeZone(v9);
      SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_7529ec996bf893d04f2d467973114278_>(
        (_RTL_CRITICAL_SECTION *)&g_TimeZoneLogicSingleton,
        v10);
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v12);
  return (unsigned int)v5;
}
