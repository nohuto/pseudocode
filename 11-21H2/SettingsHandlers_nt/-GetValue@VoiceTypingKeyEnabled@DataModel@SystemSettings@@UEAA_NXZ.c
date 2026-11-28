/*
 * XREFs of ?GetValue@VoiceTypingKeyEnabled@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800BB7D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::VoiceTypingKeyEnabled::GetValue(
        SystemSettings::DataModel::VoiceTypingKeyEnabled *this)
{
  int v2; // [rsp+58h] [rbp+10h] BYREF
  DWORD v3; // [rsp+60h] [rbp+18h] BYREF

  v2 = 0;
  v3 = 4;
  return RegGetValueW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Input\\Settings",
           L"IsVoiceTypingKeyEnabled",
           0x10u,
           0LL,
           &v2,
           &v3)
      || v2 != 0;
}
