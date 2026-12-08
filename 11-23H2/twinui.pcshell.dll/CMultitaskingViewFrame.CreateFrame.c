/*
 * XREFs of ?CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIMultitaskingViewElement@@@?$ComPtr@UIScrollViewer@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$As@UIVirtualDesktopBarElement@@@?$ComPtr@UIAnimatableMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVirtualDesktopBarElement@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$MakeAndInitialize@VCVirtualDesktopBarElement@@UIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@AEBUCRect@Geometry@@PEAUIObservableObjectArray@@PEAUIVirtualDesktopElementFactory@@PEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAUIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@AEBUCRect@Geometry@@$$QEAPEAUIObservableObjectArray@@$$QEAPEAUIVirtualDesktopElementFactory@@$$QEAPEAUISwitchThumbnailFactory@@@Z
 *     ??4?$ComPtr@UIAudioSessionControl@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??4?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?_CloakWindow@CMultitaskingViewFrame@@AEAAJ_N@Z
 *     ?_EnsureDesktopZOrder@CMultitaskingViewFrame@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CMultitaskingViewFrameElement_CreateInstance@@YAJAEBUFrameMetrics@@PEAUHWND__@@AEBVAsyncFrameEvents@@PEAUISwitchThumbnailFactory@@PEAUIMultitaskingViewElement@@44PEAUIAnimationCoordinator@@PEAPEAU5@@Z
 *     ?CScrollViewerHost_CreateInstance@@YAJW4ScrollViewerHostFlags@@AEBUScrollViewerHostMetrics@@AEBU_MARGINS@@AEBURelativeMargins@@IPEAUIMultitaskingViewElement@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z
 *     ?CSwitchItemGrid_CreateInstance@@YAJAEBUGridMetrics@@AEBUCSize@Geometry@@PEAUIElementFactory@@PEAUISwitchThumbnailFactory@@PEAUISwitchItemController@@PEAUIObservableObjectArray@@AEBU_GUID@@PEAPEAX@Z
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIWICBitmapDecoder@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_GetMinimumScrollViewerSize@CMultitaskingViewFrame@@CA?AUCSize@Geometry@@W4MultitaskingViewControlFlags@@AEBUMultitaskingViewConfig@@AEBU23@@Z
 *     ?ScaleMetricsByDPI@MultitaskingViewConfigHelpers@@YAXAEBUMultitaskingViewConfig@@IPEAU2@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall CMultitaskingViewFrame::CreateFrame(__int64 a1, const struct Geometry::CRect *a2, int a3)
{
  int LastError; // ebx
  __int64 v7; // r8
  __int64 v8; // rcx
  int v9; // edi
  int v10; // edx
  const WCHAR *v11; // r8
  HWND WindowInBand; // rax
  const char *v13; // r9
  HWND v14; // rdi
  int v15; // eax
  __int64 v16; // rdx
  unsigned int v17; // ebx
  HMONITOR v18; // rax
  struct MultitaskingViewConfig *v19; // r9
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rsi
  __int64 (__fastcall *v23)(__int64, HWND, __int64, struct ISwitchThumbnailFactory **); // rbx
  int v24; // eax
  __int64 v25; // rsi
  __int64 (__fastcall *v26)(__int64, GUID *, struct IAnimationCoordinator **); // rbx
  int v27; // eax
  wil::details::in1diag3 *v28; // rcx
  __int64 v29; // rdx
  struct ISwitchThumbnailFactory *v30; // rbx
  __int64 (__fastcall *v31)(struct ISwitchThumbnailFactory *, _QWORD, __int64, GUID *, int *); // rsi
  HMONITOR v32; // rax
  __int64 v33; // rdx
  LONG left; // esi
  LONG top; // ebx
  struct IObservableObjectArray *v36; // rax
  struct ISwitchItemController *v37; // rcx
  int v38; // eax
  int v39; // eax
  __int64 v40; // rdx
  int v41; // ebx
  int Instance; // eax
  struct IObservableObjectArray *v43; // rcx
  int v44; // eax
  int v45; // eax
  _DWORD *v46; // rax
  int v47; // eax
  int v48; // eax
  struct ISwitchThumbnailFactory *v49; // rbx
  struct ISwitchItemController *v51; // [rsp+20h] [rbp-E0h]
  struct IObservableObjectArray *v52; // [rsp+28h] [rbp-D8h]
  struct _GUID *v53; // [rsp+30h] [rbp-D0h]
  struct _GUID *v54; // [rsp+30h] [rbp-D0h]
  void **v55; // [rsp+38h] [rbp-C8h]
  void **v56; // [rsp+38h] [rbp-C8h]
  __int64 v57; // [rsp+60h] [rbp-A0h]
  __int64 v58; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v59[2]; // [rsp+78h] [rbp-88h] BYREF
  struct ISwitchThumbnailFactory *v60; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 *v61; // [rsp+88h] [rbp-78h] BYREF
  struct IMultitaskingViewElement *v62; // [rsp+90h] [rbp-70h] BYREF
  struct IMultitaskingViewElement *v63; // [rsp+98h] [rbp-68h] BYREF
  struct IMultitaskingViewElement *v64; // [rsp+A0h] [rbp-60h] BYREF
  void *v65; // [rsp+A8h] [rbp-58h] BYREF
  struct IAnimationCoordinator *v66; // [rsp+B0h] [rbp-50h] BYREF
  __int64 (__fastcall ***v67)(_QWORD, GUID *, __int64); // [rsp+B8h] [rbp-48h] BYREF
  int v68[2]; // [rsp+C0h] [rbp-40h] BYREF
  int v69; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v70; // [rsp+D0h] [rbp-30h] BYREF
  struct IMultitaskingViewElement *v71; // [rsp+D8h] [rbp-28h] BYREF
  int v72[2]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v73[3]; // [rsp+E8h] [rbp-18h] BYREF
  int v74; // [rsp+100h] [rbp+0h] BYREF
  int *v75; // [rsp+108h] [rbp+8h]
  int v76; // [rsp+110h] [rbp+10h]
  HWND v77; // [rsp+118h] [rbp+18h]
  WNDCLASSEXW v78; // [rsp+120h] [rbp+20h] BYREF
  tagMONITORINFO mi; // [rsp+170h] [rbp+70h] BYREF
  struct IObservableObjectArray *v80[2]; // [rsp+198h] [rbp+98h] BYREF
  tagRECT Rect; // [rsp+1A8h] [rbp+A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  v78.cbSize = 80;
  memset_0(&v78.style, 0, 0x4CuLL);
  v78.lpfnWndProc = (WNDPROC)CWRLImpWndProc<CMultitaskingViewFrame>::s_WndProcBase;
  v78.hInstance = (HINSTANCE)&_ImageBase;
  v78.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  v78.lpszClassName = L"MultitaskingViewFrame";
  v78.cbWndExtra = 8;
  RegisterClassExW(&v78);
  *(_OWORD *)(a1 + 2552) = *(_OWORD *)a2;
  memset(v73, 0, sizeof(v73));
  LastError = -2147467259;
  if ( !Windows::Internal::ResourceString::FindAndSize(
          (HINSTANCE)&_ImageBase,
          *(_DWORD *)(a1 + 56),
          v7,
          (const unsigned __int16 **)&v61,
          v59)
    || (LastError = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      (__int64)v73,
                      (char *)v61,
                      v59[0]),
        LastError < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      190LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\frame.cpp",
      (const char *)(unsigned int)LastError);
    goto LABEL_80;
  }
  if ( a3 == 1 )
  {
    v8 = 2097288LL;
LABEL_7:
    v10 = 1;
    goto LABEL_10;
  }
  v8 = 2097280LL;
  v9 = a3 - 2;
  if ( v9 )
  {
    if ( v9 != 1 )
    {
      goto LABEL_7;
    }
    v10 = 16;
  }
  else
  {
    v10 = 5;
  }
LABEL_10:
  v11 = &Buffer;
  if ( v73[0] )
  {
    v11 = (const WCHAR *)v73[0];
  }
  LODWORD(v57) = v10;
  LODWORD(v55) = *((_DWORD *)a2 + 3) - *((_DWORD *)a2 + 1);
  LODWORD(v53) = *((_DWORD *)a2 + 2) - *(_DWORD *)a2;
  LODWORD(v52) = *((_DWORD *)a2 + 1);
  LODWORD(v51) = *(_DWORD *)a2;
  WindowInBand = (HWND)CreateWindowInBand(
                         v8,
                         (__int64)L"MultitaskingViewFrame",
                         (__int64)v11,
                         0x80000000LL,
                         (__int64)v51,
                         (__int64)v52,
                         (__int64)v53,
                         (__int64)v55,
                         0LL,
                         0LL,
                         (__int64)&_ImageBase,
                         a1,
                         v57);
  v14 = WindowInBand;
  v77 = WindowInBand;
  if ( !WindowInBand )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0xD8,
                  (__int64)"pcshell\\twinui\\multitaskingview\\lib\\frame.cpp",
                  v13);
    goto LABEL_77;
  }
  SetPropW(WindowInBand, L"NonRudeHWND", HANDLE_FLAG_INHERIT);
  SetPropW(v14, L"UIA_WindowPatternEnabled", HANDLE_FLAG_INHERIT);
  v15 = CMultitaskingViewFrame::_CloakWindow((CMultitaskingViewFrame *)a1, 1u);
  LastError = v15;
  if ( v15 < 0 )
  {
    v16 = 225LL;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\frame.cpp",
      (const char *)(unsigned int)v15);
    goto LABEL_77;
  }
  v69 = 1;
  v74 = 13;
  v75 = &v69;
  v76 = 4;
  SetWindowCompositionAttribute(*(_QWORD *)(a1 + 48), (__int64)&v74);
  ShowWindow(v14, 8);
  CMultitaskingViewFrame::_EnsureDesktopZOrder((HWND *)a1);
  v17 = 96;
  v18 = MonitorFromWindow(v14, 0);
  if ( v18 && (unsigned int)GetDpiForMonitorInternal((__int64)v18, 0LL, (__int64)&v58, (__int64)v59) )
  {
    v17 = v58;
  }
  MultitaskingViewConfigHelpers::ScaleMetricsByDPI(
    (MultitaskingViewConfigHelpers *)(a1 + 1240),
    (const struct MultitaskingViewConfig *)v17,
    (_DWORD *)(a1 + 56),
    v19);
  v20 = *(_QWORD *)(a1 + 2488);
  if ( v20 )
  {
    v15 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 24LL))(v20, a1 + 56);
    LastError = v15;
    if ( v15 < 0 )
    {
      v16 = 256LL;
      goto LABEL_25;
    }
  }
  v21 = *(_QWORD *)(a1 + 2504);
  if ( v21 )
  {
    v15 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v21 + 24LL))(v21, a1 + 56);
    LastError = v15;
    if ( v15 < 0 )
    {
      v16 = 261LL;
      goto LABEL_25;
    }
  }
  v60 = 0LL;
  v22 = *(_QWORD *)(a1 + 2472);
  v23 = *(__int64 (__fastcall **)(__int64, HWND, __int64, struct ISwitchThumbnailFactory **))(*(_QWORD *)v22 + 56LL);
  Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease((__int64 *)&v60);
  v24 = v23(v22, v14, 1LL, &v60);
  LastError = v24;
  if ( v24 >= 0 )
  {
    *(_QWORD *)v68 = 0LL;
    v66 = 0LL;
    v25 = *(_QWORD *)(a1 + 2512);
    if ( !v25 )
    {
      goto LABEL_35;
    }
    v26 = *(__int64 (__fastcall **)(__int64, GUID *, struct IAnimationCoordinator **))(*(_QWORD *)v25 + 24LL);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v66);
    v27 = v26(v25, &GUID_b406b6c5_d8ab_475a_b797_5e5d2d5d22c4, &v66);
    v28 = retaddr;
    if ( v27 >= 0 )
    {
      v30 = v60;
      v31 = *(__int64 (__fastcall **)(struct ISwitchThumbnailFactory *, _QWORD, __int64, GUID *, int *))(*(_QWORD *)v60 + 120LL);
      Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease((__int64 *)v68);
      v58 = 0x100000001LL;
      v27 = v31(v30, 0LL, 0x100000001LL, &GUID_47267895_a4f8_4012_9e98_087c619e7cfc, v68);
      v28 = retaddr;
      if ( v27 >= 0 )
      {
        (*(void (__fastcall **)(struct IAnimationCoordinator *, struct ISwitchThumbnailFactory *, __int64, _QWORD))(*(_QWORD *)v66 + 80LL))(
          v66,
          v60,
          a1,
          *(_QWORD *)v68);
LABEL_35:
        v32 = MonitorFromWindow(v14, 0);
        if ( !v32 )
        {
          v33 = 283LL;
LABEL_39:
          LastError = -2147019873;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v33,
            (__int64)"pcshell\\twinui\\multitaskingview\\lib\\frame.cpp",
            (const char *)0x8007139FLL);
LABEL_75:
          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v66);
          Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease((__int64 *)v68);
          goto LABEL_76;
        }
        mi.cbSize = 40;
        memset(&mi.rcMonitor, 0, 36);
        if ( !GetMonitorInfoW(v32, &mi) )
        {
          v33 = 285LL;
          goto LABEL_39;
        }
        left = mi.rcMonitor.left;
        top = mi.rcMonitor.top;
        *(_DWORD *)v59 = mi.rcMonitor.right;
        LODWORD(v58) = mi.rcMonitor.bottom;
        v65 = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v65);
        v36 = *(struct IObservableObjectArray **)(a1 + 2448);
        v37 = *(struct ISwitchItemController **)(a1 + 2496);
        LODWORD(v58) = v58 - top;
        *(_DWORD *)v59 -= left;
        v61 = (unsigned __int16 *)__PAIR64__(v58, *(unsigned int *)v59);
        v38 = CSwitchItemGrid_CreateInstance(
                (const struct GridMetrics *)(a1 + 64),
                (const struct Geometry::CSize *)&v61,
                *(struct IElementFactory **)(a1 + 2488),
                v60,
                v37,
                v36,
                v54,
                &v65);
        LastError = v38;
        if ( v38 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            297LL,
            (__int64)"pcshell\\twinui\\multitaskingview\\lib\\frame.cpp",
            (const char *)(unsigned int)v38);
LABEL_74:
          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v65);
          goto LABEL_75;
        }
        v67 = 0LL;
        v39 = Microsoft::WRL::ComPtr<IScrollViewer>::As<IMultitaskingViewElement>(
                (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v65,
                (__int64 *)&v67);
        LastError = v39;
        if ( v39 >= 0 )
        {
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64), struct IAnimationCoordinator *))(*v67)[49])(
            v67,
            v66);
          v39 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v65 + 32LL))(v65, *(_QWORD *)(a1 + 2432));
          LastError = v39;
          if ( v39 >= 0 )
          {
            ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64), _QWORD))(*v67)[49])(v67, 0LL);
            v41 = (*(_DWORD *)(a1 + 2424) >> 3) & 1;
            if ( (*(_DWORD *)(a1 + 2424) & 0x40) != 0 )
            {
              v41 |= 4u;
            }
            v64 = 0LL;
            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v64);
            Instance = CScrollViewerHost_CreateInstance(
                         v41,
                         a1 + 408,
                         (_OWORD *)(a1 + 64),
                         a1 + 80,
                         *(_DWORD *)(a1 + 60),
                         v67,
                         (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v60,
                         (__int64)v56,
                         (CScrollViewerHost *)&v64);
            LastError = Instance;
            if ( Instance >= 0 )
            {
              v62 = 0LL;
              v43 = *(struct IObservableObjectArray **)(a1 + 2448);
              if ( v43
                && (*(_BYTE *)(a1 + 2424) & 2) != 0
                && (v61 = (unsigned __int16 *)v60,
                    *(_QWORD *)v72 = *(_QWORD *)(a1 + 2504),
                    v80[0] = v43,
                    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v62),
                    v44 = Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopBarElement,IMultitaskingViewElement,VirtualDesktopMetrics &,Geometry::CRect const &,IObservableObjectArray *,IVirtualDesktopElementFactory *,ISwitchThumbnailFactory *>(
                            &v62,
                            (const struct VirtualDesktopMetrics *)(a1 + 744),
                            a2,
                            v80,
                            (struct IVirtualDesktopElementFactory **)v72,
                            (struct ISwitchThumbnailFactory **)&v61),
                    LastError = v44,
                    v44 < 0) )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  331LL,
                  (__int64)"pcshell\\twinui\\multitaskingview\\lib\\frame.cpp",
                  (const char *)(unsigned int)v44);
              }
              else
              {
                v71 = 0LL;
                v63 = 0LL;
                Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v63);
                v45 = CMultitaskingViewFrameElement_CreateInstance(
                        (const struct FrameMetrics *)(a1 + 576),
                        v14,
                        (const struct AsyncFrameEvents *)(a1 + 2456),
                        v60,
                        v64,
                        v62,
                        v71,
                        v66,
                        &v63);
                LastError = v45;
                if ( v45 >= 0 )
                {
                  (*(void (__fastcall **)(struct IMultitaskingViewElement *, __int64))(*(_QWORD *)v63 + 184LL))(
                    v63,
                    a1 + 8);
                  Rect = 0LL;
                  GetClientRect(v14, &Rect);
                  (*(void (__fastcall **)(struct IMultitaskingViewElement *, tagRECT *))(*(_QWORD *)v63 + 104LL))(
                    v63,
                    &Rect);
                  v61 = (unsigned __int16 *)__PAIR64__(v58, *(unsigned int *)v59);
                  CMultitaskingViewFrame::s_GetMinimumScrollViewerSize(
                    (__int64)&v58,
                    *(unsigned int *)(a1 + 2424),
                    a1 + 56,
                    (__int64)&v61);
                  v46 = (_DWORD *)(*(__int64 (__fastcall **)(struct IMultitaskingViewElement *, struct IObservableObjectArray **))(*(_QWORD *)v64 + 88LL))(
                                    v64,
                                    v80);
                  if ( v46[2] - *v46 < (int)v58 || v46[3] - v46[1] < SHIDWORD(v58) )
                  {
                    LastError = -2147024809;
                  }
                  else
                  {
                    v70 = 0LL;
                    if ( v62 )
                    {
                      v47 = Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewElement>::As<IVirtualDesktopBarElement>(
                              (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v62,
                              &v70);
                      if ( v47 >= 0 )
                      {
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v70 + 48LL))(v70);
                      }
                      else
                      {
                        wil::details::in1diag3::_Log_Hr(
                          retaddr,
                          390LL,
                          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\frame.cpp",
                          (const char *)(unsigned int)v47);
                      }
                    }
                    if ( *(_QWORD *)v68 )
                    {
                      v48 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)v68 + 152LL))(
                              *(_QWORD *)v68,
                              0LL,
                              0LL);
                      if ( v48 < 0 )
                      {
                        wil::details::in1diag3::_Log_Hr(
                          retaddr,
                          397LL,
                          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\frame.cpp",
                          (const char *)(unsigned int)v48);
                      }
                    }
                    v14 = 0LL;
                    v49 = v60;
                    if ( *(struct ISwitchThumbnailFactory **)(a1 + 2480) != v60 )
                    {
                      v58 = (__int64)v60;
                      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v58);
                      v58 = *(_QWORD *)(a1 + 2480);
                      *(_QWORD *)(a1 + 2480) = v49;
                      Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease(&v58);
                    }
                    Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink>::operator=(
                      (__int64 *)(a1 + 2520),
                      (__int64 *)&v63);
                    Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink>::operator=(
                      (__int64 *)(a1 + 2528),
                      (__int64 *)&v64);
                    Microsoft::WRL::ComPtr<IAudioSessionControl>::operator=((__int64 *)(a1 + 2536), (__int64 *)&v65);
                    Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink>::operator=(
                      (__int64 *)(a1 + 2544),
                      (__int64 *)&v62);
                    LastError = 0;
                    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v70);
                  }
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    374LL,
                    (__int64)"pcshell\\twinui\\multitaskingview\\lib\\frame.cpp",
                    (const char *)(unsigned int)v45);
                }
                Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v63);
                Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v71);
              }
              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v62);
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                319LL,
                (__int64)"pcshell\\twinui\\multitaskingview\\lib\\frame.cpp",
                (const char *)(unsigned int)Instance);
            }
            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v64);
            goto LABEL_73;
          }
          v40 = 302LL;
        }
        else
        {
          v40 = 300LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v40,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\frame.cpp",
          (const char *)(unsigned int)v39);
LABEL_73:
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v67);
        goto LABEL_74;
      }
      v29 = 275LL;
    }
    else
    {
      v29 = 273LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v28,
      v29,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\frame.cpp",
      (const char *)(unsigned int)v27);
    goto LABEL_35;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    269LL,
    (__int64)"pcshell\\twinui\\multitaskingview\\lib\\frame.cpp",
    (const char *)(unsigned int)v24);
LABEL_76:
  Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease((__int64 *)&v60);
LABEL_77:
  if ( v14 )
  {
    DestroyWindow(v14);
  }
LABEL_80:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v73);
  return (unsigned int)LastError;
}
