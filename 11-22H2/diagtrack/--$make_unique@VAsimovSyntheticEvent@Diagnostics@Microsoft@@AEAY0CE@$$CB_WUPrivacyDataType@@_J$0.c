/*
 * XREFs of ??$make_unique@VAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAY0CE@$$CB_WUPrivacyDataType@@_J$0A@@std@@YA?AV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@0@AEAY0CE@$$CB_W$$QEAUPrivacyDataType@@$$QEA_J@Z @ 0x1801B304C
 * Callers:
 *     ?OnAcPowerStateChanged@SystemStateManager@Diagnostics@Microsoft@@AEAAXAEBU_SEB_EVENT_HEADER@@@Z @ 0x1801B6774 (-OnAcPowerStateChanged@SystemStateManager@Diagnostics@Microsoft@@AEAAXAEBU_SEB_EVENT_HEADER@@@Z.c)
 * Callees:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180076D7C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::IAsimovEvent **__fastcall std::make_unique<Microsoft::Diagnostics::AsimovSyntheticEvent,wchar_t const (&)[36],PrivacyDataType,__int64,0>(
        Microsoft::Diagnostics::IAsimovEvent **a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4)
{
  _QWORD v8[2]; // [rsp+50h] [rbp-18h] BYREF
  Microsoft::Diagnostics::IAsimovEvent *v9; // [rsp+78h] [rbp+10h]

  v9 = (Microsoft::Diagnostics::IAsimovEvent *)operator new(0x4A0uLL);
  v8[0] = L"SystemStateManager_BatterySession_1";
  v8[1] = 35LL;
  *a1 = Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(v9, (__int64)v8, *a3, *a4, 0, 0, 0);
  return a1;
}
