/*
 * XREFs of ?GetGenericCloudExperienceHostInfo@@YAJPEAPEAU_CXH_SCENARIO_INFO@@PEA_N@Z @ 0x18042B3C0
 * Callers:
 *     ?s_LaunchPinReset@CredentialResetExperienceManager@@CAXXZ @ 0x1802ED4A4 (-s_LaunchPinReset@CredentialResetExperienceManager@@CAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IsCflGetScenarioDataPresent @ 0x1800A1DE4 (IsCflGetScenarioDataPresent.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AJPEAX@Z$1?CflFreeBuffer@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1802ECE20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AJPEAX@Z$1-CflFreeBuffer@@YAJ0@ZU-$.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_CXH_SCENARIO_INFO@@P6AXPEAU1@@Z$1?DsrFreeCxhScenarioInfo@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1802ECE44 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_CXH_SCENARIO_INFO@@P6AXPEAU1@@Z$1-Ds.c)
 *     ?GetPinResetPolicyFailureState@@YA?AW4_NgcPinResetScenarioState@@XZ @ 0x18042BA88 (-GetPinResetPolicyFailureState@@YA-AW4_NgcPinResetScenarioState@@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetGenericCloudExperienceHostInfo(struct _CXH_SCENARIO_INFO **a1, bool *a2)
{
  int ScenarioData; // ebx
  int CxhScenarioInfo; // eax
  __int64 v7; // r9
  __int64 v8; // rdx
  char v9; // bl
  int PinResetPolicyFailureState; // edi
  int CanCurrentUserResetNgcKey; // eax
  NTSTATUS v12; // eax
  struct _CXH_SCENARIO_INFO *v13; // rax
  __int64 v14; // rsi
  DWORD LastError; // ebx
  int v16; // eax
  __int64 v17; // rsi
  DWORD v18; // ebx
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
  if ( !IsCflGetScenarioDataPresent() )
  {
    ScenarioData = -2146893807;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB0,
      (int)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (const char *)0x80090011LL);
    return (unsigned int)ScenarioData;
  }
  lpString1[0] = 0LL;
  ScenarioData = CflGetScenarioData(lpString1, 0LL, 0LL);
  if ( ScenarioData < 0 )
  {
LABEL_35:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,long (*)(void *),&long CflFreeBuffer(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,long (*)(void *),&long CflFreeBuffer(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(lpString1);
    return (unsigned int)ScenarioData;
  }
  v28 = 0LL;
  CxhScenarioInfo = DsrGetCxhScenarioInfo(3LL, &v28);
  ScenarioData = CxhScenarioInfo;
  if ( CxhScenarioInfo < 0 )
  {
    v7 = (unsigned int)CxhScenarioInfo;
    v8 = 188LL;
LABEL_34:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (const char *)v7);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_CXH_SCENARIO_INFO *,void (*)(_CXH_SCENARIO_INFO *),&void DsrFreeCxhScenarioInfo(_CXH_SCENARIO_INFO *),wistd::integral_constant<unsigned __int64,0>,_CXH_SCENARIO_INFO *,_CXH_SCENARIO_INFO *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_CXH_SCENARIO_INFO *,void (*)(_CXH_SCENARIO_INFO *),&void DsrFreeCxhScenarioInfo(_CXH_SCENARIO_INFO *),wistd::integral_constant<unsigned __int64,0>,_CXH_SCENARIO_INFO *,_CXH_SCENARIO_INFO *,0,std::nullptr_t>>>(&v28);
    goto LABEL_35;
  }
  v9 = 0;
  PinResetPolicyFailureState = 1;
  if ( CompareStringOrdinal(lpString1[0], -1, *(LPCWCH *)(v28 + 8), -1, 1) == 2 )
  {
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
          LastError = GetLastError();
          DsrFreeCxhScenarioInfo(v14);
          SetLastError(LastError);
        }
        v28 = 0LL;
        v16 = DsrGetCxhScenarioInfo(v26, &v28);
        ScenarioData = v16;
        if ( v16 < 0 )
        {
          v7 = (unsigned int)v16;
          v8 = 203LL;
          goto LABEL_34;
        }
        v9 = 1;
LABEL_11:
        Buffer = PinResetPolicyFailureState;
        v12 = RtlPublishWnfStateData(WNF_NGC_PIN_RESET_SCENARIO_STATE_CHANGE, 0LL, &Buffer, 4u, 0LL) | 0x10000000;
        if ( v12 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xD6,
            (int)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
            (const char *)(unsigned int)v12);
        if ( v9 )
          goto LABEL_14;
LABEL_33:
        ScenarioData = -2146893807;
        v7 = 2148073489LL;
        v8 = 233LL;
        goto LABEL_34;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xC7,
        (int)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
        (const char *)(unsigned int)CanCurrentUserResetNgcKey);
    }
    PinResetPolicyFailureState = GetPinResetPolicyFailureState();
    goto LABEL_11;
  }
  v17 = v28;
  if ( v28 )
  {
    v18 = GetLastError();
    DsrFreeCxhScenarioInfo(v17);
    SetLastError(v18);
  }
  v28 = 0LL;
  v19 = DsrGetCxhScenarioInfo(5LL, &v28);
  ScenarioData = v19;
  if ( v19 < 0 )
  {
    v7 = (unsigned int)v19;
    v8 = 218LL;
    goto LABEL_34;
  }
  if ( CompareStringOrdinal(lpString1[0], -1, *(LPCWCH *)(v28 + 8), -1, 1) != 2 )
  {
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
      v7 = (unsigned int)v22;
      v8 = 225LL;
      goto LABEL_34;
    }
    if ( CompareStringOrdinal(lpString1[0], -1, *(LPCWCH *)(v28 + 8), -1, 1) != 2 )
      goto LABEL_33;
  }
LABEL_14:
  v13 = (struct _CXH_SCENARIO_INFO *)v28;
  v28 = 0LL;
  *a1 = v13;
  if ( lpString1[0] )
    CflFreeBuffer(lpString1[0]);
  return 0LL;
}
