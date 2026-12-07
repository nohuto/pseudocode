/*
 * XREFs of ?CreateContactHarvesterEnabledRegKey@ContactHarvesterDs@@YAJPEAPEAUHKEY__@@_NPEA_N@Z
 * Callers:
 *     ?SetSpeechPersonalization@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJ_N@Z
 * Callees:
 *     ?RegCreateKeyExW@RegHelpers@@YAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAPEAU2@PEAK@Z
 */

LSTATUS __fastcall ContactHarvesterDs::CreateContactHarvesterEnabledRegKey(
        PHKEY phkResult,
        HKEY *a2,
        bool *a3,
        bool *a4)
{
  HKEY v6; // rdx
  RegHelpers *v7; // rcx
  const unsigned __int16 *v8; // r8
  unsigned __int16 *v9; // r9
  bool v10; // al
  LSTATUS result; // eax
  unsigned int v12; // [rsp+28h] [rbp-20h]
  int v13; // [rsp+50h] [rbp+8h] BYREF
  DWORD v14; // [rsp+58h] [rbp+10h] BYREF

  *phkResult = 0LL;
  v14 = 4;
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Input\\Settings\\ContactHarvester",
         L"HarvestAsSystem",
         0x18u,
         0LL,
         &v13,
         &v14) )
  {
    *a3 = 0;
  }
  else
  {
    v10 = v13 != 0;
    *a3 = v13 != 0;
    if ( v10 )
    {
      result = RegOpenKeyExW(
                 HKEY_LOCAL_MACHINE,
                 L"Software\\Microsoft\\Input\\Settings\\ContactHarvester",
                 0,
                 0x2001Fu,
                 phkResult);
      goto LABEL_6;
    }
  }
  result = RegHelpers::RegCreateKeyExW(v7, v6, v8, v9, 0x2011Fu, v12, phkResult);
LABEL_6:
  if ( result > 0 )
  {
    return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
