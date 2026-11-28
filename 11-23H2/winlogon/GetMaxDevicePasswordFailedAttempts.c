/*
 * XREFs of GetMaxDevicePasswordFailedAttempts @ 0x1400126D8
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140020FF0 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 *     ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z @ 0x1400A6104 (-EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z.c)
 *     ProcessLogonFailure @ 0x1400A80DC (ProcessLogonFailure.c)
 * Callees:
 *     ?EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x140012408 (-EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 *     ?InitEasPolicy@CEasPolicySettings@@AEAAXXZ @ 0x140039260 (-InitEasPolicy@CEasPolicySettings@@AEAAXXZ.c)
 *     ?_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z @ 0x14004141C (-_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z.c)
 *     ?Free@?$CAutoPtr@PEAUHKEY__@@$1?CloseRegKey@@YAXPEAU1@@Z@@AEAAXXZ @ 0x1400A69A8 (-Free@-$CAutoPtr@PEAUHKEY__@@$1-CloseRegKey@@YAXPEAU1@@Z@@AEAAXXZ.c)
 */

__int64 __fastcall GetMaxDevicePasswordFailedAttempts(void *a1)
{
  CEasPolicySettings *v2; // rcx
  unsigned int v3; // ebx
  __int64 result; // rax
  unsigned int v5; // edi
  unsigned int v6; // eax
  __int64 v7; // rdx
  HKEY hKey[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned int Data; // [rsp+68h] [rbp+28h] BYREF
  struct _tagEASPolicy *cbData; // [rsp+70h] [rbp+30h] BYREF
  DWORD Type; // [rsp+78h] [rbp+38h] BYREF

  hKey[0] = 0LL;
  if ( RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
         0,
         0x20019u,
         hKey)
    || (Data = 0,
        Type = 0,
        LODWORD(cbData) = 4,
        RegQueryValueExW(hKey[0], L"MaxDevicePasswordFailedAttempts", 0LL, &Type, (LPBYTE)&Data, (LPDWORD)&cbData)) )
  {
    CAutoPtr<HKEY__ *,&void CloseRegKey(HKEY__ *)>::Free(hKey);
    v3 = 0;
  }
  else
  {
    v2 = (CEasPolicySettings *)hKey[0];
    v3 = Data;
    if ( hKey[0] )
      RegCloseKey(hKey[0]);
    if ( v3 - 1 <= 2 )
      v3 = 4;
  }
  CEasPolicySettings::InitEasPolicy(v2);
  if ( !dword_1400E3F24
    && (Data = 0, cbData = 0LL, (int)EasEngineGetPolicies(a1 == 0LL, a1, 4u, &Data, &cbData) >= 0)
    && Data )
  {
    v5 = 0;
    v6 = 0;
    while ( 1 )
    {
      v7 = 32LL * v6;
      if ( *(_DWORD *)((char *)cbData + v7) == 6 )
        break;
      if ( ++v6 >= Data )
        goto LABEL_15;
    }
    v5 = 999;
    if ( *(_DWORD *)((char *)cbData + v7 + 16) < 0x3E7u )
      v5 = *(_DWORD *)((char *)cbData + v7 + 16);
LABEL_15:
    _FreePolicies(Data, cbData);
    result = v5;
    if ( v5 && v5 < 4 )
      result = 4LL;
  }
  else
  {
    result = 0LL;
  }
  if ( v3 )
  {
    if ( (_DWORD)result )
    {
      if ( v3 < (unsigned int)result )
        return v3;
    }
    else
    {
      return v3;
    }
  }
  return result;
}
