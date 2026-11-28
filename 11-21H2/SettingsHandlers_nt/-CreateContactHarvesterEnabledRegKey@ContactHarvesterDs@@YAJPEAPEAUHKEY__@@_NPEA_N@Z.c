/*
 * XREFs of ?CreateContactHarvesterEnabledRegKey@ContactHarvesterDs@@YAJPEAPEAUHKEY__@@_NPEA_N@Z @ 0x18021DD94
 * Callers:
 *     ?SetSpeechPersonalization@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJ_N@Z @ 0x1800C0C30 (-SetSpeechPersonalization@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJ_N@.c)
 * Callees:
 *     ?RegCreateKeyExW@RegHelpers@@YAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAPEAU2@PEAK@Z @ 0x18021DE60 (-RegCreateKeyExW@RegHelpers@@YAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAPEAU2@PEAK@Z.c)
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
  HKEY *v13; // [rsp+38h] [rbp-10h]
  unsigned int *v14; // [rsp+40h] [rbp-8h]
  int v15; // [rsp+50h] [rbp+8h] BYREF
  DWORD v16; // [rsp+58h] [rbp+10h] BYREF

  *phkResult = 0LL;
  v16 = 4;
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Input\\Settings\\ContactHarvester",
         L"HarvestAsSystem",
         0x18u,
         0LL,
         &v15,
         &v16) )
  {
    *a3 = 0;
  }
  else
  {
    v10 = v15 != 0;
    *a3 = v15 != 0;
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
  result = RegHelpers::RegCreateKeyExW(v7, v6, v8, v9, 0x2011Fu, v12, phkResult, v13, v14);
LABEL_6:
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
