/*
 * XREFs of ?DisplaySettingsChange@FacadeWindow@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1803E1B20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ @ 0x1803E2088 (-RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ.c)
 */

__int64 __fastcall FacadeWindow::DisplaySettingsChange(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rdi
  __int64 (__fastcall *v7)(__int64, __int64 *); // rbx
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  int v11; // eax
  __int64 v13; // [rsp+40h] [rbp-30h] BYREF
  int v14; // [rsp+48h] [rbp-28h] BYREF
  __int128 v15; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v3 = *(_QWORD *)(a1 + 48);
  v13 = 0LL;
  v7 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 88LL);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v13);
  v8 = v7(v3, &v13);
  v9 = v8;
  if ( v8 >= 0 )
  {
    if ( v13 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a2 + 96LL))(a2, v13, &v14);
      v9 = v8;
      if ( v8 < 0 )
      {
        v10 = 155LL;
        goto LABEL_11;
      }
      if ( v14 && *(_QWORD *)(a1 + 24) && (a3 & 0x10) != 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a2 + 88LL))(a2, &v15);
        v9 = v8;
        if ( v8 < 0 )
        {
          v10 = 161LL;
          goto LABEL_11;
        }
        if ( v15 != *(_OWORD *)(a1 + 80) )
        {
          *(_OWORD *)(a1 + 80) = v15;
          SetWindowPos(
            *(HWND *)(a1 + 24),
            0LL,
            *(_DWORD *)(a1 + 80),
            *(_DWORD *)(a1 + 84),
            *(_DWORD *)(a1 + 88) - *(_DWORD *)(a1 + 80),
            *(_DWORD *)(a1 + 92) - *(_DWORD *)(a1 + 84),
            0x14u);
          v11 = FacadeWindow::RecreateDesktopThumbnail((FacadeWindow *)(a1 - 8));
          if ( v11 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xA6,
              (int)"shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp",
              (const char *)(unsigned int)v11);
            ShowWindow(*(HWND *)(a1 + 24), 0);
          }
        }
      }
    }
    v9 = 0;
    goto LABEL_16;
  }
  v10 = 148LL;
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (int)"shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp",
    (const char *)(unsigned int)v8);
LABEL_16:
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v13);
  return v9;
}
