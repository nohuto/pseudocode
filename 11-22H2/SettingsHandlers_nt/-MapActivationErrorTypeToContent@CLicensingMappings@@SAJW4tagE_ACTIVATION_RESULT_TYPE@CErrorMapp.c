/*
 * XREFs of ?MapActivationErrorTypeToContent@CLicensingMappings@@SAJW4tagE_ACTIVATION_RESULT_TYPE@CErrorMapping@@HPEAPEAG@Z @ 0x180096DBC
 * Callers:
 *     ?GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x18008C370 (-GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800898E0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetValue@?$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK2@Z @ 0x18008D55C (-GetValue@-$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK2@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008F814 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall CLicensingMappings::MapActivationErrorTypeToContent(int a1, int a2, const wchar_t **a3)
{
  unsigned int v3; // ebx
  const wchar_t *v7; // rax
  unsigned int v8; // edx
  const wchar_t *v9; // rcx
  unsigned int v11; // [rsp+20h] [rbp-E0h]
  int v12[4]; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v13[2]; // [rsp+40h] [rbp-C0h]
  const wchar_t *v14; // [rsp+48h] [rbp-B8h]
  int v15; // [rsp+50h] [rbp-B0h]
  const wchar_t *v16; // [rsp+58h] [rbp-A8h]
  int v17; // [rsp+60h] [rbp-A0h]
  const wchar_t *v18; // [rsp+68h] [rbp-98h]
  int v19; // [rsp+70h] [rbp-90h]
  const wchar_t *v20; // [rsp+78h] [rbp-88h]
  int v21; // [rsp+80h] [rbp-80h]
  const wchar_t *v22; // [rsp+88h] [rbp-78h]
  int v23; // [rsp+90h] [rbp-70h]
  const wchar_t *v24; // [rsp+98h] [rbp-68h]
  int v25; // [rsp+A0h] [rbp-60h]
  const wchar_t *v26; // [rsp+A8h] [rbp-58h]
  int v27; // [rsp+B0h] [rbp-50h]
  const wchar_t *v28; // [rsp+B8h] [rbp-48h]
  int v29; // [rsp+C0h] [rbp-40h]
  const wchar_t *v30; // [rsp+C8h] [rbp-38h]
  int v31; // [rsp+D0h] [rbp-30h]
  const wchar_t *v32; // [rsp+D8h] [rbp-28h]
  int v33; // [rsp+E0h] [rbp-20h]
  const wchar_t *v34; // [rsp+E8h] [rbp-18h]
  int v35; // [rsp+F0h] [rbp-10h]
  const wchar_t *v36; // [rsp+F8h] [rbp-8h]
  int v37; // [rsp+100h] [rbp+0h]
  const wchar_t *v38; // [rsp+108h] [rbp+8h]
  int v39; // [rsp+110h] [rbp+10h]
  const wchar_t *v40; // [rsp+118h] [rbp+18h]
  int v41; // [rsp+120h] [rbp+20h]
  const wchar_t *v42; // [rsp+128h] [rbp+28h]
  int v43; // [rsp+130h] [rbp+30h]
  const wchar_t *v44; // [rsp+138h] [rbp+38h]

  v3 = 0;
  v12[0] = 0;
  if ( a1 && a3 )
  {
    v13[0] = 6;
    v14 = L"SystemSettings_Activation_BLOCKED_PRODUCT_KEY_CONTENT";
    v7 = L"SystemSettings_Activation_UNKNOWN_ERROR_CONTENT";
    v15 = 3;
    v16 = L"SystemSettings_Activation_USED_PRODUCT_KEY_CONTENT";
    v8 = 0;
    v17 = 2;
    v18 = L"SystemSettings_Activation_INVALID_PRODUCT_KEY_CONTENT";
    v20 = L"SystemSettings_Activation_IDS_HARDWARE_OOT_CONTENT";
    v22 = L"SystemSettings_Activation_GEO_BLOCKED_CONTENT";
    v26 = L"SystemSettings_Activation_NETWORK_UNAVAILABLE_CONTENT";
    v28 = L"SystemSettings_Activation_OEM_SLP_CONTENT";
    v30 = L"SystemSettings_Activation_VOLUME_SLP_CONTENT";
    v32 = L"SystemSettings_Activation_OEM_OOT_CONTENT";
    v34 = L"SystemSettings_Activation_SOFTMOD_CONTENT";
    v38 = L"SystemSettings_Activation_COA_CONTENT";
    v40 = L"SystemSettings_Activation_IA_GENERIC_CONTENT";
    v42 = L"SystemSettings_Activation_IA_HOST_NOT_ACTIVATED_CONTENT";
    v9 = L"SystemSettings_Activation_KMS_NOT_FOUND";
    v44 = L"SystemSettings_Activation_KMS_NOT_FOUND";
    v19 = 7;
    v21 = 10;
    v23 = 8;
    v24 = L"SystemSettings_Activation_UNKNOWN_ERROR_CONTENT";
    v25 = 4;
    v27 = 12;
    v29 = 11;
    v31 = 13;
    v33 = 14;
    v35 = 16;
    v36 = L"SystemSettings_Activation_UNKNOWN_ERROR_CONTENT";
    v37 = 5;
    v39 = 17;
    v41 = 18;
    v43 = 19;
    while ( v8 < 0x10 )
    {
      v9 = (const wchar_t *)(2LL * v8);
      if ( a1 == v13[4 * v8] )
      {
        v7 = (&v14)[2 * v8];
        break;
      }
      ++v8;
    }
    if ( a1 == 6 )
    {
      if ( a2 )
      {
        if ( (int)CRegUtilT<unsigned long,CRegType,0,0>::GetValue(
                    (__int64)v9,
                    (const WCHAR *)L"Software\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform\\Activation",
                    (const WCHAR *)L"DownlevelActivation",
                    v12,
                    v11) < 0
          || (v7 = L"SystemSettings_Activate_DOWNLEVEL_NOT_ACTIVATED", v12[0] != 1) )
        {
          v7 = L"SystemSettings_Activation_DEFAULT_PRODUCT_KEY_CONTENT";
        }
      }
    }
    *a3 = v7;
  }
  else
  {
    v3 = -2147024809;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024809);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  return v3;
}
