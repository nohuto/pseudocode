/*
 * XREFs of ?DeleteRegistryEntry@EffectPackConfigurationManager@@CAXU_GUID@@@Z
 * Callers:
 *     ?OnMediaNotification@EffectPackConfigurationManager@@UEAAJPEAUMEDIA_NOTIFICATION_BLOCK@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetEffectPackRegistryPath@@YAJU_GUID@@_KPEAG@Z
 *     __security_check_cookie
 */

void __fastcall EffectPackConfigurationManager::DeleteRegistryEntry(struct _GUID *a1, __int64 a2)
{
  LSTATUS v2; // eax
  LSTATUS v3; // eax
  HKEY hKey[2]; // [rsp+30h] [rbp-238h] BYREF
  WCHAR SubKey[264]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  *(struct _GUID *)hKey = *a1;
  if ( (int)GetEffectPackRegistryPath((struct _GUID *)hKey, a2, SubKey) >= 0 )
  {
    hKey[0] = 0LL;
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 3u, hKey) )
    {
      v2 = RegDeleteTreeW(hKey[0], 0LL);
      if ( v2 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          136LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\effectpackconfigurationmanager.cpp",
          (const char *)(unsigned int)v2);
      }
      v3 = RegDeleteKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0);
      if ( v3 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          139LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\effectpackconfigurationmanager.cpp",
          (const char *)(unsigned int)v3);
      }
    }
    if ( hKey[0] )
    {
      RegCloseKey(hKey[0]);
    }
  }
}
