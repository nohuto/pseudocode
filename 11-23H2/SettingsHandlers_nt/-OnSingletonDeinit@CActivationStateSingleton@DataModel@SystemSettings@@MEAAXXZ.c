/*
 * XREFs of ?OnSingletonDeinit@CActivationStateSingleton@DataModel@SystemSettings@@MEAAXXZ @ 0x18008FCC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     McGenEventUnregister_EventUnregister @ 0x180022248 (McGenEventUnregister_EventUnregister.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180026C78 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CActivationStateSingleton::OnSingletonDeinit(
        SystemSettings::DataModel::CActivationStateSingleton *this)
{
  REGHANDLE v2; // rcx
  REGHANDLE v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  _RTL_CRITICAL_SECTION *v10; // [rsp+30h] [rbp+8h] BYREF

  EnterCriticalSection(&SystemSettings::DataModel::g_licensingDataLock);
  v2 = RegHandle;
  v10 = &SystemSettings::DataModel::g_licensingDataLock;
  dword_180374190 = 0;
  RegHandle = 0LL;
  EventUnregister(v2);
  v3 = qword_180374AC0;
  qword_180374AC0 = 0LL;
  dword_180374AA0 = 0;
  EventUnregister(v3);
  McGenEventUnregister_EventUnregister(Microsoft_Windows_Security_SPP_UX_GenuineCenter_Context);
  if ( *((_QWORD *)this + 225) )
    SLUnregisterWindowsEvent(L"msft:rm/event/licensingstatechanged");
  v4 = (void *)*((_QWORD *)this + 226);
  if ( v4 )
  {
    UnregisterWait(v4);
    *((_QWORD *)this + 226) = 0LL;
  }
  v5 = (void *)*((_QWORD *)this + 225);
  if ( v5 )
  {
    CloseHandle(v5);
    *((_QWORD *)this + 225) = 0LL;
  }
  if ( *((_QWORD *)this + 227) )
    SLUnregisterWindowsEvent(L"msft:rm/event/lastactivationresultchanged");
  v6 = (void *)*((_QWORD *)this + 228);
  if ( v6 )
  {
    UnregisterWait(v6);
    *((_QWORD *)this + 228) = 0LL;
  }
  v7 = (void *)*((_QWORD *)this + 227);
  if ( v7 )
  {
    CloseHandle(v7);
    *((_QWORD *)this + 227) = 0LL;
  }
  if ( *((_QWORD *)this + 229) )
    SLUnregisterWindowsEvent(L"msft:rm/event/policychanged");
  v8 = (void *)*((_QWORD *)this + 230);
  if ( v8 )
  {
    UnregisterWait(v8);
    *((_QWORD *)this + 230) = 0LL;
  }
  v9 = (void *)*((_QWORD *)this + 229);
  if ( v9 )
  {
    CloseHandle(v9);
    *((_QWORD *)this + 229) = 0LL;
  }
  operator delete(*((void **)this + 21));
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 232) = 0LL;
  *((_QWORD *)this + 233) = 0LL;
  *((_QWORD *)this + 234) = 0LL;
  *((_QWORD *)this + 235) = 0LL;
  *((_QWORD *)this + 236) = 0LL;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
}
