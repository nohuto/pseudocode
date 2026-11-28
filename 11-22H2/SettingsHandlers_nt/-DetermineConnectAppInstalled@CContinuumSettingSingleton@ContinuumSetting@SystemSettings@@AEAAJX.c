/*
 * XREFs of ?DetermineConnectAppInstalled@CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@AEAAJXZ @ 0x1801D3BBC
 * Callers:
 *     ?OnSingletonInit@CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@MEAAJXZ @ 0x1801D5E00 (-OnSingletonInit@CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PCAccessSetting@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801D6D94 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PCAccessSetting@@@details@wil@@QEAAX_NW4R.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::ContinuumSetting::CContinuumSettingSingleton::DetermineConnectAppInstalled(
        SystemSettings::ContinuumSetting::CContinuumSettingSingleton *this,
        __int64 a2)
{
  HRESULT v3; // eax
  unsigned __int32 v4; // ebx
  LPVOID v5; // rcx
  int v7; // eax
  LPVOID v8; // rcx
  LPVOID v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  int v11; // [rsp+48h] [rbp+18h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp+20h] BYREF

  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PCAccessSetting>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_PCAccessSetting>::GetImpl'::`2'::impl,
    a2);
  v11 = 0;
  ppv = 0LL;
  v3 = CoCreateInstance(
         &CLSID_MiracastReceiverAppInformation,
         0LL,
         1u,
         &GUID_3cc6ba72_4426_4dc1_931c_14ce25f2e072,
         &ppv);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFB,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
      (const char *)(unsigned int)v3);
    v5 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v5 + 16LL))(v5);
    }
    return v4;
  }
  v7 = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)ppv + 24LL))(ppv, &v11);
  v4 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFC,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
      (const char *)(unsigned int)v7);
    v8 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
    }
    return v4;
  }
  if ( v11 )
  {
    *((_DWORD *)this + 47) = 3;
    v9 = ppv;
    if ( ppv )
      goto LABEL_13;
  }
  else
  {
    *((_DWORD *)this + 47) = 2;
    v9 = ppv;
    if ( ppv )
    {
LABEL_13:
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return 0LL;
}
