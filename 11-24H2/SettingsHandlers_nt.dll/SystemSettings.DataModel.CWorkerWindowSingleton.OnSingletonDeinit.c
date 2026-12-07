/*
 * XREFs of ?OnSingletonDeinit@CWorkerWindowSingleton@DataModel@SystemSettings@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ
 *     ?_CoWaitForWindowEvent@CWorkerWindowSingleton@DataModel@SystemSettings@@AEAAJXZ
 */

void __fastcall SystemSettings::DataModel::CWorkerWindowSingleton::OnSingletonDeinit(
        SystemSettings::DataModel::CWorkerWindowSingleton *this)
{
  void **v1; // rbx

  v1 = (void **)((char *)this + 248);
  ResetEvent(*((HANDLE *)this + 31));
  SendMessageW(*((HWND *)this + 29), 0x10u, 0LL, 0LL);
  SystemSettings::DataModel::CWorkerWindowSingleton::_CoWaitForWindowEvent((HANDLE *)this);
  CAutoHandle<void *>::~CAutoHandle<void *>(v1);
  *((_QWORD *)this + 29) = 0LL;
}
