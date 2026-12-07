/*
 * XREFs of ?PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ
 * Callers:
 *     ?CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z
 * Callees:
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveMonitor::PerformDelayedInitialization(CImmersiveMonitor *this)
{
  RTL_SRWLOCK *v1; // rbx
  int CallbackArray; // ebx
  unsigned int v3; // edi
  CCriticalFailureHandler *v4; // rcx
  __int64 v6; // [rsp+30h] [rbp-10h] BYREF
  unsigned __int64 v7; // [rsp+38h] [rbp-8h] BYREF
  int v8; // [rsp+60h] [rbp+20h] BYREF
  unsigned int v9; // [rsp+68h] [rbp+28h] BYREF
  unsigned int v10; // [rsp+70h] [rbp+30h] BYREF
  struct IObjectArray *v11; // [rsp+78h] [rbp+38h] BYREF

  v11 = 0LL;
  v1 = (RTL_SRWLOCK *)((char *)this + 96);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v11);
  CallbackArray = CGITRegistrationList::GetCallbackArray(v1, &v11);
  if ( CallbackArray >= 0 )
  {
    CallbackArray = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))v11->lpVtbl->GetCount)(v11, &v9);
    v3 = 0;
    if ( CallbackArray >= 0 )
    {
      while ( 1 )
      {
        if ( v3 >= v9 )
        {
          goto LABEL_8;
        }
        v6 = 0LL;
        if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))v11->lpVtbl->GetAt)(
               v11,
               v3,
               &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
               &v6) >= 0 )
        {
          break;
        }
LABEL_7:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
        ++v3;
        if ( CallbackArray < 0 )
        {
          goto LABEL_8;
        }
      }
      CallbackArray = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 40LL))(v6);
      v8 = CallbackArray;
      v7 = v3;
      if ( CRVPrivate::cfhImmersiveShellStartup )
      {
LABEL_6:
        if ( CallbackArray < 0 && CallbackArray != -2147024882 && CallbackArray != -2144862209 )
        {
          CCriticalFailureHandler::HandleFailure(
            v4,
            &v8,
            L"shell\\twinui\\monitormanager\\lib\\monitormanager.cpp",
            1044,
            &v7);
          CallbackArray = v8;
        }
        goto LABEL_7;
      }
      if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v10) >= 0 )
      {
        switch ( v10 )
        {
          case 2u:
            CallbackArray = -2023406815;
            goto LABEL_18;
          case 3u:
            CallbackArray = -2023406814;
            goto LABEL_18;
          case 4u:
            CallbackArray = -2147418094;
            goto LABEL_18;
          case 5u:
            CallbackArray = -2147022986;
LABEL_18:
            v8 = CallbackArray;
            break;
        }
      }
      CRVPrivate::cfhImmersiveShellStartup = 1;
      goto LABEL_6;
    }
  }
LABEL_8:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v11);
  return (unsigned int)CallbackArray;
}
