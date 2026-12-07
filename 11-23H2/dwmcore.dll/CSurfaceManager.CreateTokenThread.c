/*
 * XREFs of ?CreateTokenThread@CSurfaceManager@@IEAAJP6AKPEAX@ZPEBG@Z
 * Callers:
 *     ?Initialize@CGlobalSurfaceManager@@IEAAJPEAPEAX0@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 */

__int64 __fastcall CSurfaceManager::CreateTokenThread(
        void **this,
        unsigned int (*a2)(void *),
        const unsigned __int16 *a3)
{
  void **v3; // rdi
  void **v4; // rbx
  HANDLE EventW; // rax
  HANDLE *v6; // rbx
  HANDLE Thread; // rax
  unsigned int v8; // ebx
  DWORD v10; // r9d
  DWORD dwCreationFlags; // [rsp+20h] [rbp-18h]

  v3 = this;
  if ( *((_BYTE *)this + 144) )
  {
    v8 = -2147467260;
    v10 = -2147467260;
    dwCreationFlags = 32;
LABEL_9:
    MilInstrumentationCheckHR_MaybeFailFast((__int64)this, 0LL, 0, v10, dwCreationFlags, 0LL);
    return v8;
  }
  v4 = this + 16;
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    v4,
    EventW);
  if ( (((unsigned __int64)*v4 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    v10 = -2147024882;
    dwCreationFlags = 40;
    v8 = -2147024882;
    goto LABEL_9;
  }
  v6 = v3 + 15;
  Thread = CreateThread(0LL, 0LL, CGlobalSurfaceManager::s_TokenThreadMain, v3, 4u, 0LL);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    v3 + 15,
    Thread);
  this = (void **)v3[15];
  if ( (((unsigned __int64)this + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    v10 = -2147024882;
    v8 = -2147024882;
    dwCreationFlags = 51;
    goto LABEL_9;
  }
  SetThreadDescription(this, L"DWM Token Thread");
  SetThreadPriority(*v6, 15);
  ResumeThread(*v6);
  return 0;
}
