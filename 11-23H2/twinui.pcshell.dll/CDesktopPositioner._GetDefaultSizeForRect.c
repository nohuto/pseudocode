/*
 * XREFs of ?_GetDefaultSizeForRect@CDesktopPositioner@@AEAAJW4DefaultSizeOptions@@PEBUtagRECT@@PEAUtagSIZE@@@Z
 * Callers:
 *     ?_GetDefaultRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@W4DefaultSizeOptions@@PEAU2@@Z
 * Callees:
 *     ?_CreateTitlebarConfiguration@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplicationViewTitlebarConfiguration@@@Z
 *     ?_GetMonitorFromRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAPEAUIImmersiveMonitor@@@Z
 *     ?_GetWorkAreaSizeFromRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAUtagSIZE@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAPEAPEAUIImmersiveMonitor@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDesktopPositioner::_GetDefaultSizeForRect(
        CDesktopPositioner *a1,
        int a2,
        const struct tagRECT *a3,
        _QWORD *a4)
{
  CDesktopPositioner *v7; // rcx
  int v8; // eax
  unsigned int v9; // ebx
  __int64 *AddressOf; // rax
  int MonitorFromRect; // eax
  __int64 v12; // rdi
  LONG cy; // r14d
  __int64 v15; // rdx
  struct IApplicationViewTitlebarConfiguration *v16; // [rsp+40h] [rbp-19h] BYREF
  __int64 v17; // [rsp+48h] [rbp-11h] BYREF
  struct tagSIZE v18; // [rsp+50h] [rbp-9h] BYREF
  __int64 v19; // [rsp+58h] [rbp-1h] BYREF
  __int64 v20; // [rsp+60h] [rbp+7h]
  int v21; // [rsp+68h] [rbp+Fh]
  int v22; // [rsp+6Ch] [rbp+13h]
  __m128i si128; // [rsp+70h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v20 = 0x1F4000001F4LL;
  if ( a2 == 1 )
  {
    v21 = 900;
    v22 = 640;
  }
  else
  {
    v21 = 800;
    v22 = 600;
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v16 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v16);
  v8 = CDesktopPositioner::_CreateTitlebarConfiguration(v7, 0LL, &v16);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1350LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)(unsigned int)v8);
  }
  else
  {
    v17 = 0LL;
    AddressOf = Microsoft::WRL::ComPtr<IImmersiveMonitor>::ReleaseAndGetAddressOf(&v17);
    MonitorFromRect = CDesktopPositioner::_GetMonitorFromRect(a1, a3, (struct IImmersiveMonitor **)AddressOf);
    v9 = MonitorFromRect;
    if ( MonitorFromRect < 0 )
    {
      v15 = 1353LL;
    }
    else
    {
      MonitorFromRect = CDesktopPositioner::_GetWorkAreaSizeFromRect(a1, a3, &v18);
      v9 = MonitorFromRect;
      if ( MonitorFromRect < 0 )
      {
        v15 = 1356LL;
      }
      else
      {
        v12 = 3LL;
        cy = v18.cy;
        while ( 1 )
        {
          MonitorFromRect = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, __int64, _QWORD, int, struct IApplicationViewTitlebarConfiguration *, __int64 *))(**((_QWORD **)a1 + 37) + 48LL))(
                              *((_QWORD **)a1 + 37),
                              *(&v20 + v12),
                              v17,
                              0LL,
                              1,
                              v16,
                              &v19);
          v9 = MonitorFromRect;
          if ( MonitorFromRect < 0 )
          {
            break;
          }
          if ( (v18.cx < (int)v19 || cy < SHIDWORD(v19)) && --v12 >= 0 )
          {
            continue;
          }
          *a4 = v19;
          v9 = 0;
          goto LABEL_13;
        }
        v15 = 1362LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v15,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)(unsigned int)MonitorFromRect);
LABEL_13:
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v17);
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v16);
  return v9;
}
