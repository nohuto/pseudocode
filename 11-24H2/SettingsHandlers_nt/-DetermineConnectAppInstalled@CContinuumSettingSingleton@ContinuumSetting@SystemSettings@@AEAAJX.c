/*
 * XREFs of ?DetermineConnectAppInstalled@CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@AEAAJXZ @ 0x18022D2B8
 * Callers:
 *     ?OnSingletonInit@CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@MEAAJXZ @ 0x18022E3E0 (-OnSingletonInit@CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::ContinuumSetting::CContinuumSettingSingleton::DetermineConnectAppInstalled(
        SystemSettings::ContinuumSetting::CContinuumSettingSingleton *this)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  LPVOID v4; // rcx
  int v6; // eax
  LPVOID v7; // rcx
  LPVOID v8; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  int v10; // [rsp+48h] [rbp+18h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp+20h] BYREF

  v10 = 0;
  ppv = 0LL;
  v2 = CoCreateInstance(
         &CLSID_MiracastReceiverAppInformation,
         0LL,
         1u,
         &GUID_3cc6ba72_4426_4dc1_931c_14ce25f2e072,
         &ppv);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
      (const char *)(unsigned int)v2);
    v4 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v4 + 16LL))(v4);
    }
    return v3;
  }
  v6 = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)ppv + 24LL))(ppv, &v10);
  v3 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFA,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
      (const char *)(unsigned int)v6);
    v7 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
    }
    return v3;
  }
  if ( v10 )
    *((_DWORD *)this + 63) = 3;
  else
    *((_DWORD *)this + 63) = 2;
  v8 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return 0LL;
}
