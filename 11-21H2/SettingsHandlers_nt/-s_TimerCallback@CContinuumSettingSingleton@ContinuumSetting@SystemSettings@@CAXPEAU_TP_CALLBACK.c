/*
 * XREFs of ?s_TimerCallback@CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1801A0AE0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_5e7505f1dc719c32350de7e1f88812c1_@@@?$CSingletonHelper@W4ContinuumNotifyType@ContinuumSetting@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_5e7505f1dc719c32350de7e1f88812c1_@@@Z @ 0x18019A160 (--$_Notify@V_lambda_5e7505f1dc719c32350de7e1f88812c1_@@@-$CSingletonHelper@W4ContinuumNotifyType.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::ContinuumSetting::CContinuumSettingSingleton::s_TimerCallback(
        PTP_CALLBACK_INSTANCE a1,
        char *a2,
        PTP_TIMER a3)
{
  _DWORD *v3; // rbx
  _TP_TIMER *v5; // rcx
  int v6; // [rsp+38h] [rbp+10h] BYREF
  unsigned int *v7; // [rsp+48h] [rbp+20h] BYREF

  v3 = a2 + 184;
  (*(void (__fastcall **)(_QWORD, char *, PTP_TIMER))(**((_QWORD **)a2 + 22) + 56LL))(
    *((_QWORD *)a2 + 22),
    a2 + 184,
    a3);
  if ( *v3 )
  {
    v6 = 0;
    v7 = (unsigned int *)&v6;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::ContinuumSetting::ContinuumNotifyType>::_Notify<_lambda_5e7505f1dc719c32350de7e1f88812c1_>(
      (__int64)a2,
      &v7);
    v5 = (_TP_TIMER *)*((_QWORD *)a2 + 24);
    if ( v5 )
    {
      SetThreadpoolTimer(v5, 0LL, 0, 0);
      WaitForThreadpoolTimerCallbacks(*((PTP_TIMER *)a2 + 24), 1);
      CloseThreadpoolTimer(*((PTP_TIMER *)a2 + 24));
      *((_QWORD *)a2 + 24) = 0LL;
    }
  }
}
