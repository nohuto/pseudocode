/*
 * XREFs of ?OnSingletonInit@CWorkerWindowSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x180045060
 * Callers:
 *     <none>
 * Callees:
 *     ?_CoWaitForWindowEvent@CWorkerWindowSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x18020ACB0 (-_CoWaitForWindowEvent@CWorkerWindowSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 */

signed int __fastcall SystemSettings::DataModel::CWorkerWindowSingleton::OnSingletonInit(
        SystemSettings::DataModel::CWorkerWindowSingleton *this)
{
  HANDLE EventW; // rax
  char *v3; // rcx
  HANDLE v4; // rdi
  signed int result; // eax
  bool v6; // sf
  int v7; // r8d

  EventW = CreateEventW(0LL, 0, 0, 0LL);
  v3 = (char *)*((_QWORD *)this + 31);
  v4 = EventW;
  *((_QWORD *)this + 31) = 0LL;
  if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v3);
  *((_QWORD *)this + 31) = v4;
  if ( v4 )
    goto LABEL_7;
  result = GetLastError();
  v6 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v6 = result < 0;
  }
  if ( !v6 )
  {
LABEL_7:
    v7 = *((_DWORD *)this + 60);
    *((_DWORD *)this + 64) = 0;
    if ( SHCreateThread(
           (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CWorkerWindowSingleton::s_WindowThread,
           this,
           v7 | 4,
           0LL) )
    {
      result = SystemSettings::DataModel::CWorkerWindowSingleton::_CoWaitForWindowEvent(this);
      if ( result >= 0 )
        return *((_DWORD *)this + 64);
    }
    else
    {
      return -2147467259;
    }
  }
  return result;
}
