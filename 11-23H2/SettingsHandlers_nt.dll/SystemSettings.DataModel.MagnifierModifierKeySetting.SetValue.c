/*
 * XREFs of ?SetValue@MagnifierModifierKeySetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MagnifierModifierKey@AEAPEBG@AccessibilitySettingsTelemetry@@SAXAEAPEBG@Z
 *     ?SetValue@CInBoxATRegListSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::DataModel::MagnifierModifierKeySetting::SetValue(
        SystemSettings::DataModel::MagnifierModifierKeySetting *this,
        SystemSettings::DataModel *a2)
{
  int v3; // eax
  const char *v4; // r9
  __int64 result; // rax
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  UINT32 length; // [rsp+40h] [rbp+18h] BYREF
  PCWSTR StringRawBuffer; // [rsp+48h] [rbp+20h] BYREF

  v3 = SystemSettings::DataModel::CInBoxATRegListSetting::SetValue(this, a2);
  try
  {
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        513LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
        (const char *)(unsigned int)v3,
        v6);
    }
    length = 0;
    StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)a2, &length);
    AccessibilitySettingsTelemetry::MagnifierModifierKey<unsigned short const * &>((__int64 *)&StringRawBuffer);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x209,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
                           v4);
  }
  return result;
}
