/*
 * XREFs of ?ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4ViewStyleFlags@@PEAUtagRECT@@@Z
 * Callers:
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N3@Z
 *     ?ResizeFrameToPhysicalDimensions@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@UtagSIZE@@@Z
 *     ?ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z
 *     ?SetElevatedZOrder@CompactOverlayPositioner@@UEAAJH@Z
 *     ?ViewChangedMonitor@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z
 *     ?WindowChangedHover@CompactOverlayPositioner@@UEAAJPEAUHWND__@@H@Z
 * Callees:
 *     ??$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationViewPosition@@AEAUtagRECT@@@Z
 *     ??1_lambda_28acb87489551a820b16ad4caa530280_@@QEAA@XZ
 *     ?GetCompactOverlayExpandedSizeConstraintsForMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@11@Z
 *     ?GetViewSizeConstraints@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAW4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIApplicationViewOperation@@UIApplicationViewTabOperation@Tabs@ComposableShell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CompactOverlayPositioner::ApplyStyleToView(
        __int64 a1,
        struct IImmersiveMonitor *a2,
        struct IUnknown *a3,
        char a4,
        LONG *a5)
{
  __int64 *v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rcx
  unsigned int v12; // edi
  __int64 v13; // r9
  __int64 v14; // rdx
  int ViewSizeConstraints; // eax
  __int64 (__fastcall *v16)(__int64, struct IUnknown *, _BYTE *, __int64 *); // rdi
  int v17; // eax
  __int64 v18; // rdx
  LONG v19; // r9d
  LONG v20; // r8d
  LONG cx; // eax
  LONG v22; // r11d
  LONG v23; // eax
  LONG v24; // eax
  LONG v25; // r9d
  int v26; // eax
  __int64 v27; // rdx
  __int64 v29; // [rsp+30h] [rbp-71h] BYREF
  CompactOverlayPositioner *v30; // [rsp+38h] [rbp-69h] BYREF
  __int64 v31; // [rsp+40h] [rbp-61h] BYREF
  struct tagSIZE v32; // [rsp+48h] [rbp-59h] BYREF
  struct tagSIZE v33; // [rsp+50h] [rbp-51h] BYREF
  struct tagSIZE v34; // [rsp+58h] [rbp-49h] BYREF
  __int64 v35; // [rsp+60h] [rbp-41h] BYREF
  _BYTE v36[8]; // [rsp+68h] [rbp-39h] BYREF
  _BYTE v37[8]; // [rsp+70h] [rbp-31h] BYREF
  __int64 v38; // [rsp+78h] [rbp-29h] BYREF
  __int128 v39; // [rsp+80h] [rbp-21h] BYREF
  __int64 v40; // [rsp+90h] [rbp-11h]
  int v41; // [rsp+98h] [rbp-9h]
  int v42; // [rsp+9Ch] [rbp-5h]
  __int64 v43; // [rsp+A0h] [rbp-1h]
  __int64 v44; // [rsp+A8h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+57h]

  v9 = Microsoft::WRL::Details::Make<ApplicationViewOperation,>(&v35);
  v10 = *v9;
  v38 = *v9;
  *v9 = 0LL;
  v11 = v35;
  if ( v35 )
  {
    v35 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IApplicationViewOperation,Windows::Internal::ComposableShell::Tabs::IApplicationViewTabOperation,Microsoft::WRL::FtmBase>::Release(v11);
  }
  if ( !v10 )
  {
    v12 = -2147024882;
    v13 = 2147942414LL;
    v14 = 1344LL;
LABEL_69:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)v13);
    goto LABEL_70;
  }
  ViewSizeConstraints = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 192LL))(v10, 1LL);
  v12 = ViewSizeConstraints;
  if ( ViewSizeConstraints < 0 )
  {
    v14 = 1348LL;
LABEL_68:
    v13 = (unsigned int)ViewSizeConstraints;
    goto LABEL_69;
  }
  ViewSizeConstraints = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v10 + 112LL))(
                          v10,
                          255LL,
                          (4 * (a4 & 2)) | 0x61u);
  v12 = ViewSizeConstraints;
  if ( ViewSizeConstraints < 0 )
  {
    v14 = 1354LL;
    goto LABEL_68;
  }
  ViewSizeConstraints = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 128LL))(v10, 0LL);
  v12 = ViewSizeConstraints;
  if ( ViewSizeConstraints < 0 )
  {
    v14 = 1355LL;
    goto LABEL_68;
  }
  ViewSizeConstraints = CompactOverlayPositioner::GetViewSizeConstraints(
                          (CompactOverlayPositioner *)a1,
                          a3,
                          (enum ViewModePreferencesHelpers::CompactOverlaySizeConstraints *)&v30);
  v12 = ViewSizeConstraints;
  if ( ViewSizeConstraints < 0 )
  {
    v14 = 1361LL;
    goto LABEL_68;
  }
  if ( (_DWORD)v30 == 1 )
  {
    ViewSizeConstraints = CompactOverlayPositioner::GetCompactOverlayExpandedSizeConstraintsForMonitor(
                            (CompactOverlayPositioner *)1,
                            a2,
                            &v32,
                            &v33,
                            &v34);
    v12 = ViewSizeConstraints;
    if ( ViewSizeConstraints < 0 )
    {
      v14 = 1366LL;
      goto LABEL_68;
    }
  }
  else
  {
    ViewSizeConstraints = (*(__int64 (__fastcall **)(__int64, struct IImmersiveMonitor *, struct tagSIZE *, struct tagSIZE *, struct tagSIZE *))(*(_QWORD *)(a1 + 104) + 24LL))(
                            a1 + 104,
                            a2,
                            &v32,
                            &v33,
                            &v34);
    v12 = ViewSizeConstraints;
    if ( ViewSizeConstraints < 0 )
    {
      v14 = 1370LL;
      goto LABEL_68;
    }
  }
  ViewSizeConstraints = (*(__int64 (__fastcall **)(__int64, _QWORD, struct tagSIZE *))(*(_QWORD *)v10 + 208LL))(
                          v10,
                          0LL,
                          &v34);
  v12 = ViewSizeConstraints;
  if ( ViewSizeConstraints < 0 )
  {
    v14 = 1374LL;
    goto LABEL_68;
  }
  ViewSizeConstraints = (*(__int64 (__fastcall **)(__int64, struct tagSIZE *, struct tagSIZE *))(*(_QWORD *)v10 + 224LL))(
                          v10,
                          &v32,
                          &v33);
  v12 = ViewSizeConstraints;
  if ( ViewSizeConstraints < 0 )
  {
    v14 = 1375LL;
    goto LABEL_68;
  }
  v44 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v41 = 0;
  v43 = 3LL;
  v42 = 1;
  ViewSizeConstraints = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v10 + 144LL))(v10, &v39);
  v12 = ViewSizeConstraints;
  if ( ViewSizeConstraints < 0 )
  {
    v14 = 1381LL;
    goto LABEL_68;
  }
  if ( (a4 & 4) != 0 )
  {
    ViewSizeConstraints = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 160LL))(
                            v10,
                            *(_BYTE *)(a1 + 201) != 0 ? 4 : 8);
    v12 = ViewSizeConstraints;
    if ( ViewSizeConstraints < 0 )
    {
      v14 = 1385LL;
      goto LABEL_68;
    }
  }
  if ( (a4 & 1) != 0 )
  {
    v29 = 0LL;
    v16 = *(__int64 (__fastcall **)(__int64, struct IUnknown *, _BYTE *, __int64 *))(*(_QWORD *)(a1 + 88) + 40LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
    v17 = v16(a1 + 88, a3, v36, &v29);
    v12 = v17;
    if ( v17 < 0 )
    {
      v18 = 1393LL;
LABEL_30:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v18,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)v17);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
LABEL_70:
      _lambda_28acb87489551a820b16ad4caa530280_::~_lambda_28acb87489551a820b16ad4caa530280_((_lambda_28acb87489551a820b16ad4caa530280_ *)&v38);
      return v12;
    }
    v17 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 176LL))(v10, v29);
    v12 = v17;
    if ( v17 < 0 )
    {
      v18 = 1394LL;
      goto LABEL_30;
    }
    v17 = (*(__int64 (__fastcall **)(__int64, struct IUnknown *, _BYTE *, CompactOverlayPositioner **))(*(_QWORD *)(a1 + 104) + 40LL))(
            a1 + 104,
            a3,
            v37,
            &v30);
    v12 = v17;
    if ( v17 < 0 )
    {
      v18 = 1398LL;
      goto LABEL_30;
    }
    v17 = (*(__int64 (__fastcall **)(__int64, struct IUnknown *))(*(_QWORD *)(a1 + 88) + 112LL))(a1 + 88, a3);
    v12 = v17;
    if ( v17 < 0 )
    {
      v18 = 1399LL;
      goto LABEL_30;
    }
    v17 = (*(__int64 (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v10 + 240LL))(
            v10,
            (unsigned __int64)v37 & -(__int64)((_DWORD)v30 != 0));
    v12 = v17;
    if ( v17 < 0 )
    {
      v18 = 1400LL;
      goto LABEL_30;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
  }
  if ( !a5 )
  {
    goto LABEL_66;
  }
  if ( (a4 & 8) != 0 )
  {
    v19 = *a5;
    v20 = a5[2] - *a5;
    cx = v20;
    if ( v32.cx > v20 )
    {
      cx = v32.cx;
    }
    if ( v33.cx >= cx )
    {
      v22 = a5[2] - *a5;
      if ( v32.cx > v20 )
      {
        v22 = v32.cx;
      }
    }
    else
    {
      v22 = v33.cx;
    }
    v23 = v34.cx;
    if ( v34.cx >= v22 )
    {
      v24 = a5[2] - *a5;
      if ( v32.cx > v20 )
      {
        v24 = v32.cx;
      }
      if ( v33.cx >= v24 )
      {
        if ( v32.cx <= v20 )
        {
          goto LABEL_60;
        }
        v23 = v32.cx;
      }
      else
      {
        v23 = v33.cx;
      }
    }
    if ( v23 < v20 )
    {
      v25 = v20 + v19 - v23;
LABEL_59:
      *a5 = v25;
      goto LABEL_60;
    }
    if ( v23 > v20 )
    {
      v25 = v20 + v19 - v23;
      a5[2] = v20 + a5[2] - v23;
      goto LABEL_59;
    }
  }
LABEL_60:
  v31 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v31);
  v26 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,tagRECT &>(
          &v31,
          a5);
  v12 = v26;
  if ( v26 < 0 )
  {
    v27 = 1433LL;
LABEL_62:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v27,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v26);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v31);
    goto LABEL_70;
  }
  v26 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 80LL))(v10, v31);
  v12 = v26;
  if ( v26 < 0 )
  {
    v27 = 1434LL;
    goto LABEL_62;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v31);
LABEL_66:
  ViewSizeConstraints = ((__int64 (__fastcall *)(struct IUnknown *, __int64))a3->lpVtbl[13].AddRef)(a3, v10);
  v12 = ViewSizeConstraints;
  if ( ViewSizeConstraints < 0 )
  {
    v14 = 1438LL;
    goto LABEL_68;
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  return 0LL;
}
