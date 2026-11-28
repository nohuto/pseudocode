/*
 * XREFs of ?MapActivationErrorTypeToContent@CLicensingMappings@@SAJW4tagE_ACTIVATION_RESULT_TYPE@CErrorMapping@@HPEAPEAG@Z @ 0x1800F68FC
 * Callers:
 *     ?GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800EC3C4 (-GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800558C0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800E90D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetValue@?$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK2@Z @ 0x1800ED7A4 (-GetValue@-$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK2@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_NoCBR_NoActivation@@@details@wil@@QEAA_NXZ @ 0x1800F15A4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_NoCBR_NoActivation@@@details@wil@.c)
 */

__int64 __fastcall CLicensingMappings::MapActivationErrorTypeToContent(__int64 a1, int a2, const wchar_t **a3)
{
  unsigned int v3; // ebx
  int v6; // r15d
  const wchar_t *v7; // rdi
  unsigned int v8; // r14d
  DWORD v10; // [rsp+20h] [rbp-E0h]
  int v11[4]; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v12[2]; // [rsp+40h] [rbp-C0h]
  const wchar_t *v13; // [rsp+48h] [rbp-B8h]
  int v14; // [rsp+50h] [rbp-B0h]
  const wchar_t *v15; // [rsp+58h] [rbp-A8h]
  int v16; // [rsp+60h] [rbp-A0h]
  const wchar_t *v17; // [rsp+68h] [rbp-98h]
  int v18; // [rsp+70h] [rbp-90h]
  const wchar_t *v19; // [rsp+78h] [rbp-88h]
  int v20; // [rsp+80h] [rbp-80h]
  const wchar_t *v21; // [rsp+88h] [rbp-78h]
  int v22; // [rsp+90h] [rbp-70h]
  const wchar_t *v23; // [rsp+98h] [rbp-68h]
  int v24; // [rsp+A0h] [rbp-60h]
  const wchar_t *v25; // [rsp+A8h] [rbp-58h]
  int v26; // [rsp+B0h] [rbp-50h]
  const wchar_t *v27; // [rsp+B8h] [rbp-48h]
  int v28; // [rsp+C0h] [rbp-40h]
  const wchar_t *v29; // [rsp+C8h] [rbp-38h]
  int v30; // [rsp+D0h] [rbp-30h]
  const wchar_t *v31; // [rsp+D8h] [rbp-28h]
  int v32; // [rsp+E0h] [rbp-20h]
  const wchar_t *v33; // [rsp+E8h] [rbp-18h]
  int v34; // [rsp+F0h] [rbp-10h]
  const wchar_t *v35; // [rsp+F8h] [rbp-8h]
  int v36; // [rsp+100h] [rbp+0h]
  const wchar_t *v37; // [rsp+108h] [rbp+8h]
  int v38; // [rsp+110h] [rbp+10h]
  const wchar_t *v39; // [rsp+118h] [rbp+18h]
  int v40; // [rsp+120h] [rbp+20h]
  const wchar_t *v41; // [rsp+128h] [rbp+28h]
  int v42; // [rsp+130h] [rbp+30h]
  const wchar_t *v43; // [rsp+138h] [rbp+38h]
  int v44; // [rsp+140h] [rbp+40h]
  const wchar_t *v45; // [rsp+148h] [rbp+48h]

  v3 = 0;
  v11[0] = 0;
  v6 = a1;
  if ( (_DWORD)a1 && a3 )
  {
    v12[0] = 6;
    v13 = L"SystemSettings_Activation_BLOCKED_PRODUCT_KEY_CONTENT";
    v7 = L"SystemSettings_Activation_UNKNOWN_ERROR_CONTENT";
    v14 = 3;
    v15 = L"SystemSettings_Activation_USED_PRODUCT_KEY_CONTENT";
    v8 = 0;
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
    v45 = L"SystemSettings_Activation_NO_CBR_CONTENT";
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
    v44 = 20;
    while ( v8 < 0x11 )
    {
      if ( v6 == v12[4 * v8]
        && (wil::details::FeatureImpl<__WilFeatureTraits_Feature_NoCBR_NoActivation>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_NoCBR_NoActivation>::GetImpl'::`2'::impl)
         || v12[4 * v8] != 20) )
      {
        v7 = (&v13)[2 * v8];
        break;
      }
      ++v8;
    }
    if ( v6 == 6 )
    {
      if ( a2 )
      {
        if ( (int)CRegUtilT<unsigned long,CRegType,0,0>::GetValue(
                    a1,
                    (const WCHAR *)L"Software\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform\\Activation",
                    (const WCHAR *)L"DownlevelActivation",
                    v11,
                    v10) < 0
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
