/*
 * XREFs of ?SetValue@MagnifierTextInsertionPointTrackingSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800CC960
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DFDC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MagnifierTextCaretCentering@_K@AccessibilitySettingsTelemetry@@SAX$$QEA_K@Z @ 0x1800C2BE0 (--$MagnifierTextCaretCentering@_K@AccessibilitySettingsTelemetry@@SAX$$QEA_K@Z.c)
 *     ?SetValue@CInBoxATRegListSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800E1720 (-SetValue@CInBoxATRegListSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::MagnifierTextInsertionPointTrackingSetting::SetValue(
        SystemSettings::DataModel::MagnifierTextInsertionPointTrackingSetting *this,
        HSTRING a2)
{
  int v3; // eax
  const char *v4; // r9
  __int64 result; // rax
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  v3 = SystemSettings::DataModel::CInBoxATRegListSetting::SetValue(this, a2);
  try
  {
    if ( v3 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2750LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
        (const char *)(unsigned int)v3,
        v6);
    v8 = *((_QWORD *)this + 31);
    AccessibilitySettingsTelemetry::MagnifierTextCaretCentering<unsigned __int64>(&v8);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xAC2,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
                           v4);
  }
  return result;
}
