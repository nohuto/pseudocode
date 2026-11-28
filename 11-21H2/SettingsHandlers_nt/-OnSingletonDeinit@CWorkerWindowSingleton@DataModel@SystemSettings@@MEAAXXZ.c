/*
 * XREFs of ?OnSingletonDeinit@CWorkerWindowSingleton@DataModel@SystemSettings@@MEAAXXZ @ 0x18017E230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CWorkerWindowSingleton::OnSingletonDeinit(
        SystemSettings::DataModel::CWorkerWindowSingleton *this)
{
  HANDLE *v1; // rbx
  char *v3; // rcx
  DWORD dwindex; // [rsp+40h] [rbp+8h] BYREF

  v1 = (HANDLE *)((char *)this + 184);
  ResetEvent(*((HANDLE *)this + 23));
  SendMessageW(*((HWND *)this + 21), 0x10u, 0LL, 0LL);
  CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, v1, &dwindex);
  v3 = (char *)*v1;
  *v1 = 0LL;
  if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v3);
  *((_QWORD *)this + 21) = 0LL;
}
