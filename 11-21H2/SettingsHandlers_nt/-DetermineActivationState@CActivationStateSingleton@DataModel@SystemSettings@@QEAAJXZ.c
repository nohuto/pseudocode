/*
 * XREFs of ?DetermineActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x180088E68
 * Callers:
 *     ?DoGenericAsyncWork@CPCSystemActivationStatus@DataModel@SystemSettings@@UEAAXXZ @ 0x180089A20 (-DoGenericAsyncWork@CPCSystemActivationStatus@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@SAXPEAXE@Z @ 0x180091170 (-s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@.c)
 * Callees:
 *     ??$_Notify@V_lambda_b1a274ff5abfca6f99e0c4271078b3cc_@@@?$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_b1a274ff5abfca6f99e0c4271078b3cc_@@@Z @ 0x1800841F4 (--$_Notify@V_lambda_b1a274ff5abfca6f99e0c4271078b3cc_@@@-$CSingletonHelper@W4ActivationCompletio.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800873AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::DetermineActivationState(
        SystemSettings::DataModel::CActivationStateSingleton *this)
{
  unsigned __int32 v2; // edi
  HRESULT v3; // eax
  LPVOID v4; // rcx
  int v6; // [rsp+50h] [rbp+8h] BYREF
  int v7; // [rsp+58h] [rbp+10h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp+18h] BYREF
  unsigned int *v9; // [rsp+68h] [rbp+20h] BYREF

  ppv = 0LL;
  if ( *((_DWORD *)this + 453) )
  {
    *((_BYTE *)this + 1990) = 0;
    v2 = 0;
  }
  else
  {
    v3 = CoCreateInstance(&CLSID_EditionUpgradeManager, 0LL, 1u, &GUID_f2dcb80d_0670_44bc_9002_cd18688730af, &ppv);
    v2 = v3;
    if ( v3 >= 0 )
      *((_BYTE *)this + 1990) = (*(int (__fastcall **)(LPVOID, __int64, int *))(*(_QWORD *)ppv + 56LL))(ppv, 1LL, &v6) >= 0
                             && v6 >= 0
                             && v6 != 1;
    else
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v3);
  }
  *((_BYTE *)this + 2024) = 0;
  v7 = 0;
  v9 = (unsigned int *)&v7;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::_Notify<_lambda_b1a274ff5abfca6f99e0c4271078b3cc_>(
    (__int64)this + 40,
    &v9);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v2);
  v4 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v2;
}
