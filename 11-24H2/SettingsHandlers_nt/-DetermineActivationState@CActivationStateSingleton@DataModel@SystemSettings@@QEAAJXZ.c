/*
 * XREFs of ?DetermineActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800EA8DC
 * Callers:
 *     ?DoGenericAsyncWork@CPCSystemActivationStatus@DataModel@SystemSettings@@UEAAXXZ @ 0x1800EB4A0 (-DoGenericAsyncWork@CPCSystemActivationStatus@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@SAXPEAXE@Z @ 0x1800F37E0 (-s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@.c)
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x180022D04 (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800558C0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800E90D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::DetermineActivationState(
        SystemSettings::DataModel::CActivationStateSingleton *this)
{
  unsigned int v2; // edi
  HRESULT v3; // eax
  int v5; // [rsp+50h] [rbp+20h] BYREF
  int v6; // [rsp+58h] [rbp+28h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp+30h] BYREF
  unsigned int *v8; // [rsp+68h] [rbp+38h] BYREF

  ppv = 0LL;
  v5 = 0;
  if ( *((_DWORD *)this + 469) )
  {
    *((_BYTE *)this + 2054) = 0;
    v2 = 0;
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v3 = CoCreateInstance(&CLSID_EditionUpgradeManager, 0LL, 1u, &GUID_f2dcb80d_0670_44bc_9002_cd18688730af, &ppv);
    v2 = v3;
    if ( v3 >= 0 )
      *((_BYTE *)this + 2054) = (*(int (__fastcall **)(LPVOID, __int64, int *))(*(_QWORD *)ppv + 56LL))(ppv, 1LL, &v5) >= 0
                             && v5 >= 0
                             && v5 != 1;
    else
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v3);
  }
  *((_BYTE *)this + 2088) = 0;
  v6 = 0;
  v8 = (unsigned int *)&v6;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
    (_RTL_CRITICAL_SECTION *)this + 1,
    &v8);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v2;
}
