/*
 * XREFs of ?ConvertForDpiAndView@WindowSizeConverter@@UEAAJUtagSIZE@@IPEAUIApplicationView@@PEAU2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMonitorForDpi@WindowSizeConverter@@AEAAJIPEAPEAUIImmersiveMonitor@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAPEAPEAUIImmersiveMonitor@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WindowSizeConverter::ConvertForDpiAndView(
        WindowSizeConverter *this,
        struct tagSIZE a2,
        int a3,
        struct IApplicationView *a4,
        struct tagSIZE *a5)
{
  __int64 *AddressOf; // rax
  int MonitorForDpi; // eax
  unsigned int v11; // edi
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF

  v15 = 0LL;
  AddressOf = Microsoft::WRL::ComPtr<IImmersiveMonitor>::ReleaseAndGetAddressOf(&v15);
  MonitorForDpi = WindowSizeConverter::GetMonitorForDpi(
                    (WindowSizeConverter *)((char *)this - 88),
                    a3,
                    (struct IImmersiveMonitor **)AddressOf);
  v11 = MonitorForDpi;
  if ( MonitorForDpi < 0 )
  {
    v13 = 302LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      (const char *)(unsigned int)MonitorForDpi);
    goto LABEL_4;
  }
  MonitorForDpi = (*(__int64 (__fastcall **)(WindowSizeConverter *, struct tagSIZE, __int64, struct IApplicationView *, struct tagSIZE *))(*(_QWORD *)this + 32LL))(
                    this,
                    a2,
                    v15,
                    a4,
                    a5);
  v11 = MonitorForDpi;
  if ( MonitorForDpi < 0 )
  {
    v13 = 303LL;
    goto LABEL_7;
  }
  v11 = 0;
LABEL_4:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v15);
  return v11;
}
