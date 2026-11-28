/*
 * XREFs of ?GetValue@VoiceTypingKeyEnabled@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800BF610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::VoiceTypingKeyEnabled::GetValue(
        SystemSettings::DataModel::VoiceTypingKeyEnabled *this)
{
  int pvData; // [rsp+50h] [rbp+8h] BYREF
  DWORD pcbData; // [rsp+58h] [rbp+10h] BYREF

  if ( *((_BYTE *)this + 208) )
    return *((_BYTE *)this + 209);
  pvData = 0;
  pcbData = 4;
  return RegGetValueW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Input\\Settings",
           L"IsVoiceTypingKeyEnabled",
           0x10u,
           0LL,
           &pvData,
           &pcbData)
      || pvData != 0;
}
