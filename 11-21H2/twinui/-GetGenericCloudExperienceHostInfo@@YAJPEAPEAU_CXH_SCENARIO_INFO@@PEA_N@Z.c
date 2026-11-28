/*
 * XREFs of ?GetGenericCloudExperienceHostInfo@@YAJPEAPEAU_CXH_SCENARIO_INFO@@PEA_N@Z @ 0x180426A50
 * Callers:
 *     ?s_LaunchPinReset@CredentialResetExperienceManager@@CAXXZ @ 0x1802F7C44 (-s_LaunchPinReset@CredentialResetExperienceManager@@CAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IsCflGetScenarioDataPresent @ 0x1800B0668 (IsCflGetScenarioDataPresent.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AJPEAX@Z$1?CflFreeBuffer@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1802F76F0 (--1-$unique_storage@U-$resource_policy@PEAGP6AJPEAX@Z$1-CflFreeBuffer@@YAJ0@ZU-$integral_constan.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_CXH_SCENARIO_INFO@@P6AXPEAU1@@Z$1?DsrFreeCxhScenarioInfo@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1802F7718 (--1-$unique_storage@U-$resource_policy@PEAU_CXH_SCENARIO_INFO@@P6AXPEAU1@@Z$1-DsrFreeCxhScenario.c)
 *     ?GetPinResetPolicyFailureState@@YA?AW4_NgcPinResetScenarioState@@XZ @ 0x1804270C8 (-GetPinResetPolicyFailureState@@YA-AW4_NgcPinResetScenarioState@@XZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall GetGenericCloudExperienceHostInfo(struct _CXH_SCENARIO_INFO **a1, bool *a2)
{
  int ScenarioData; // ebx
  int CxhScenarioInfo; // eax
  __int64 v6; // r9
  __int64 v7; // rdx
  char v8; // bl
  int PinResetPolicyFailureState; // edi
  int CanCurrentUserResetNgcKey; // eax
  NTSTATUS v11; // eax
  struct _CXH_SCENARIO_INFO *v12; // rax
  __int64 v14; // rsi
  DWORD v15; // ebx
  int v16; // eax
  __int64 v17; // rsi
  DWORD LastError; // ebx
  int v19; // eax
  __int64 v20; // rsi
  DWORD v21; // ebx
  int v22; // eax
  LPCWCH lpString1[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  int v25; // [rsp+80h] [rbp+40h] BYREF
  unsigned int v26; // [rsp+88h] [rbp+48h] BYREF
  int Buffer; // [rsp+90h] [rbp+50h] BYREF
  __int64 v28; // [rsp+98h] [rbp+58h] BYREF

  *a1 = 0LL;
  *a2 = 0;
  if ( IsCflGetScenarioDataPresent() )
  {
    lpString1[0] = 0LL;
    ScenarioData = CflGetScenarioData(lpString1, 0LL, 0LL);
    if ( ScenarioData < 0 )
    {
LABEL_15:
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,long (*)(void *),&long CflFreeBuffer(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,long (*)(void *),&long CflFreeBuffer(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(lpString1);
      return (unsigned int)ScenarioData;
    }
    v28 = 0LL;
    CxhScenarioInfo = DsrGetCxhScenarioInfo(3LL, &v28);
    ScenarioData = CxhScenarioInfo;
    if ( CxhScenarioInfo < 0 )
    {
      v6 = (unsigned int)CxhScenarioInfo;
      v7 = 179LL;
LABEL_34:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (int)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
        (const char *)v6);
      goto LABEL_14;
    }
    v8 = 0;
    PinResetPolicyFailureState = 1;
    if ( CompareStringOrdinal(lpString1[0], -1, *(LPCWCH *)(v28 + 8), -1, 1) != 2 )
    {
      v17 = v28;
      if ( v28 )
      {
        LastError = GetLastError();
        DsrFreeCxhScenarioInfo(v17);
        SetLastError(LastError);
      }
      v28 = 0LL;
      v19 = DsrGetCxhScenarioInfo(5LL, &v28);
      ScenarioData = v19;
      if ( v19 < 0 )
      {
        v6 = (unsigned int)v19;
        v7 = 209LL;
        goto LABEL_34;
      }
      if ( CompareStringOrdinal(lpString1[0], -1, *(LPCWCH *)(v28 + 8), -1, 1) == 2 )
        goto LABEL_13;
      v20 = v28;
      if ( v28 )
      {
        v21 = GetLastError();
        DsrFreeCxhScenarioInfo(v20);
        SetLastError(v21);
      }
      v28 = 0LL;
      v22 = DsrGetCxhScenarioInfo(8LL, &v28);
      ScenarioData = v22;
      if ( v22 < 0 )
      {
        v6 = (unsigned int)v22;
        v7 = 216LL;
        goto LABEL_34;
      }
      if ( CompareStringOrdinal(lpString1[0], -1, *(LPCWCH *)(v28 + 8), -1, 1) == 2 )
      {
LABEL_13:
        v12 = (struct _CXH_SCENARIO_INFO *)v28;
        v28 = 0LL;
        *a1 = v12;
        ScenarioData = 0;
LABEL_14:
        wil::details::unique_storage<wil::details::resource_policy<_CXH_SCENARIO_INFO *,void (*)(_CXH_SCENARIO_INFO *),&void DsrFreeCxhScenarioInfo(_CXH_SCENARIO_INFO *),wistd::integral_constant<unsigned __int64,0>,_CXH_SCENARIO_INFO *,_CXH_SCENARIO_INFO *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_CXH_SCENARIO_INFO *,void (*)(_CXH_SCENARIO_INFO *),&void DsrFreeCxhScenarioInfo(_CXH_SCENARIO_INFO *),wistd::integral_constant<unsigned __int64,0>,_CXH_SCENARIO_INFO *,_CXH_SCENARIO_INFO *,0,std::nullptr_t>>(&v28);
        goto LABEL_15;
      }
LABEL_33:
      ScenarioData = -2146893807;
      v6 = 2148073489LL;
      v7 = 224LL;
      goto LABEL_34;
    }
    v25 = 0;
    v26 = 0;
    *a2 = 1;
    CanCurrentUserResetNgcKey = DsrCanCurrentUserResetNgcKey(0LL, &v25, &v26);
    if ( CanCurrentUserResetNgcKey >= 0 )
    {
      if ( v25 )
      {
        v14 = v28;
        if ( v28 )
        {
          v15 = GetLastError();
          DsrFreeCxhScenarioInfo(v14);
          SetLastError(v15);
        }
        v28 = 0LL;
        v16 = DsrGetCxhScenarioInfo(v26, &v28);
        ScenarioData = v16;
        if ( v16 < 0 )
        {
          v6 = (unsigned int)v16;
          v7 = 194LL;
          goto LABEL_34;
        }
        v8 = 1;
LABEL_10:
        Buffer = PinResetPolicyFailureState;
        v11 = RtlPublishWnfStateData(WNF_NGC_PIN_RESET_SCENARIO_STATE_CHANGE, 0LL, &Buffer, 4u, 0LL) | 0x10000000;
        if ( v11 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xCD,
            (int)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
            (const char *)(unsigned int)v11);
        if ( v8 )
          goto LABEL_13;
        goto LABEL_33;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xBE,
        (int)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
        (const char *)(unsigned int)CanCurrentUserResetNgcKey);
    }
    PinResetPolicyFailureState = GetPinResetPolicyFailureState();
    goto LABEL_10;
  }
  ScenarioData = -2146893807;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xA7,
    (int)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
    (const char *)0x80090011LL);
  return (unsigned int)ScenarioData;
}
