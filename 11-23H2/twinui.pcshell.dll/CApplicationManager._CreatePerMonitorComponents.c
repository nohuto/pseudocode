/*
 * XREFs of ?_CreatePerMonitorComponents@CApplicationManager@@AEAAJPEAUIServiceProvider@@PEAUIImmersiveMonitor@@@Z
 * Callers:
 *     ?SubscribeToServices@CApplicationManager@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CApplicationManager::_CreatePerMonitorComponents(
        CApplicationManager *this,
        struct IServiceProvider *a2,
        struct IImmersiveMonitor *a3)
{
  _RTL_CRITICAL_SECTION *v6; // r14
  int v7; // r12d
  CCriticalFailureHandler *v8; // rcx
  int v9; // ebx
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  CCriticalFailureHandler *v11; // rcx
  CCriticalFailureHandler *v12; // rcx
  unsigned int i; // esi
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, _QWORD, _QWORD, GUID *, unsigned __int64 *); // rdi
  CCriticalFailureHandler *v16; // rcx
  unsigned int v18; // [rsp+30h] [rbp-30h] BYREF
  __int64 v19; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int64 v20; // [rsp+40h] [rbp-20h] BYREF
  __int64 v21[2]; // [rsp+48h] [rbp-18h] BYREF
  int v22; // [rsp+58h] [rbp-8h]
  int v23; // [rsp+A0h] [rbp+40h] BYREF
  unsigned int v24; // [rsp+B0h] [rbp+50h] BYREF
  unsigned int v25; // [rsp+B8h] [rbp+58h] BYREF

  v6 = (_RTL_CRITICAL_SECTION *)(((unsigned __int64)this + 392) & -(__int64)(this != 0LL));
  v21[1] = (__int64)v6;
  v7 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v6, 1);
  v22 = v7;
  v21[0] = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v21);
  (*(void (__fastcall **)(_QWORD, _QWORD, GUID *, __int64 *))(**((_QWORD **)this + 72) + 32LL))(
    *((_QWORD *)this + 72),
    0LL,
    &GUID_611aa8fe_b694_4129_86af_2c2553fff785,
    v21);
  v9 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, __int64))(*(_QWORD *)a3 + 32LL))(a3, v21[0]);
  v23 = v9;
  if ( CRVPrivate::cfhImmersiveShellStartup )
  {
    goto LABEL_2;
  }
  if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v24) >= 0 )
  {
    switch ( v24 )
    {
      case 2u:
        v9 = -2023406815;
        break;
      case 3u:
        v9 = -2023406814;
        break;
      case 4u:
        v9 = -2147418094;
        break;
      case 5u:
        v9 = -2147022986;
        break;
      default:
        goto LABEL_18;
    }
    v23 = v9;
  }
LABEL_18:
  CRVPrivate::cfhImmersiveShellStartup = 1;
LABEL_2:
  if ( v9 < 0 )
  {
    if ( v9 != -2147024882 && v9 != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(v8, &v23, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 5115);
      v9 = v23;
    }
    if ( v9 < 0 )
    {
      goto LABEL_14;
    }
  }
  v19 = 0LL;
  QueryService = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v19);
  v9 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))QueryService)(
         a2,
         &IID_IImmersiveShellCreationBehavior,
         &GUID_ac46f07f_3544_48d9_b2d3_f57b388ae361,
         &v19);
  v23 = v9;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v24) < 0 )
    {
LABEL_20:
      CRVPrivate::cfhImmersiveShellStartup = 1;
      goto LABEL_4;
    }
    switch ( v24 )
    {
      case 2u:
        v9 = -2023406815;
        break;
      case 3u:
        v9 = -2023406814;
        break;
      case 4u:
        v9 = -2147418094;
        break;
      case 5u:
        v9 = -2147022986;
        break;
      default:
        goto LABEL_20;
    }
    v23 = v9;
    goto LABEL_20;
  }
LABEL_4:
  if ( v9 >= 0 )
  {
    goto LABEL_5;
  }
  if ( v9 != -2147024882 && v9 != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(v11, &v23, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 5119);
    v9 = v23;
  }
  if ( v9 >= 0 )
  {
LABEL_5:
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v19 + 72LL))(v19, 0LL, &v25);
    v23 = v9;
    for ( i = 0; ; ++i )
    {
      if ( CRVPrivate::cfhImmersiveShellStartup )
      {
        goto LABEL_7;
      }
      if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v24) >= 0 )
      {
        switch ( v24 )
        {
          case 2u:
            v9 = -2023406815;
            goto LABEL_61;
          case 3u:
            v9 = -2023406814;
            goto LABEL_61;
          case 4u:
            v9 = -2147418094;
            goto LABEL_61;
          case 5u:
            v9 = -2147022986;
LABEL_61:
            v23 = v9;
            break;
        }
      }
      CRVPrivate::cfhImmersiveShellStartup = 1;
LABEL_7:
      if ( v9 < 0 )
      {
        if ( v9 != -2147024882 && v9 != -2144862209 )
        {
          CCriticalFailureHandler::HandleFailure(v12, &v23, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 5124);
          v9 = v23;
        }
        if ( v9 < 0 )
        {
          break;
        }
      }
      if ( i >= v25 )
      {
        break;
      }
      v20 = 0LL;
      v14 = v19;
      v15 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, unsigned __int64 *))(*(_QWORD *)v19 + 80LL);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v20);
      v9 = v15(v14, 0LL, i, &GUID_00000000_0000_0000_c000_000000000046, &v20);
      v23 = v9;
      if ( !CRVPrivate::cfhImmersiveShellStartup )
      {
        if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v18) < 0 )
        {
LABEL_24:
          CRVPrivate::cfhImmersiveShellStartup = 1;
          goto LABEL_10;
        }
        switch ( v18 )
        {
          case 2u:
            v9 = -2023406815;
            break;
          case 3u:
            v9 = -2023406814;
            break;
          case 4u:
            v9 = -2147418094;
            break;
          case 5u:
            v9 = -2147022986;
            break;
          default:
            goto LABEL_24;
        }
        v23 = v9;
        goto LABEL_24;
      }
LABEL_10:
      if ( v9 >= 0 )
      {
        goto LABEL_11;
      }
      if ( v9 != -2147024882 && v9 != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(v16, &v23, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 5133);
        v9 = v23;
      }
      if ( v9 >= 0 )
      {
LABEL_11:
        v9 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, unsigned __int64))(*(_QWORD *)a3 + 32LL))(a3, v20);
        v23 = v9;
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v20);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v19);
LABEL_14:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v21);
  if ( v7 >= 0 )
  {
    LeaveCriticalSection(v6);
  }
  return (unsigned int)v9;
}
