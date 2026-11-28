/*
 * XREFs of _SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::RestartMachine_::_1_::catch$37 @ 0x1802601A0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800244B4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x18002A2A4 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$BrailleFoDInstallStatus@PEBG@AccessibilitySettingsTelemetry@@SAX$$QEAPEBG@Z @ 0x18002B4A8 (--$BrailleFoDInstallStatus@PEBG@AccessibilitySettingsTelemetry@@SAX$$QEAPEBG@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@K@Z @ 0x180051668 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@K@Z.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::RestartMachine_::_1_::catch_37(
        __int64 a1,
        __int64 *a2)
{
  DWORD LastError; // eax
  __int64 v4; // rbx
  _QWORD *v5; // rax
  __int64 *v6; // rax

  LastError = GetLastError();
  v4 = std::to_wstring((__int64)(a2 + 13), LastError);
  v5 = std::wstring::wstring(a2 + 17, (__int64)L"Reboot failed with unknown exception. Error - ");
  std::operator+<unsigned short>((__int64)(a2 + 9), (__int64)v5, v4);
  std::wstring::_Tidy_deallocate((__int64)(a2 + 17));
  std::wstring::_Tidy_deallocate((__int64)(a2 + 13));
  v6 = a2 + 9;
  if ( (unsigned __int64)a2[12] >= 8 )
    v6 = (__int64 *)a2[9];
  a2[8] = (__int64)v6;
  AccessibilitySettingsTelemetry::BrailleFoDInstallStatus<unsigned short const *>(a2 + 8);
  std::wstring::_Tidy_deallocate((__int64)(a2 + 9));
  return 0LL;
}
