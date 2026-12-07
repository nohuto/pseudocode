/*
 * XREFs of ?_TagDividerBitmap@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z
 * Callers:
 *     ?BeginAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z
 * Callees:
 *     ??I?$ComPtr@UIImmersiveApplicationArrayService@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIImmersiveApplicationArrayService@@@WRL@Microsoft@@@Details@12@XZ
 *     ?_PaintDividerForDWM@CAppTransitionManager@@AEAAJPEAUHDC__@@PEAUHBITMAP__@@PEAUtagBITMAPINFO@@W4DEVICE_SCALE_FACTOR@@@Z
 *     ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppTransitionManager::_TagDividerBitmap(
        CAppTransitionManager *this,
        struct IAppLayoutOperation *a2)
{
  __int64 (__fastcall *v3)(struct IAppLayoutOperation *, __int64 *); // rdi
  __int64 *v4; // rbx
  int v5; // eax
  unsigned int LastError; // esi
  __int64 v7; // r9
  __int64 v8; // rdx
  const struct LAYOUT_ENVIRONMENT_DETAILS *v9; // rdx
  enum DEVICE_SCALE_FACTOR v10; // r8d
  int v11; // eax
  HDC CompatibleDC; // rdi
  CAppTransitionManager *v13; // rcx
  HBITMAP v14; // rbx
  const char *v15; // r9
  int v16; // eax
  __int64 v17; // rdx
  HWND ShellWindow; // rax
  __int64 v20; // [rsp+38h] [rbp-29h] BYREF
  __int64 v21; // [rsp+40h] [rbp-21h] BYREF
  int v22; // [rsp+48h] [rbp-19h] BYREF
  int v23; // [rsp+4Ch] [rbp-15h]
  int v24; // [rsp+50h] [rbp-11h]
  int v25; // [rsp+54h] [rbp-Dh]
  BITMAPINFO pbmi; // [rsp+58h] [rbp-9h] BYREF
  _BYTE v27[4]; // [rsp+88h] [rbp+27h] BYREF
  int v28; // [rsp+8Ch] [rbp+2Bh]
  int v29; // [rsp+94h] [rbp+33h]
  enum DEVICE_SCALE_FACTOR v30; // [rsp+98h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v20 = 0LL;
  v3 = *(__int64 (__fastcall **)(struct IAppLayoutOperation *, __int64 *))(*(_QWORD *)a2 + 48LL);
  v4 = (__int64 *)*Microsoft::WRL::ComPtr<IImmersiveApplicationArrayService>::operator&((__int64)&v20, &v21);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(v4);
  v5 = v3(a2, v4);
  LastError = v5;
  if ( v5 < 0 )
  {
    v7 = (unsigned int)v5;
    v8 = 608LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"pcshell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
      (const char *)v7);
    goto LABEL_20;
  }
  (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v20 + 24LL))(v20, v27);
  v11 = ImmersiveApplicationLayout::ComputeGutterWidth((ImmersiveApplicationLayout *)v27, v9, v10);
  v22 = 0;
  v23 = 0;
  v24 = v11;
  v25 = v29 - v28;
  if ( v11 <= 0 || v29 - v28 <= 0 )
  {
    goto LABEL_19;
  }
  CompatibleDC = CreateCompatibleDC(0LL);
  if ( !CompatibleDC )
  {
    LastError = -2147024882;
    v7 = 2147942414LL;
    v8 = 617LL;
    goto LABEL_3;
  }
  pbmi.bmiHeader.biSize = 40;
  pbmi.bmiHeader.biWidth = v24 - v22;
  pbmi.bmiHeader.biHeight = v23 - v25;
  *(_DWORD *)&pbmi.bmiHeader.biPlanes = 2097153;
  memset(&pbmi.bmiHeader.biCompression, 0, 28);
  v14 = CreateDIBSection(CompatibleDC, &pbmi, 0, 0LL, 0LL, 0);
  if ( v14 )
  {
    v16 = CAppTransitionManager::_PaintDividerForDWM(v13, CompatibleDC, v14, &pbmi, v30);
    LastError = v16;
    if ( v16 < 0 )
    {
      v17 = 630LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v17,
        (__int64)"pcshell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
        (const char *)(unsigned int)v16);
      goto LABEL_15;
    }
    ShellWindow = GetShellWindow();
    v16 = DwmpTransitionBitmap((__int64)ShellWindow, (__int64)v14, 22LL, (__int64)&v22, (__int64)&v22);
    LastError = v16;
    if ( v16 < 0 )
    {
      v17 = 633LL;
      goto LABEL_14;
    }
    DeleteObject(v14);
    DeleteDC(CompatibleDC);
LABEL_19:
    LastError = 0;
    goto LABEL_20;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x274,
                (__int64)"pcshell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
                v15);
LABEL_15:
  if ( v14 )
  {
    DeleteObject(v14);
  }
  DeleteDC(CompatibleDC);
LABEL_20:
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v20);
  return LastError;
}
