/*
 * XREFs of ?OnSingletonInit@CWorkerWindowSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x18017E430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CWorkerWindowSingleton::OnSingletonInit(
        SystemSettings::DataModel::CWorkerWindowSingleton *this)
{
  HANDLE *v2; // rsi
  HANDLE EventW; // rax
  char *v4; // rcx
  HANDLE v5; // rdi
  int result; // eax
  bool v7; // sf
  int v8; // r8d
  DWORD dwindex; // [rsp+40h] [rbp+8h] BYREF

  v2 = (HANDLE *)((char *)this + 184);
  EventW = CreateEventW(0LL, 0, 0, 0LL);
  v4 = (char *)*v2;
  v5 = EventW;
  *v2 = 0LL;
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v4);
  *v2 = v5;
  if ( v5 )
    goto LABEL_7;
  result = GetLastError();
  v7 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v7 = result < 0;
  }
  if ( !v7 )
  {
LABEL_7:
    v8 = *((_DWORD *)this + 44);
    *((_DWORD *)this + 48) = 0;
    if ( SHCreateThread(SystemSettings::DataModel::CWorkerWindowSingleton::s_WindowThread, this, v8 | 4, 0LL) )
    {
      result = CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, v2, &dwindex);
      if ( result >= 0 )
        return *((_DWORD *)this + 48);
    }
    else
    {
      return -2147467259;
    }
  }
  return result;
}
