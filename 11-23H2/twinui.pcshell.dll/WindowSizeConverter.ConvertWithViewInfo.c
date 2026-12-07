/*
 * XREFs of ?ConvertWithViewInfo@WindowSizeConverter@@AEAAJUtagSIZE@@PEAVSizeConversionViewInfo@@PEAU2@@Z
 * Callers:
 *     ?ConvertForMonitorAndChromeConfiguration@WindowSizeConverter@@UEAAJUtagSIZE@@PEAUIImmersiveMonitor@@HHPEAUIApplicationViewTitlebarConfiguration@@PEAU2@@Z
 *     ?ConvertForMonitorAndView@WindowSizeConverter@@UEAAJUtagSIZE@@PEAUIImmersiveMonitor@@PEAUIApplicationView@@PEAU2@@Z
 *     ?ConvertForView@WindowSizeConverter@@UEAAJUtagSIZE@@PEAUIApplicationView@@PEAU2@@Z
 * Callees:
 *     ?ConvertWithWindow@WindowSizeConverter@@AEAAJUtagSIZE@@IPEAUHWND__@@UtagRECT@@PEAU2@@Z
 *     ?EnsureEntry@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@@Z
 *     ?GetFrameForMonitor@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIApplicationFrame@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall WindowSizeConverter::ConvertWithViewInfo(
        struct IImmersiveMonitor **this,
        struct tagSIZE a2,
        struct SizeConversionViewInfo *a3,
        struct tagSIZE *a4)
{
  struct IImmersiveMonitor *v8; // rbx
  int v9; // eax
  unsigned int v10; // esi
  int FrameForMonitor; // eax
  __int64 v12; // rbx
  int v13; // eax
  struct IApplicationFrame *v14; // rbx
  __int64 (__fastcall *v15)(struct IApplicationFrame *, __int64 *); // rsi
  int v16; // eax
  WindowSizeConverter *v17; // rcx
  struct tagRECT v18; // xmm0
  __int64 v20; // rdx
  __int64 v21; // rdx
  struct IApplicationFrame *v22; // [rsp+30h] [rbp-39h] BYREF
  __int64 v23; // [rsp+38h] [rbp-31h] BYREF
  unsigned int v24; // [rsp+40h] [rbp-29h] BYREF
  unsigned int v25; // [rsp+44h] [rbp-25h] BYREF
  __int64 v26; // [rsp+48h] [rbp-21h] BYREF
  struct IImmersiveMonitor *v27; // [rsp+50h] [rbp-19h] BYREF
  HWND v28; // [rsp+58h] [rbp-11h] BYREF
  struct tagRECT v29; // [rsp+60h] [rbp-9h] BYREF
  struct tagRECT v30; // [rsp+70h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v27 = (struct IImmersiveMonitor *)*((_QWORD *)a3 + 2);
  v8 = v27;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v27);
  v9 = WindowSizeConverter::EnsureEntry(this, v8);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      593LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_16;
  }
  v22 = 0LL;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v22);
  FrameForMonitor = WindowSizeConverter::GetFrameForMonitor((WindowSizeConverter *)this, v8, &v22);
  v10 = FrameForMonitor;
  if ( FrameForMonitor < 0 )
  {
    v20 = 596LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v20,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      (const char *)(unsigned int)FrameForMonitor);
    goto LABEL_15;
  }
  FrameForMonitor = (*(__int64 (__fastcall **)(struct IApplicationFrame *, __int64, _QWORD))(*(_QWORD *)v22 + 112LL))(
                      v22,
                      255LL,
                      *((_DWORD *)a3 + 6) & 1);
  v10 = FrameForMonitor;
  if ( FrameForMonitor < 0 )
  {
    v20 = 597LL;
    goto LABEL_20;
  }
  v26 = *((_QWORD *)a3 + 4);
  v12 = v26;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v26);
  v13 = (*(__int64 (__fastcall **)(__int64, unsigned int *, unsigned int *))(*(_QWORD *)v12 + 48LL))(v12, &v25, &v24);
  v10 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      603LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_14;
  }
  v23 = 0LL;
  v14 = v22;
  v15 = *(__int64 (__fastcall **)(struct IApplicationFrame *, __int64 *))(*(_QWORD *)v22 + 144LL);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v23);
  v16 = v15(v14, &v23);
  v10 = v16;
  if ( v16 < 0 )
  {
    v21 = 606LL;
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v21,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      (const char *)(unsigned int)v16);
    goto LABEL_13;
  }
  v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v23 + 48LL))(v23, v25, v24);
  v10 = v16;
  if ( v16 < 0 )
  {
    v21 = 607LL;
    goto LABEL_27;
  }
  v16 = (*(__int64 (__fastcall **)(struct IApplicationFrame *, HWND *))(*(_QWORD *)v22 + 24LL))(v22, &v28);
  v10 = v16;
  if ( v16 < 0 )
  {
    v21 = 610LL;
    goto LABEL_27;
  }
  v18 = 0LL;
  v30 = 0LL;
  if ( (*((_BYTE *)a3 + 24) & 2) != 0 )
  {
    goto LABEL_11;
  }
  v16 = (*(__int64 (__fastcall **)(struct IApplicationFrame *, struct tagRECT *))(*(_QWORD *)v22 + 120LL))(v22, &v30);
  v10 = v16;
  if ( v16 < 0 )
  {
    v21 = 615LL;
    goto LABEL_27;
  }
  v18 = v30;
LABEL_11:
  v29 = v18;
  v16 = WindowSizeConverter::ConvertWithWindow(v17, a2, *((_DWORD *)a3 + 10), v28, &v29, a4);
  v10 = v16;
  if ( v16 < 0 )
  {
    v21 = 617LL;
    goto LABEL_27;
  }
  v10 = 0;
LABEL_13:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v23);
LABEL_14:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v26);
LABEL_15:
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v22);
LABEL_16:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v27);
  return v10;
}
