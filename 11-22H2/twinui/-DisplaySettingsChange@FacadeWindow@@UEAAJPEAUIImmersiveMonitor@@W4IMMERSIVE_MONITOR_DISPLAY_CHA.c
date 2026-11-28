/*
 * XREFs of ?DisplaySettingsChange@FacadeWindow@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1803E0410
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ @ 0x1803E0958 (-RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ.c)
 */

__int64 __fastcall FacadeWindow::DisplaySettingsChange(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rdi
  __int64 (__fastcall *v7)(__int64, __int64 *); // rbx
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  int v11; // eax
  int v12; // ecx
  int v13; // edx
  int v14; // eax
  __int64 v16; // [rsp+40h] [rbp-30h] BYREF
  int v17; // [rsp+48h] [rbp-28h] BYREF
  int v18; // [rsp+50h] [rbp-20h] BYREF
  int v19; // [rsp+54h] [rbp-1Ch]
  int v20; // [rsp+58h] [rbp-18h]
  int v21; // [rsp+5Ch] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v3 = *(_QWORD *)(a1 + 48);
  v16 = 0LL;
  v7 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 88LL);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v16);
  v8 = v7(v3, &v16);
  v9 = v8;
  if ( v8 >= 0 )
  {
    if ( v16 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a2 + 96LL))(a2, v16, &v17);
      v9 = v8;
      if ( v8 < 0 )
      {
        v10 = 155LL;
        goto LABEL_6;
      }
      if ( v17 && *(_QWORD *)(a1 + 24) && (a3 & 0x10) != 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 88LL))(a2, &v18);
        v9 = v8;
        if ( v8 < 0 )
        {
          v10 = 161LL;
          goto LABEL_6;
        }
        v11 = v21;
        v12 = v20;
        v13 = v19;
        if ( v18 != *(_DWORD *)(a1 + 80)
          || v19 != *(_DWORD *)(a1 + 84)
          || v20 != *(_DWORD *)(a1 + 88)
          || v21 != *(_DWORD *)(a1 + 92) )
        {
          *(_DWORD *)(a1 + 80) = v18;
          *(_DWORD *)(a1 + 84) = v13;
          *(_DWORD *)(a1 + 88) = v12;
          *(_DWORD *)(a1 + 92) = v11;
          SetWindowPos(
            *(HWND *)(a1 + 24),
            0LL,
            *(_DWORD *)(a1 + 80),
            *(_DWORD *)(a1 + 84),
            v12 - *(_DWORD *)(a1 + 80),
            v11 - *(_DWORD *)(a1 + 84),
            0x14u);
          v14 = FacadeWindow::RecreateDesktopThumbnail((FacadeWindow *)(a1 - 8));
          if ( v14 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xA6,
              (int)"shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp",
              (const char *)(unsigned int)v14);
            ShowWindow(*(HWND *)(a1 + 24), 0);
          }
        }
      }
    }
    v9 = 0;
    goto LABEL_19;
  }
  v10 = 148LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (int)"shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp",
    (const char *)(unsigned int)v8);
LABEL_19:
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v16);
  return v9;
}
