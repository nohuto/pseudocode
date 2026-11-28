/*
 * XREFs of ?SetValue@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1800DFCA0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_7529ec996bf893d04f2d467973114278_@@@Z @ 0x18004E940 (--$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 *     ?Initialize@CTimeZoneLogicSingleton@@QEAAJXZ @ 0x1800DF25C (-Initialize@CTimeZoneLogicSingleton@@QEAAJXZ.c)
 *     ?_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z @ 0x1800E13DC (-_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z.c)
 *     ?_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ @ 0x1800E15F0 (-_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CTimeZoneInfoSetting::SetValue(
        SystemSettings::DataModel::CTimeZoneInfoSetting *this,
        HSTRING a2)
{
  const WCHAR *StringRawBuffer; // rbp
  CTimeZoneLogicSingleton *v3; // rcx
  CTimeZoneLogicSingleton *v4; // rcx
  int v5; // ebx
  __int64 v6; // rsi
  unsigned __int64 v7; // rdi
  __int64 v8; // rbx
  CTimeZoneLogicSingleton *v9; // rcx

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  EnterCriticalSection(&stru_180334B48);
  v5 = CTimeZoneLogicSingleton::Initialize(v3);
  if ( v5 >= 0 )
  {
    v6 = 0LL;
    v7 = *((_QWORD *)&xmmword_180334B20 + 1);
    v8 = 0LL;
    if ( *((_QWORD *)&xmmword_180334B20 + 1) )
    {
      while ( CompareStringOrdinal(StringRawBuffer, -1, *(LPCWCH *)(xmmword_180334B20 + 8 * v8), -1, 0) != 2 )
      {
        if ( ++v8 >= v7 )
          goto LABEL_7;
      }
      v6 = v8;
    }
LABEL_7:
    v5 = CTimeZoneLogicSingleton::_SetTimeZone(
           v4,
           (const unsigned __int16 *)(*(_QWORD *)(xmmword_180334B20 + 8 * v6) + 256LL),
           word_180334A18);
    if ( v5 >= 0 )
    {
      CTimeZoneLogicSingleton::_UpdateTimeZone(v9);
      SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_7529ec996bf893d04f2d467973114278_>((__int64)&g_TimeZoneLogicSingleton);
    }
  }
  LeaveCriticalSection(&stru_180334B48);
  return (unsigned int)v5;
}
