/*
 * XREFs of ?DetermineConnectAppInstalled@CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@AEAAJXZ
 * Callers:
 *     ?OnSingletonInit@CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@MEAAJXZ
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PCAccessSetting@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::ContinuumSetting::CContinuumSettingSingleton::DetermineConnectAppInstalled(
        SystemSettings::ContinuumSetting::CContinuumSettingSingleton *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  HRESULT v5; // eax
  unsigned __int32 v6; // ebx
  LPVOID v7; // rcx
  int v9; // eax
  LPVOID v10; // rcx
  LPVOID v11; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  int v13; // [rsp+48h] [rbp+18h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp+20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PCAccessSetting>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_PCAccessSetting>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v13 = 0;
  ppv = 0LL;
  v5 = CoCreateInstance(
         &CLSID_MiracastReceiverAppInformation,
         0LL,
         1u,
         &GUID_3cc6ba72_4426_4dc1_931c_14ce25f2e072,
         &ppv);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      251LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
      (const char *)(unsigned int)v5);
    v7 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
    }
    return v6;
  }
  v9 = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)ppv + 24LL))(ppv, &v13);
  v6 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      252LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
      (const char *)(unsigned int)v9);
    v10 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v10 + 16LL))(v10);
    }
    return v6;
  }
  if ( v13 )
  {
    *((_DWORD *)this + 47) = 3;
    v11 = ppv;
    if ( ppv )
    {
      goto LABEL_13;
    }
  }
  else
  {
    *((_DWORD *)this + 47) = 2;
    v11 = ppv;
    if ( ppv )
    {
LABEL_13:
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  return 0LL;
}
