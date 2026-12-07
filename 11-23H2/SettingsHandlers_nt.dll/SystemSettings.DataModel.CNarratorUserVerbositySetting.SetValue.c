/*
 * XREFs of ?SetValue@CNarratorUserVerbositySetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$UserVerbosityLevel@AEAPEBG@AccessibilitySettingsTelemetry@@SAXAEAPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetValue@CInBoxATRegListSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorUserVerbositySetting::SetValue(
        SystemSettings::DataModel::CNarratorUserVerbositySetting *this,
        SystemSettings::DataModel *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  UINT32 length; // [rsp+40h] [rbp+18h] BYREF
  PCWSTR StringRawBuffer; // [rsp+48h] [rbp+20h] BYREF

  v3 = SystemSettings::DataModel::CInBoxATRegListSetting::SetValue(this, a2);
  v4 = v3;
  if ( v3 >= 0 )
  {
    length = 0;
    StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)a2, &length);
    AccessibilitySettingsTelemetry::UserVerbosityLevel<unsigned short const * &>((__int64 *)&StringRawBuffer);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1645LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
}
