/*
 * XREFs of _SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::RestartMachine_::_1_::catch$37
 * Callers:
 *     <none>
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z
 *     ??$BrailleFoDInstallStatus@PEBG@AccessibilitySettingsTelemetry@@SAX$$QEAPEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@K@Z
 */

__int64 __fastcall SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::RestartMachine_::_1_::catch_37(
        __int64 a1,
        __int64 *a2)
{
  DWORD LastError; // eax
  _QWORD *v4; // rbx
  _QWORD *v5; // rax
  __int64 *v6; // rax

  LastError = GetLastError();
  v4 = (_QWORD *)std::to_wstring((__int64)(a2 + 13), LastError);
  v5 = (_QWORD *)std::wstring::wstring((__int64)(a2 + 17), L"Reboot failed with unknown exception. Error - ");
  std::operator+<unsigned short>(a2 + 9, v5, v4);
  std::wstring::_Tidy_deallocate((__int64)(a2 + 17));
  std::wstring::_Tidy_deallocate((__int64)(a2 + 13));
  v6 = a2 + 9;
  if ( (unsigned __int64)a2[12] >= 8 )
  {
    v6 = (__int64 *)a2[9];
  }
  a2[8] = (__int64)v6;
  AccessibilitySettingsTelemetry::BrailleFoDInstallStatus<unsigned short const *>(a2 + 8);
  std::wstring::_Tidy_deallocate((__int64)(a2 + 9));
  return 0LL;
}
