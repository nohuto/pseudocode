/*
 * XREFs of ?_CoWaitForWindowEvent@CWorkerWindowSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x18020ACB0
 * Callers:
 *     ?OnSingletonInit@CWorkerWindowSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x180045060 (-OnSingletonInit@CWorkerWindowSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?OnSingletonDeinit@CWorkerWindowSingleton@DataModel@SystemSettings@@MEAAXXZ @ 0x18020AB10 (-OnSingletonDeinit@CWorkerWindowSingleton@DataModel@SystemSettings@@MEAAXXZ.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CWorkerWindowSingleton::_CoWaitForWindowEvent(HANDLE *this)
{
  DWORD dwindex; // [rsp+40h] [rbp+8h] BYREF

  dwindex = 0;
  return CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, this + 31, &dwindex);
}
