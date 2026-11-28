/*
 * XREFs of ?OnSingletonDeinit@CWorkerWindowSingleton@DataModel@SystemSettings@@MEAAXXZ @ 0x1801ACB60
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x1800275F0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?_CoWaitForWindowEvent@CWorkerWindowSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801ACDC0 (-_CoWaitForWindowEvent@CWorkerWindowSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 */

void __fastcall SystemSettings::DataModel::CWorkerWindowSingleton::OnSingletonDeinit(
        SystemSettings::DataModel::CWorkerWindowSingleton *this)
{
  void **v1; // rbx

  v1 = (void **)((char *)this + 184);
  ResetEvent(*((HANDLE *)this + 23));
  SendMessageW(*((HWND *)this + 21), 0x10u, 0LL, 0LL);
  SystemSettings::DataModel::CWorkerWindowSingleton::_CoWaitForWindowEvent(this);
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(v1);
  *((_QWORD *)this + 21) = 0LL;
}
