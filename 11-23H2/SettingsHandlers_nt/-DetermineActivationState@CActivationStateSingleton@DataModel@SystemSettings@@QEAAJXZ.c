/*
 * XREFs of ?DetermineActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x18008B27C
 * Callers:
 *     ?DoGenericAsyncWork@CPCSystemActivationStatus@DataModel@SystemSettings@@UEAAXXZ @ 0x18008BDB0 (-DoGenericAsyncWork@CPCSystemActivationStatus@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@SAXPEAXE@Z @ 0x1800932B0 (-s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$_Notify@V_lambda_b1a274ff5abfca6f99e0c4271078b3cc_@@@?$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_b1a274ff5abfca6f99e0c4271078b3cc_@@@Z @ 0x180086A88 (--$_Notify@V_lambda_b1a274ff5abfca6f99e0c4271078b3cc_@@@-$CSingletonHelper@W4ActivationCompletio.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800898E0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008F814 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::DetermineActivationState(
        SystemSettings::DataModel::CActivationStateSingleton *this)
{
  unsigned __int32 v2; // edi
  HRESULT v3; // eax
  int v5; // [rsp+50h] [rbp+8h] BYREF
  int v6; // [rsp+58h] [rbp+10h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp+18h] BYREF
  unsigned int *v8; // [rsp+68h] [rbp+20h] BYREF

  ppv = 0LL;
  if ( *((_DWORD *)this + 453) )
  {
    *((_BYTE *)this + 1990) = 0;
    v2 = 0;
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v3 = CoCreateInstance(&CLSID_EditionUpgradeManager, 0LL, 1u, &GUID_f2dcb80d_0670_44bc_9002_cd18688730af, &ppv);
    v2 = v3;
    if ( v3 >= 0 )
      *((_BYTE *)this + 1990) = (*(int (__fastcall **)(LPVOID, __int64, int *))(*(_QWORD *)ppv + 56LL))(ppv, 1LL, &v5) >= 0
                             && v5 >= 0
                             && v5 != 1;
    else
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v3);
  }
  *((_BYTE *)this + 2024) = 0;
  v6 = 0;
  v8 = (unsigned int *)&v6;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::_Notify<_lambda_b1a274ff5abfca6f99e0c4271078b3cc_>(
    (__int64)this + 40,
    &v8);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v2;
}
