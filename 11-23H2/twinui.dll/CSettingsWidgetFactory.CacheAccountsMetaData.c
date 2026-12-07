/*
 * XREFs of ?CacheAccountsMetaData@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAUHWND__@@@Z
 * Callers:
 *     ?_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ
 * Callees:
 *     ??0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?ResultFromKnownLastError@@YAJXZ
 *     _guard_xfg_dispatch_icall_nop
 *     GetWABWindowForAppWindow
 */

__int64 __fastcall CSettingsWidgetFactory::CacheAccountsMetaData(struct AppInfo *a1, HWND *a2)
{
  int WindowService; // esi
  HWND WABWindowForAppWindow; // rax
  DWORD TickCount; // r12d
  char *v7; // rbx
  char *EventW; // rax
  void *v9; // r15
  char *v10; // rdi
  HANDLE CurrentProcess; // rax
  unsigned int v12; // eax
  DWORD v13; // eax
  _QWORD Parameter[4]; // [rsp+40h] [rbp-20h] BYREF
  DWORD dwProcessId; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v17; // [rsp+A8h] [rbp+48h] BYREF
  HANDLE TargetHandle; // [rsp+B0h] [rbp+50h] BYREF

  WindowService = 0;
  *a2 = 0LL;
  if ( *((_DWORD *)a1 + 4) == 1 )
  {
    WABWindowForAppWindow = (HWND)GetWABWindowForAppWindow(*((HWND *)a1 + 3));
    if ( WABWindowForAppWindow )
    {
      *a2 = WABWindowForAppWindow;
      return (unsigned int)WindowService;
    }
    CImmersiveDebuggerAwareRPCTimeout::CImmersiveDebuggerAwareRPCTimeout(
      Parameter,
      *((const unsigned __int16 **)a1 + 22),
      0x3A98u);
    v17 = 0LL;
    TickCount = GetTickCount();
    WindowService = CoreQueryWindowService(
                      *((_QWORD *)a1 + 3),
                      (__int64)&IID_IImmersiveAccountsSettings,
                      (__int64)&GUID_82cfe484_6292_4c11_8260_b36817031c9b,
                      (__int64)&v17);
    if ( WindowService < 0 )
    {
      goto LABEL_27;
    }
    TargetHandle = (HANDLE)-1LL;
    v7 = 0LL;
    EventW = (char *)CreateEventW(0LL, 0, 0, 0LL);
    v9 = EventW;
    if ( EventW )
    {
      v7 = EventW;
      GetWindowThreadProcessId(*((HWND *)a1 + 3), &dwProcessId);
      v10 = (char *)OpenProcess(0x40u, 0, dwProcessId);
      if ( v10 )
      {
        WindowService = 0;
      }
      else
      {
        WindowService = ResultFromKnownLastError();
      }
      CurrentProcess = GetCurrentProcess();
      if ( !DuplicateHandle(CurrentProcess, v9, v10, &TargetHandle, 2u, 0, 0) )
      {
        WindowService = ResultFromKnownLastError();
      }
      if ( (unsigned __int64)(v10 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        CloseHandle(v10);
      }
    }
    else
    {
      WindowService = ResultFromKnownLastError();
    }
    if ( WindowService >= 0 )
    {
      WindowService = (*(__int64 (__fastcall **)(__int64, _QWORD, DWORD *))(*(_QWORD *)v17 + 24LL))(
                        v17,
                        (unsigned int)TargetHandle,
                        &dwProcessId);
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
      if ( !dwProcessId )
      {
        v12 = GetTickCount() - TickCount;
        if ( WindowService >= 0 )
        {
          if ( v12 >= 0x3A98 )
          {
            goto LABEL_24;
          }
          v13 = WaitForSingleObject(v7, 15000 - v12);
          switch ( v13 )
          {
            case 0u:
              break;
            case 0x80u:
              WindowService = -2147024161;
              break;
            case 0x102u:
LABEL_24:
              WindowService = -2147023436;
              break;
            case 0xFFFFFFFF:
              WindowService = ResultFromKnownLastError();
              break;
            default:
              WindowService = -2147418113;
              break;
          }
        }
      }
    }
    if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      CloseHandle(v7);
    }
LABEL_27:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  }
  return (unsigned int)WindowService;
}
