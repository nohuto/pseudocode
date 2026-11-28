/*
 * XREFs of ?IsAllowedTimerName@UtcApiManager@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802034C4
 * Callers:
 *     ?ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z @ 0x1801F8040 (-ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z.c)
 *     ?GetTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEAUtagUTC_TIMER_CONFIGURATION@@PEAH@Z @ 0x180202E30 (-GetTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEAUtagUTC_TIMER_CONFIGURA.c)
 *     ?UpdateTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WUtagUTC_TIMER_CONFIGURATION@@@Z @ 0x180208F20 (-UpdateTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WUtagUTC_TIMER_CONFIGURA.c)
 * Callees:
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800ACE90 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

char __fastcall Microsoft::Diagnostics::UtcApiManager::IsAllowedTimerName(__int64 a1, __int128 *a2)
{
  char v3; // bl
  __int128 v4; // xmm1
  __int128 v5; // xmm1
  __int128 v7; // [rsp+20h] [rbp-20h] BYREF
  __int128 v8; // [rsp+30h] [rbp-10h] BYREF

  v8 = *a2;
  v7 = *(_OWORD *)&off_1803809C0;
  v3 = 0;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v8, (__int64 *)&v7) )
    return 1;
  v4 = *a2;
  v8 = *(_OWORD *)&off_1803809D0;
  v7 = v4;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v7, (__int64 *)&v8) )
    return 1;
  v5 = *a2;
  v8 = *(_OWORD *)&off_1803809B0;
  v7 = v5;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v7, (__int64 *)&v8) )
    return 1;
  return v3;
}
