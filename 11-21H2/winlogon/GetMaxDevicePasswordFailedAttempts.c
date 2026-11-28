/*
 * XREFs of GetMaxDevicePasswordFailedAttempts @ 0x140013BB8
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140014FC0 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 *     ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z @ 0x14008E99C (-EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z.c)
 *     ProcessLogonFailure @ 0x140090980 (ProcessLogonFailure.c)
 * Callees:
 *     ReadGpPolicyDword @ 0x140013AF8 (ReadGpPolicyDword.c)
 *     ?EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x140013CC0 (-EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     EasEngineInitialize @ 0x14003AEE0 (EasEngineInitialize.c)
 *     ?_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z @ 0x14003BA4C (-_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z.c)
 */

__int64 __fastcall GetMaxDevicePasswordFailedAttempts(void *a1, __int64 a2, unsigned int a3)
{
  unsigned int GpPolicyDword; // edi
  int v5; // eax
  __int64 result; // rax
  unsigned int v7; // ebx
  unsigned int v8; // edx
  __int64 v9; // r8
  unsigned int v10; // [rsp+48h] [rbp+10h] BYREF
  struct _tagEASPolicy *v11; // [rsp+50h] [rbp+18h] BYREF

  GpPolicyDword = ReadGpPolicyDword((__int64)a1, a2, a3);
  if ( GpPolicyDword - 1 <= 2 )
    GpPolicyDword = 4;
  if ( !CEasPolicySettings::EasPolicySettings )
  {
    if ( dword_1400CBB7C )
    {
LABEL_13:
      result = 0LL;
      goto LABEL_14;
    }
    EnterCriticalSection(&CriticalSection);
    if ( !CEasPolicySettings::EasPolicySettings && !dword_1400CBB7C )
    {
      v5 = EasEngineInitialize();
      if ( v5 < 0 )
      {
        dword_1400CBB7C = 1;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            10LL,
            &WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids,
            (unsigned int)v5);
        }
      }
      else
      {
        CEasPolicySettings::EasPolicySettings = 1;
      }
    }
    LeaveCriticalSection(&CriticalSection);
  }
  if ( dword_1400CBB7C )
    goto LABEL_13;
  v10 = 0;
  v11 = 0LL;
  if ( EasEngineGetPolicies(a1 == 0LL, a1, 4u, &v10, &v11) < 0 || !v10 )
    goto LABEL_13;
  v7 = 0;
  v8 = 0;
  while ( *((_DWORD *)v11 + 8 * v8) != 6 )
  {
    if ( ++v8 >= v10 )
      goto LABEL_16;
  }
  v9 = 32LL * v8;
  v7 = 999;
  if ( *(_DWORD *)((char *)v11 + v9 + 16) < 0x3E7u )
    v7 = *(_DWORD *)((char *)v11 + v9 + 16);
LABEL_16:
  _FreePolicies(v10, v11);
  result = v7;
  if ( v7 && v7 < 4 )
    result = 4LL;
LABEL_14:
  if ( GpPolicyDword )
  {
    if ( (_DWORD)result )
    {
      if ( GpPolicyDword < (unsigned int)result )
        return GpPolicyDword;
    }
    else
    {
      return GpPolicyDword;
    }
  }
  return result;
}
