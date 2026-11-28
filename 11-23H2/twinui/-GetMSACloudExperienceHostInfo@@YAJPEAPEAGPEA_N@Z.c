/*
 * XREFs of ?GetMSACloudExperienceHostInfo@@YAJPEAPEAGPEA_N@Z @ 0x18042B4F8
 * Callers:
 *     ?s_LaunchPinReset@CredentialResetExperienceManager@@CAXXZ @ 0x1802ECF34 (-s_LaunchPinReset@CredentialResetExperienceManager@@CAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IsCflGetScenarioDataPresent @ 0x1800A1C94 (IsCflGetScenarioDataPresent.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AADPinResetV2@@@details@wil@@QEAA_NXZ @ 0x1800D6D5C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AADPinResetV2@@@details@wil@@QEAA.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AJPEAX@Z$1?CflFreeBuffer@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1802EC8B0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AJPEAX@Z$1-CflFreeBuffer@@YAJ0@ZU-$.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AJPEAX@Z$1?CflFreeBuffer@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1802EC98C (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AJPEAX@Z$1-CflFreeBuffer@@YAJ0@ZU-$.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetMSACloudExperienceHostInfo(unsigned __int16 **a1, bool *a2)
{
  int ScenarioDataNew; // ebx
  __int64 *v5; // rax
  bool v6; // bl
  __int64 *v7; // rax
  int ScenarioData; // eax
  int v9; // eax
  bool v10; // cl
  unsigned __int16 *v11; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  LPCWCH lpString1; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  *a2 = 0;
  if ( IsCflGetScenarioDataPresent() )
  {
    lpString1 = 0LL;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AADPinResetV2>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_AADPinResetV2>::GetImpl'::`2'::impl) )
    {
      v5 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,long (*)(void *),&long CflFreeBuffer(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((__int64 *)&lpString1);
      ScenarioDataNew = CflGetScenarioDataNew(v5, 0LL, 0LL, 0LL);
      if ( ScenarioDataNew >= 0 )
        goto LABEL_5;
    }
    else
    {
      v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,long (*)(void *),&long CflFreeBuffer(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((__int64 *)&lpString1);
      ScenarioData = CflGetScenarioData(v7, 0LL, 0LL);
      if ( ScenarioData >= 0 )
      {
LABEL_5:
        v6 = CompareStringOrdinal(lpString1, -1, L"ms-cxh://MSASSPR", -1, 1) == 2
          || CompareStringOrdinal(lpString1, -1, L"ms-cxh://MSACFLPINRESETSIGNIN", -1, 1) == 2;
        v9 = CompareStringOrdinal(lpString1, -1, L"ms-cxh://MSACFLPINRESET", -1, 1);
        v10 = v9 == 2;
        if ( v6 || v9 == 2 )
        {
          v11 = (unsigned __int16 *)lpString1;
          lpString1 = 0LL;
          *a1 = v11;
          *a2 = v10;
          ScenarioDataNew = 0;
        }
        else
        {
          ScenarioDataNew = -2146893807;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xA1,
            (int)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
            (const char *)0x80090011LL);
        }
        goto LABEL_15;
      }
      ScenarioDataNew = ScenarioData;
    }
LABEL_15:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,long (*)(void *),&long CflFreeBuffer(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,long (*)(void *),&long CflFreeBuffer(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&lpString1);
    return (unsigned int)ScenarioDataNew;
  }
  ScenarioDataNew = -2146893807;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x8B,
    (int)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
    (const char *)0x80090011LL);
  return (unsigned int)ScenarioDataNew;
}
