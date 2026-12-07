/*
 * XREFs of ?SubscribeToServices@CImmersiveMonitor@@EEAAJXZ
 * Callers:
 *     ?CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z
 * Callees:
 *     ??0CNonLockingImmersiveMonitor@@QEAA@PEAUIImmersiveMonitorInternal@@@Z
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CImmersiveMonitor::SubscribeToServices(RTL_SRWLOCK *this)
{
  int CallbackArray; // esi
  RTL_SRWLOCK *v3; // r15
  unsigned int v4; // r14d
  CCriticalFailureHandler *v5; // rcx
  struct IObjectArray *v6; // rbx
  HRESULT (__stdcall *GetAt)(IObjectArray *, UINT, const IID *const, void **); // rdi
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v11[16]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v12[3]; // [rsp+50h] [rbp-18h] BYREF
  int v13; // [rsp+A0h] [rbp+38h] BYREF
  unsigned int v14; // [rsp+A8h] [rbp+40h] BYREF
  unsigned int v15; // [rsp+B0h] [rbp+48h] BYREF
  struct IObjectArray *v16; // [rsp+B8h] [rbp+50h] BYREF

  v16 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v16);
  CallbackArray = CGITRegistrationList::GetCallbackArray(this + 12, &v16);
  if ( CallbackArray >= 0 )
  {
    v3 = this - 9;
    CNonLockingImmersiveMonitor::CNonLockingImmersiveMonitor(
      (CNonLockingImmersiveMonitor *)v11,
      (struct IImmersiveMonitorInternal *)((unsigned __int64)this & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-9] >> 64)));
    CallbackArray = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))v16->lpVtbl->GetCount)(v16, &v14);
    v13 = CallbackArray;
    v4 = 0;
    if ( CallbackArray >= 0 )
    {
      while ( 1 )
      {
        if ( v4 >= v14 )
        {
          goto LABEL_12;
        }
        v10 = 0LL;
        if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))v16->lpVtbl->GetAt)(
               v16,
               v4,
               &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
               &v10) >= 0 )
        {
          CallbackArray = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v10 + 32LL))(v10, v11);
          v13 = CallbackArray;
        }
        v9 = 0LL;
        if ( CallbackArray >= 0 )
        {
          v6 = v16;
          GetAt = v16->lpVtbl->GetAt;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
          if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))GetAt)(
                 v6,
                 v4,
                 &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
                 &v9) >= 0 )
          {
            CallbackArray = (*(__int64 (__fastcall **)(__int64, RTL_SRWLOCK *))(*(_QWORD *)v9 + 24LL))(v9, v3);
            v13 = CallbackArray;
          }
        }
        if ( !CRVPrivate::cfhImmersiveShellStartup )
        {
          break;
        }
LABEL_10:
        if ( CallbackArray < 0 && CallbackArray != -2147024882 && CallbackArray != -2144862209 )
        {
          CCriticalFailureHandler::HandleFailure(
            v5,
            &v13,
            L"shell\\twinui\\monitormanager\\lib\\monitormanager.cpp",
            1023,
            0LL);
          CallbackArray = v13;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
        ++v4;
        if ( CallbackArray < 0 )
        {
          goto LABEL_12;
        }
      }
      if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v15) >= 0 )
      {
        switch ( v15 )
        {
          case 2u:
            CallbackArray = -2023406815;
            goto LABEL_23;
          case 3u:
            CallbackArray = -2023406814;
            goto LABEL_23;
          case 4u:
            CallbackArray = -2147418094;
            goto LABEL_23;
          case 5u:
            CallbackArray = -2147022986;
LABEL_23:
            v13 = CallbackArray;
            break;
        }
      }
      CRVPrivate::cfhImmersiveShellStartup = 1;
      goto LABEL_10;
    }
LABEL_12:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v16);
  return (unsigned int)CallbackArray;
}
