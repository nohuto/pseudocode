/*
 * XREFs of ?PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ @ 0x1800702C0
 * Callers:
 *     ?CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z @ 0x180021930 (-CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180022F18 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18003B5E4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005A600 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z @ 0x1803F2D10 (-HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveMonitor::PerformDelayedInitialization(CImmersiveMonitor *this)
{
  RTL_SRWLOCK *v1; // rbx
  int CallbackArray; // ebx
  unsigned int v3; // edi
  CCriticalFailureHandler *v4; // rcx
  unsigned __int64 *v6; // [rsp+28h] [rbp-18h]
  __int64 v7; // [rsp+30h] [rbp-10h] BYREF
  unsigned __int64 v8; // [rsp+38h] [rbp-8h] BYREF
  int v9; // [rsp+60h] [rbp+20h] BYREF
  unsigned int v10; // [rsp+68h] [rbp+28h] BYREF
  unsigned int v11; // [rsp+70h] [rbp+30h] BYREF
  struct IObjectArray *v12; // [rsp+78h] [rbp+38h] BYREF

  v12 = 0LL;
  v1 = (RTL_SRWLOCK *)((char *)this + 96);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v12);
  CallbackArray = CGITRegistrationList::GetCallbackArray(v1, &v12);
  if ( CallbackArray >= 0 )
  {
    CallbackArray = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))v12->lpVtbl->GetCount)(v12, &v10);
    v3 = 0;
    if ( CallbackArray >= 0 )
    {
      while ( 1 )
      {
        if ( v3 >= v10 )
          goto LABEL_8;
        v7 = 0LL;
        if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))v12->lpVtbl->GetAt)(
               v12,
               v3,
               &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
               &v7) >= 0 )
          break;
LABEL_7:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
        ++v3;
        if ( CallbackArray < 0 )
          goto LABEL_8;
      }
      CallbackArray = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 40LL))(v7);
      v9 = CallbackArray;
      v8 = v3;
      if ( CRVPrivate::cfhImmersiveShellStartup )
      {
LABEL_6:
        if ( CallbackArray < 0 && CallbackArray != -2147024882 && CallbackArray != -2144862209 )
        {
          CCriticalFailureHandler::HandleFailure(
            v4,
            &v9,
            L"shell\\twinui\\monitormanager\\lib\\monitormanager.cpp",
            0x414u,
            &v8,
            v6);
          CallbackArray = v9;
        }
        goto LABEL_7;
      }
      if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, (const WCHAR *)L"FakeFailure", &v11) >= 0 )
      {
        switch ( v11 )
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
            v9 = CallbackArray;
            break;
        }
      }
      CRVPrivate::cfhImmersiveShellStartup = 1;
      goto LABEL_6;
    }
  }
LABEL_8:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v12);
  return (unsigned int)CallbackArray;
}
