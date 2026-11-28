/*
 * XREFs of ?UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z @ 0x1800A72D8
 * Callers:
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x1800A6DD0 (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     ?_OnSize@CDesktopBrowser@@IEAAJ_K@Z @ 0x1800DFF18 (-_OnSize@CDesktopBrowser@@IEAAJ_K@Z.c)
 *     ?OnViewWindowCreated@CDesktopBrowser@@UEAAJPEAUHWND__@@@Z @ 0x1800EE2E0 (-OnViewWindowCreated@CDesktopBrowser@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180062D34 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@.c)
 *     _lambda_02bd36144cecb3b34e06001620d13239_::operator() @ 0x1800A75E4 (_lambda_02bd36144cecb3b34e06001620d13239_--operator().c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800D95E8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1802149C0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopBrowser::UpdateViewSize(HWND *this, __int64 a2, HWND a3)
{
  unsigned int v5; // r15d
  HWND PropW; // r12
  __int64 i; // rsi
  _OWORD *v8; // rdi
  HMONITOR v9; // rcx
  int v10; // esi
  HWND v11; // r14
  int j; // edi
  int v13; // eax
  unsigned int v14; // ebx
  int SystemMetrics; // ebx
  int v17; // eax
  const struct DiagnosticsInfo *yBottom; // [rsp+20h] [rbp-E0h]
  int v19[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v20; // [rsp+4Ch] [rbp-B4h]
  _QWORD v21[3]; // [rsp+50h] [rbp-B0h] BYREF
  HWND v22; // [rsp+68h] [rbp-98h] BYREF
  tagRECT rcDst; // [rsp+70h] [rbp-90h] BYREF
  tagRECT Rect; // [rsp+80h] [rbp-80h] BYREF
  tagMONITORINFO mi; // [rsp+90h] [rbp-70h] BYREF
  _OWORD v26[16]; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  GetClientRect(this[18], &Rect);
  SetWindowPos(this[19], 0LL, Rect.left, Rect.top, Rect.right - Rect.left, Rect.bottom - Rect.top, 0x14u);
  v5 = *((_DWORD *)this + 75);
  if ( v5 < 0x10 )
  {
    memset_0(v26, 0, 16LL * v5);
    PropW = (HWND)GetPropW(this[29], L"TaskbarMonitor");
    if ( PropW )
    {
      for ( i = 0LL; ; i = (unsigned int)(i + 1) )
      {
        if ( (unsigned int)i >= v5 )
        {
          v10 = *((_DWORD *)this + 75);
          v11 = this[19];
          for ( j = 0; j < v10; ++j )
          {
            if ( !MapWindowPoints(a3, v11, (LPPOINT)&v26[j], 2u) )
              break;
          }
          *(_QWORD *)&rcDst.left = v26;
          v22 = a3;
          if ( this[20] )
          {
            v21[0] = this;
            v21[1] = &v22;
            v21[2] = &rcDst;
            *(_QWORD *)&mi.cbSize = retaddr;
            *(_QWORD *)&mi.rcMonitor.top = "shell\\shell32\\unicpp\\desktop.cpp";
            *(_QWORD *)&mi.rcMonitor.bottom = "SetDesktopWorkAreas";
            LOWORD(mi.rcWork.top) = 1696;
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsage(
              `wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetImpl'::`2'::impl,
              1u,
              2u,
              1LL);
            wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v19);
            v13 = lambda_02bd36144cecb3b34e06001620d13239_::operator()(v21);
            v14 = v13;
            if ( v13 < 0 )
              wil::details::ReportFeatureError(
                (wil::details *)(unsigned int)v13,
                (int)v19,
                (struct wil::ThreadErrorContext *)0x31C5E6,
                (unsigned int)&mi,
                yBottom);
            if ( *(_QWORD *)v19 )
              *(_DWORD *)(*(_QWORD *)v19 + 16LL) = v20;
            if ( (v14 & 0x80000000) == 0 )
              return 0LL;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x6C9,
              (int)"shell\\shell32\\unicpp\\desktop.cpp",
              (const char *)v14);
          }
          else
          {
            v14 = -2147467259;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x6EB,
            (int)"shell\\shell32\\unicpp\\desktop.cpp",
            (const char *)v14);
          return v14;
        }
        v8 = &v26[(unsigned int)i];
        v9 = (HMONITOR)this[i + 38];
        mi.cbSize = 40;
        if ( !v9 || !GetMonitorInfoW(v9, &mi) )
          break;
        if ( v8 )
          CopyRect((LPRECT)&v26[(unsigned int)i], &mi.rcWork);
        if ( PropW == this[i + 38]
          && ((*(__int64 (__fastcall **)(HWND))(*(_QWORD *)this[82] + 24LL))(this[82]) & 3) == 0 )
        {
          rcDst = 0LL;
          GetWindowRect(this[29], &rcDst);
          IntersectRect(&rcDst, (const RECT *)&v26[(unsigned int)i], &rcDst);
          SubtractRect((LPRECT)&v26[(unsigned int)i], (const RECT *)&v26[(unsigned int)i], &rcDst);
        }
      }
      if ( v8 )
      {
        SystemMetrics = GetSystemMetrics(1);
        v17 = GetSystemMetrics(0);
        SetRect((LPRECT)&v26[(unsigned int)i], 0, 0, v17, SystemMetrics);
      }
    }
  }
  return 0LL;
}
