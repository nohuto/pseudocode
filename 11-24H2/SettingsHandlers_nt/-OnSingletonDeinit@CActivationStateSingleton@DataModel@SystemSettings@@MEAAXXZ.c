/*
 * XREFs of ?OnSingletonDeinit@CActivationStateSingleton@DataModel@SystemSettings@@MEAAXXZ @ 0x1800EFE80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180023AF0 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     McGenEventUnregister_EventUnregister @ 0x18006A61C (McGenEventUnregister_EventUnregister.c)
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
  dword_1803EB270 = 0;
  RegHandle = 0LL;
  EventUnregister(v2);
  v3 = qword_1803EBBA0;
  qword_1803EBBA0 = 0LL;
  dword_1803EBB80 = 0;
  EventUnregister(v3);
  McGenEventUnregister_EventUnregister(Microsoft_Windows_Security_SPP_UX_GenuineCenter_Context);
  if ( *((_QWORD *)this + 233) )
    SLUnregisterWindowsEvent(L"msft:rm/event/licensingstatechanged");
  v4 = (void *)*((_QWORD *)this + 234);
  if ( v4 )
  {
    UnregisterWait(v4);
    *((_QWORD *)this + 234) = 0LL;
  }
  v5 = (void *)*((_QWORD *)this + 233);
  if ( v5 )
  {
    CloseHandle(v5);
    *((_QWORD *)this + 233) = 0LL;
  }
  if ( *((_QWORD *)this + 235) )
    SLUnregisterWindowsEvent(L"msft:rm/event/lastactivationresultchanged");
  v6 = (void *)*((_QWORD *)this + 236);
  if ( v6 )
  {
    UnregisterWait(v6);
    *((_QWORD *)this + 236) = 0LL;
  }
  v7 = (void *)*((_QWORD *)this + 235);
  if ( v7 )
  {
    CloseHandle(v7);
    *((_QWORD *)this + 235) = 0LL;
  }
  if ( *((_QWORD *)this + 237) )
    SLUnregisterWindowsEvent(L"msft:rm/event/policychanged");
  v8 = (void *)*((_QWORD *)this + 238);
  if ( v8 )
  {
    UnregisterWait(v8);
    *((_QWORD *)this + 238) = 0LL;
  }
  v9 = (void *)*((_QWORD *)this + 237);
  if ( v9 )
  {
    CloseHandle(v9);
    *((_QWORD *)this + 237) = 0LL;
  }
  operator delete(*((void **)this + 29));
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 240) = 0LL;
  *((_QWORD *)this + 241) = 0LL;
  *((_QWORD *)this + 242) = 0LL;
  *((_QWORD *)this + 243) = 0LL;
  *((_QWORD *)this + 244) = 0LL;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
}
