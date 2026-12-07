/*
 * XREFs of ?s_TimerCallback@CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_5e7505f1dc719c32350de7e1f88812c1_@@@?$CSingletonHelper@W4ContinuumNotifyType@ContinuumSetting@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_5e7505f1dc719c32350de7e1f88812c1_@@@Z
 *     ?_StopTimer@CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall SystemSettings::ContinuumSetting::CContinuumSettingSingleton::s_TimerCallback(
        PTP_CALLBACK_INSTANCE Instance,
        char *Context,
        PTP_TIMER Timer)
{
  _DWORD *v3; // rbx
  int v5; // [rsp+38h] [rbp+10h] BYREF
  unsigned int *v6; // [rsp+48h] [rbp+20h] BYREF

  v3 = Context + 184;
  (*(void (__fastcall **)(_QWORD, char *, PTP_TIMER))(**((_QWORD **)Context + 22) + 56LL))(
    *((_QWORD *)Context + 22),
    Context + 184,
    Timer);
  if ( *v3 )
  {
    v5 = 0;
    v6 = (unsigned int *)&v5;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::ContinuumSetting::ContinuumNotifyType>::_Notify<_lambda_5e7505f1dc719c32350de7e1f88812c1_>(
      (__int64)Context,
      &v6);
    SystemSettings::ContinuumSetting::CContinuumSettingSingleton::_StopTimer((SystemSettings::ContinuumSetting::CContinuumSettingSingleton *)Context);
  }
}
