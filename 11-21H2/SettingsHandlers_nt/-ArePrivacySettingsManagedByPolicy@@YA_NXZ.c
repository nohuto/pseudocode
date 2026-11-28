/*
 * XREFs of ?ArePrivacySettingsManagedByPolicy@@YA_NXZ @ 0x1800ACAB0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z @ 0x180054290 (-SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z.c)
 *     ?AutoPilotGetOobeSettingsOverride@AutoPilotUtils@@YAEW4AutoPilotOobeSetting@AutoPilot@Service@EnterpriseDeviceManagement@@@Z @ 0x1800ACC5C (-AutoPilotGetOobeSettingsOverride@AutoPilotUtils@@YAEW4AutoPilotOobeSetting@AutoPilot@Service@En.c)
 */

// Hidden C++ exception states: #wind=3
char ArePrivacySettingsManagedByPolicy(void)
{
  char v0; // bl
  int ValueW; // eax
  bool v2; // di
  bool v3; // di
  int Policy; // eax
  __int64 v5; // rcx
  int v7; // [rsp+40h] [rbp-10h] BYREF
  int v8; // [rsp+44h] [rbp-Ch]
  __int64 v9; // [rsp+70h] [rbp+20h] BYREF
  int v10; // [rsp+78h] [rbp+28h] BYREF

  LODWORD(v9) = 4;
  v0 = 0;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
             L"ProtectYourPC",
             0x10u,
             0LL,
             &v10,
             (LPDWORD)&v9);
  if ( ValueW > 0 )
    ValueW = (unsigned __int16)ValueW | 0x80070000;
  if ( ValueW >= 0 && (unsigned int)(v10 - 1) <= 2 )
    return 1;
  LODWORD(v9) = 0;
  if ( (int)SHRegGetBOOL(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"Software\\Policies\\Microsoft\\Windows\\OOBE",
              (const WCHAR *)L"DisablePrivacyExperience",
              (int *)&v9) >= 0 )
  {
    if ( (_DWORD)v9 )
      return 1;
  }
  if ( (int)SHRegGetBOOL(
              HKEY_CURRENT_USER,
              (const WCHAR *)L"Software\\Policies\\Microsoft\\Windows\\OOBE",
              (const WCHAR *)L"DisablePrivacyExperience",
              (int *)&v9) >= 0
    && (_DWORD)v9 )
  {
    return 1;
  }
  v2 = 0;
  v7 = 1;
  v8 = 1;
  v9 = 0LL;
  if ( (int)PolicyManager_GetPolicy(L"Privacy", L"DisablePrivacyExperience", &v7, &v9) >= 0 && *(_DWORD *)(v9 + 8) == 1 )
    v2 = *(_DWORD *)(v9 + 16) == 1;
  if ( v9 )
    PolicyManager_FreeGetPolicyData(v9);
  if ( v2 )
    return 1;
  v3 = 0;
  v7 = 1;
  v8 = 2;
  v9 = 0LL;
  Policy = PolicyManager_GetPolicy(L"Privacy", L"DisablePrivacyExperience", &v7, &v9);
  v5 = v9;
  if ( Policy >= 0 && *(_DWORD *)(v9 + 8) == 1 )
    v3 = *(_DWORD *)(v9 + 16) == 1;
  if ( v9 )
    PolicyManager_FreeGetPolicyData(v9);
  if ( v3 || (unsigned __int8)AutoPilotUtils::AutoPilotGetOobeSettingsOverride(v5) )
    return 1;
  return v0;
}
