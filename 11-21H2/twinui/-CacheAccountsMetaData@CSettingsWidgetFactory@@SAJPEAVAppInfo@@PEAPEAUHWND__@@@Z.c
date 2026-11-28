/*
 * XREFs of ?CacheAccountsMetaData@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAUHWND__@@@Z @ 0x1803751E0
 * Callers:
 *     ?_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ @ 0x180371EFC (-_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002045C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1800A4548 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z @ 0x18037509C (--0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z.c)
 *     GetWABWindowForAppWindow @ 0x18037617C (GetWABWindowForAppWindow.c)
 */

__int64 __fastcall CSettingsWidgetFactory::CacheAccountsMetaData(struct AppInfo *a1, HWND *a2)
{
  signed int Error; // esi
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

  Error = 0;
  *a2 = 0LL;
  if ( *((_DWORD *)a1 + 4) == 1 )
  {
    WABWindowForAppWindow = (HWND)GetWABWindowForAppWindow(*((_QWORD *)a1 + 3));
    if ( WABWindowForAppWindow )
    {
      *a2 = WABWindowForAppWindow;
      return (unsigned int)Error;
    }
    CImmersiveDebuggerAwareRPCTimeout::CImmersiveDebuggerAwareRPCTimeout(
      Parameter,
      *((const unsigned __int16 **)a1 + 22),
      0x3A98u);
    v17 = 0LL;
    TickCount = GetTickCount();
    Error = CoreQueryWindowService(
              *((_QWORD *)a1 + 3),
              &IID_IImmersiveAccountsSettings,
              &GUID_82cfe484_6292_4c11_8260_b36817031c9b,
              &v17);
    if ( Error < 0 )
      goto LABEL_27;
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
        Error = 0;
      else
        Error = ResultFromKnownLastError();
      CurrentProcess = GetCurrentProcess();
      if ( !DuplicateHandle(CurrentProcess, v9, v10, &TargetHandle, 2u, 0, 0) )
        Error = ResultFromKnownLastError();
      if ( (unsigned __int64)(v10 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v10);
    }
    else
    {
      Error = ResultFromKnownLastError();
    }
    if ( Error >= 0 )
    {
      Error = (*(__int64 (__fastcall **)(__int64, _QWORD, DWORD *))(*(_QWORD *)v17 + 24LL))(
                v17,
                (unsigned int)TargetHandle,
                &dwProcessId);
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
      if ( !dwProcessId )
      {
        v12 = GetTickCount() - TickCount;
        if ( Error >= 0 )
        {
          if ( v12 >= 0x3A98 )
            goto LABEL_24;
          v13 = WaitForSingleObject(v7, 15000 - v12);
          switch ( v13 )
          {
            case 0u:
              break;
            case 0x80u:
              Error = -2147024161;
              break;
            case 0x102u:
LABEL_24:
              Error = -2147023436;
              break;
            case 0xFFFFFFFF:
              Error = ResultFromKnownLastError();
              break;
            default:
              Error = -2147418113;
              break;
          }
        }
      }
    }
    if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v7);
LABEL_27:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  }
  return (unsigned int)Error;
}
