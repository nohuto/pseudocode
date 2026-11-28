/*
 * XREFs of ?SubscribeToServices@CImmersiveMonitor@@EEAAJXZ @ 0x180057EA0
 * Callers:
 *     ?CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z @ 0x180021920 (-CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180022F08 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18003B5C4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ??0CNonLockingImmersiveMonitor@@QEAA@PEAUIImmersiveMonitorInternal@@@Z @ 0x1800581E8 (--0CNonLockingImmersiveMonitor@@QEAA@PEAUIImmersiveMonitorInternal@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005A5E0 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z @ 0x1803F2930 (-HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z.c)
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
  unsigned __int64 *v9; // [rsp+28h] [rbp-40h]
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v12[16]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v13[3]; // [rsp+50h] [rbp-18h] BYREF
  int v14; // [rsp+A0h] [rbp+38h] BYREF
  unsigned int v15; // [rsp+A8h] [rbp+40h] BYREF
  unsigned int v16; // [rsp+B0h] [rbp+48h] BYREF
  struct IObjectArray *v17; // [rsp+B8h] [rbp+50h] BYREF

  v17 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v17);
  CallbackArray = CGITRegistrationList::GetCallbackArray(this + 12, &v17);
  if ( CallbackArray >= 0 )
  {
    v3 = this - 9;
    CNonLockingImmersiveMonitor::CNonLockingImmersiveMonitor(
      (CNonLockingImmersiveMonitor *)v12,
      (struct IImmersiveMonitorInternal *)((unsigned __int64)this & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-9] >> 64)));
    CallbackArray = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))v17->lpVtbl->GetCount)(v17, &v15);
    v14 = CallbackArray;
    v4 = 0;
    if ( CallbackArray >= 0 )
    {
      while ( 1 )
      {
        if ( v4 >= v15 )
          goto LABEL_12;
        v11 = 0LL;
        if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))v17->lpVtbl->GetAt)(
               v17,
               v4,
               &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
               &v11) >= 0 )
        {
          CallbackArray = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v11 + 32LL))(v11, v12);
          v14 = CallbackArray;
        }
        v10 = 0LL;
        if ( CallbackArray >= 0 )
        {
          v6 = v17;
          GetAt = v17->lpVtbl->GetAt;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
          if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))GetAt)(
                 v6,
                 v4,
                 &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
                 &v10) >= 0 )
          {
            CallbackArray = (*(__int64 (__fastcall **)(__int64, RTL_SRWLOCK *))(*(_QWORD *)v10 + 24LL))(v10, v3);
            v14 = CallbackArray;
          }
        }
        if ( !CRVPrivate::cfhImmersiveShellStartup )
          break;
LABEL_10:
        if ( CallbackArray < 0 && CallbackArray != -2147024882 && CallbackArray != -2144862209 )
        {
          CCriticalFailureHandler::HandleFailure(
            v5,
            &v14,
            L"shell\\twinui\\monitormanager\\lib\\monitormanager.cpp",
            0x3FFu,
            0LL,
            v9);
          CallbackArray = v14;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
        ++v4;
        if ( CallbackArray < 0 )
          goto LABEL_12;
      }
      if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, (const WCHAR *)L"FakeFailure", &v16) >= 0 )
      {
        switch ( v16 )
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
            v14 = CallbackArray;
            break;
        }
      }
      CRVPrivate::cfhImmersiveShellStartup = 1;
      goto LABEL_10;
    }
LABEL_12:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v13);
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v17);
  return (unsigned int)CallbackArray;
}
