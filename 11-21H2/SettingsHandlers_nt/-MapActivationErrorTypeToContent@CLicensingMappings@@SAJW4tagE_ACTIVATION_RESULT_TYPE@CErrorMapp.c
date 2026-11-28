/*
 * XREFs of ?MapActivationErrorTypeToContent@CLicensingMappings@@SAJW4tagE_ACTIVATION_RESULT_TYPE@CErrorMapping@@HPEAPEAG@Z @ 0x180096130
 * Callers:
 *     ?GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x18008A040 (-GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800873AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetValue@?$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18008B6E4 (-GetValue@-$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall CLicensingMappings::MapActivationErrorTypeToContent(int a1, int a2, const wchar_t **a3)
{
  unsigned int v3; // ebx
  const wchar_t *v7; // rax
  int *v8; // rdx
  __int64 v9; // rcx
  _DWORD v11[4]; // [rsp+20h] [rbp-E0h] BYREF
  int v12; // [rsp+30h] [rbp-D0h] BYREF
  const wchar_t *v13; // [rsp+38h] [rbp-C8h]
  int v14; // [rsp+40h] [rbp-C0h]
  const wchar_t *v15; // [rsp+48h] [rbp-B8h]
  int v16; // [rsp+50h] [rbp-B0h]
  const wchar_t *v17; // [rsp+58h] [rbp-A8h]
  int v18; // [rsp+60h] [rbp-A0h]
  const wchar_t *v19; // [rsp+68h] [rbp-98h]
  int v20; // [rsp+70h] [rbp-90h]
  const wchar_t *v21; // [rsp+78h] [rbp-88h]
  int v22; // [rsp+80h] [rbp-80h]
  const wchar_t *v23; // [rsp+88h] [rbp-78h]
  int v24; // [rsp+90h] [rbp-70h]
  const wchar_t *v25; // [rsp+98h] [rbp-68h]
  int v26; // [rsp+A0h] [rbp-60h]
  const wchar_t *v27; // [rsp+A8h] [rbp-58h]
  int v28; // [rsp+B0h] [rbp-50h]
  const wchar_t *v29; // [rsp+B8h] [rbp-48h]
  int v30; // [rsp+C0h] [rbp-40h]
  const wchar_t *v31; // [rsp+C8h] [rbp-38h]
  int v32; // [rsp+D0h] [rbp-30h]
  const wchar_t *v33; // [rsp+D8h] [rbp-28h]
  int v34; // [rsp+E0h] [rbp-20h]
  const wchar_t *v35; // [rsp+E8h] [rbp-18h]
  int v36; // [rsp+F0h] [rbp-10h]
  const wchar_t *v37; // [rsp+F8h] [rbp-8h]
  int v38; // [rsp+100h] [rbp+0h]
  const wchar_t *v39; // [rsp+108h] [rbp+8h]
  int v40; // [rsp+110h] [rbp+10h]
  const wchar_t *v41; // [rsp+118h] [rbp+18h]
  int v42; // [rsp+120h] [rbp+20h]
  const wchar_t *v43; // [rsp+128h] [rbp+28h]

  v3 = 0;
  v11[0] = 0;
  if ( a1 && a3 )
  {
    v12 = 6;
    v13 = L"SystemSettings_Activation_BLOCKED_PRODUCT_KEY_CONTENT";
    v7 = L"SystemSettings_Activation_UNKNOWN_ERROR_CONTENT";
    v14 = 3;
    v15 = L"SystemSettings_Activation_USED_PRODUCT_KEY_CONTENT";
    v8 = &v12;
    v16 = 2;
    v17 = L"SystemSettings_Activation_INVALID_PRODUCT_KEY_CONTENT";
    v19 = L"SystemSettings_Activation_IDS_HARDWARE_OOT_CONTENT";
    v21 = L"SystemSettings_Activation_GEO_BLOCKED_CONTENT";
    v25 = L"SystemSettings_Activation_NETWORK_UNAVAILABLE_CONTENT";
    v27 = L"SystemSettings_Activation_OEM_SLP_CONTENT";
    v29 = L"SystemSettings_Activation_VOLUME_SLP_CONTENT";
    v31 = L"SystemSettings_Activation_OEM_OOT_CONTENT";
    v33 = L"SystemSettings_Activation_SOFTMOD_CONTENT";
    v37 = L"SystemSettings_Activation_COA_CONTENT";
    v39 = L"SystemSettings_Activation_IA_GENERIC_CONTENT";
    v41 = L"SystemSettings_Activation_IA_HOST_NOT_ACTIVATED_CONTENT";
    v43 = L"SystemSettings_Activation_KMS_NOT_FOUND";
    v9 = 0LL;
    v18 = 7;
    v20 = 10;
    v22 = 8;
    v23 = L"SystemSettings_Activation_UNKNOWN_ERROR_CONTENT";
    v24 = 4;
    v26 = 12;
    v28 = 11;
    v30 = 13;
    v32 = 14;
    v34 = 16;
    v35 = L"SystemSettings_Activation_UNKNOWN_ERROR_CONTENT";
    v36 = 5;
    v38 = 17;
    v40 = 18;
    v42 = 19;
    while ( a1 != *v8 )
    {
      v9 = (unsigned int)(v9 + 1);
      v8 += 4;
      if ( (unsigned int)v9 >= 0x10 )
        goto LABEL_9;
    }
    v7 = (&v13)[2 * (unsigned int)v9];
LABEL_9:
    if ( a1 == 6 )
    {
      if ( a2 )
      {
        if ( (int)CRegUtilT<unsigned long,CRegType,0,0>::GetValue(
                    v9,
                    (const WCHAR *)L"Software\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform\\Activation",
                    (const WCHAR *)L"DownlevelActivation",
                    v11) < 0
          || (v7 = L"SystemSettings_Activate_DOWNLEVEL_NOT_ACTIVATED", v11[0] != 1) )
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
