/*
 * XREFs of ?GetMSACloudExperienceHostInfo@@YAJPEAPEAGPEA_N@Z
 * Callers:
 *     ?s_LaunchPinReset@CredentialResetExperienceManager@@CAXXZ
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AJPEAX@Z$1?CflFreeBuffer@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AJPEAX@Z$1?CflFreeBuffer@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AADPinResetV2@@@details@wil@@QEAA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     IsCflGetScenarioDataPresent
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetMSACloudExperienceHostInfo(unsigned __int16 **a1, bool *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  int *v6; // r9
  int ScenarioDataNew; // ebx
  __int64 *v8; // rax
  bool v9; // bl
  __int64 *v10; // rax
  int ScenarioData; // eax
  int v12; // eax
  bool v13; // cl
  unsigned __int16 *v14; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  LPCWCH lpString1; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  *a2 = 0;
  if ( IsCflGetScenarioDataPresent() )
  {
    lpString1 = 0LL;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AADPinResetV2>::__private_IsEnabled(
           `wil::Feature<__WilFeatureTraits_Feature_AADPinResetV2>::GetImpl'::`2'::impl,
           v4,
           v5,
           v6) )
    {
      v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,long (*)(void *),&long CflFreeBuffer(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((__int64 *)&lpString1);
      ScenarioDataNew = CflGetScenarioDataNew((__int64)v8, 0LL, 0LL, 0LL);
      if ( ScenarioDataNew >= 0 )
      {
        goto LABEL_5;
      }
    }
    else
    {
      v10 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,long (*)(void *),&long CflFreeBuffer(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((__int64 *)&lpString1);
      ScenarioData = CflGetScenarioData((__int64)v10, 0LL, 0LL);
      if ( ScenarioData >= 0 )
      {
LABEL_5:
        v9 = CompareStringOrdinal(lpString1, -1, L"ms-cxh://MSASSPR", -1, 1) == 2
          || CompareStringOrdinal(lpString1, -1, L"ms-cxh://MSACFLPINRESETSIGNIN", -1, 1) == 2;
        v12 = CompareStringOrdinal(lpString1, -1, L"ms-cxh://MSACFLPINRESET", -1, 1);
        v13 = v12 == 2;
        if ( v9 || v12 == 2 )
        {
          v14 = (unsigned __int16 *)lpString1;
          lpString1 = 0LL;
          *a1 = v14;
          *a2 = v13;
          ScenarioDataNew = 0;
        }
        else
        {
          ScenarioDataNew = -2146893807;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            161LL,
            (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
            (const char *)0x80090011LL);
        }
        goto LABEL_15;
      }
      ScenarioDataNew = ScenarioData;
    }
LABEL_15:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,long (*)(void *),&long CflFreeBuffer(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,long (*)(void *),&long CflFreeBuffer(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((__int64 *)&lpString1);
    return (unsigned int)ScenarioDataNew;
  }
  ScenarioDataNew = -2146893807;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    139LL,
    (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
    (const char *)0x80090011LL);
  return (unsigned int)ScenarioDataNew;
}
