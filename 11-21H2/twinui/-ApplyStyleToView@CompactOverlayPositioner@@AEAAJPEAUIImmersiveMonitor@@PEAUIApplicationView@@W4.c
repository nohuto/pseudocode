/*
 * XREFs of ?ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4ViewStyleFlags@@PEAUtagRECT@@@Z @ 0x18018AAA4
 * Callers:
 *     ?SetElevatedZOrder@CompactOverlayPositioner@@UEAAJH@Z @ 0x180088420 (-SetElevatedZOrder@CompactOverlayPositioner@@UEAAJH@Z.c)
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N3@Z @ 0x18018DCFC (-MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV-$vector@UViewSize.c)
 *     ?ResizeFrameToPhysicalDimensions@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@UtagSIZE@@@Z @ 0x18018E6EC (-ResizeFrameToPhysicalDimensions@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@UtagSIZE@@.c)
 *     ?ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z @ 0x18018EA00 (-ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z.c)
 *     ?ViewChangedMonitor@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x18018F4E0 (-ViewChangedMonitor@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?WindowChangedHover@CompactOverlayPositioner@@UEAAJPEAUHWND__@@H@Z @ 0x18018F5B0 (-WindowChangedHover@CompactOverlayPositioner@@UEAAJPEAUHWND__@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BAD54 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCommonApplicationViewPositionImpl@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCommonApplicationViewPositionImpl@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180140450 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCommonApplicat.c)
 *     ??$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ @ 0x1801405E8 (--$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplicationViewOper.c)
 *     ??0CCommonApplicationViewPosition@@QEAA@XZ @ 0x1801410A8 (--0CCommonApplicationViewPosition@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@QEAAXPEAVCCommonApplicationViewPosition@@@Z @ 0x1801419D4 (-Attach@-$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@QEAAXPEAVCCommonApplicationVie.c)
 *     ?InternalRelease@?$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x180142834 (-InternalRelease@-$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIApplicationViewOperation@@UIApplicationViewTabOperation@Tabs@ComposableShell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801430D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIApp_ea_1801430D0.c)
 *     ?GetCompactOverlayExpandedSizeConstraintsForMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@11@Z @ 0x18018C0EC (-GetCompactOverlayExpandedSizeConstraintsForMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiv.c)
 *     ?GetViewSizeConstraints@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAW4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x18018CC50 (-GetViewSizeConstraints@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAW4CompactOverlay.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CompactOverlayPositioner::ApplyStyleToView(
        __int64 a1,
        struct IImmersiveMonitor *a2,
        struct IApplicationView *a3,
        char a4,
        LONG *a5)
{
  ApplicationViewOperation **v9; // rax
  ApplicationViewOperation *v10; // rbx
  ApplicationViewOperation *v11; // rcx
  int v12; // edi
  __int64 v13; // r9
  __int64 v14; // rdx
  int ViewSizeConstraints; // eax
  CompactOverlayPositioner *v16; // rcx
  __int64 (__fastcall *v17)(__int64, struct IApplicationView *, __int64 *, __int64 *); // rdi
  int v18; // eax
  __int64 v19; // rdx
  LONG v20; // r9d
  LONG v21; // r8d
  LONG cx; // eax
  int v23; // r11d
  LONG v24; // eax
  int v25; // eax
  LONG v26; // r9d
  void *v27; // rax
  CCommonApplicationViewPosition *v28; // rax
  __int64 v29; // rcx
  unsigned __int64 v30; // r9
  __int64 v31; // rdx
  int v32; // eax
  __int64 v34; // [rsp+30h] [rbp-61h] BYREF
  int v35; // [rsp+38h] [rbp-59h] BYREF
  __int64 v36; // [rsp+40h] [rbp-51h] BYREF
  struct tagSIZE v37; // [rsp+48h] [rbp-49h] BYREF
  struct tagSIZE v38; // [rsp+50h] [rbp-41h] BYREF
  struct tagSIZE v39; // [rsp+58h] [rbp-39h] BYREF
  void *v40; // [rsp+60h] [rbp-31h] BYREF
  ApplicationViewOperation *v41[2]; // [rsp+68h] [rbp-29h] BYREF
  __int128 v42; // [rsp+78h] [rbp-19h] BYREF
  int v43; // [rsp+88h] [rbp-9h]
  int v44; // [rsp+8Ch] [rbp-5h]
  int v45; // [rsp+90h] [rbp-1h]
  int v46; // [rsp+94h] [rbp+3h]
  int v47; // [rsp+98h] [rbp+7h]
  int v48; // [rsp+9Ch] [rbp+Bh]
  int v49; // [rsp+A0h] [rbp+Fh]
  int v50; // [rsp+A4h] [rbp+13h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+57h]

  v9 = Microsoft::WRL::Details::Make<ApplicationViewOperation,>(v41);
  v10 = *v9;
  v41[1] = *v9;
  *v9 = 0LL;
  v11 = v41[0];
  if ( v41[0] )
  {
    v41[0] = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IApplicationViewOperation,Windows::Internal::ComposableShell::Tabs::IApplicationViewTabOperation,Microsoft::WRL::FtmBase>::Release((__int64)v11);
  }
  if ( !v10 )
  {
    v12 = -2147024882;
    v13 = 2147942414LL;
    v14 = 1344LL;
LABEL_71:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)v13);
    goto LABEL_73;
  }
  ViewSizeConstraints = (*(__int64 (__fastcall **)(ApplicationViewOperation *, __int64))(*(_QWORD *)v10 + 192LL))(
                          v10,
                          1LL);
  v12 = ViewSizeConstraints;
  if ( ViewSizeConstraints < 0 )
  {
    v14 = 1348LL;
LABEL_70:
    v13 = (unsigned int)ViewSizeConstraints;
    goto LABEL_71;
  }
  ViewSizeConstraints = (*(__int64 (__fastcall **)(ApplicationViewOperation *, __int64, _QWORD))(*(_QWORD *)v10 + 112LL))(
                          v10,
                          255LL,
                          (4 * (a4 & 2)) | 0x61u);
  v12 = ViewSizeConstraints;
  if ( ViewSizeConstraints < 0 )
  {
    v14 = 1354LL;
    goto LABEL_70;
  }
  ViewSizeConstraints = (*(__int64 (__fastcall **)(ApplicationViewOperation *, _QWORD))(*(_QWORD *)v10 + 128LL))(
                          v10,
                          0LL);
  v12 = ViewSizeConstraints;
  if ( ViewSizeConstraints < 0 )
  {
    v14 = 1355LL;
    goto LABEL_70;
  }
  ViewSizeConstraints = CompactOverlayPositioner::GetViewSizeConstraints(
                          (CompactOverlayPositioner *)a1,
                          a3,
                          (enum ViewModePreferencesHelpers::CompactOverlaySizeConstraints *)&v35);
  v12 = ViewSizeConstraints;
  if ( ViewSizeConstraints < 0 )
  {
    v14 = 1361LL;
    goto LABEL_70;
  }
  if ( v35 == 1 )
  {
    ViewSizeConstraints = CompactOverlayPositioner::GetCompactOverlayExpandedSizeConstraintsForMonitor(
                            v16,
                            a2,
                            &v37,
                            &v38,
                            &v39);
    v12 = ViewSizeConstraints;
    if ( ViewSizeConstraints < 0 )
    {
      v14 = 1366LL;
      goto LABEL_70;
    }
  }
  else
  {
    ViewSizeConstraints = (*(__int64 (__fastcall **)(__int64, struct IImmersiveMonitor *, struct tagSIZE *, struct tagSIZE *, struct tagSIZE *))(*(_QWORD *)(a1 + 104) + 24LL))(
                            a1 + 104,
                            a2,
                            &v37,
                            &v38,
                            &v39);
    v12 = ViewSizeConstraints;
    if ( ViewSizeConstraints < 0 )
    {
      v14 = 1370LL;
      goto LABEL_70;
    }
  }
  ViewSizeConstraints = (*(__int64 (__fastcall **)(ApplicationViewOperation *, _QWORD, struct tagSIZE *))(*(_QWORD *)v10 + 208LL))(
                          v10,
                          0LL,
                          &v39);
  v12 = ViewSizeConstraints;
  if ( ViewSizeConstraints < 0 )
  {
    v14 = 1374LL;
    goto LABEL_70;
  }
  ViewSizeConstraints = (*(__int64 (__fastcall **)(ApplicationViewOperation *, struct tagSIZE *, struct tagSIZE *))(*(_QWORD *)v10 + 224LL))(
                          v10,
                          &v37,
                          &v38);
  v12 = ViewSizeConstraints;
  if ( ViewSizeConstraints < 0 )
  {
    v14 = 1375LL;
    goto LABEL_70;
  }
  v50 = 0;
  v42 = 0LL;
  v44 = 0;
  v43 = 0;
  v45 = 0;
  v47 = 3;
  v48 = 0;
  v49 = 0;
  v46 = 1;
  ViewSizeConstraints = (*(__int64 (__fastcall **)(ApplicationViewOperation *, __int128 *))(*(_QWORD *)v10 + 144LL))(
                          v10,
                          &v42);
  v12 = ViewSizeConstraints;
  if ( ViewSizeConstraints < 0 )
  {
    v14 = 1381LL;
    goto LABEL_70;
  }
  if ( (a4 & 4) != 0 )
  {
    ViewSizeConstraints = (*(__int64 (__fastcall **)(ApplicationViewOperation *, _QWORD))(*(_QWORD *)v10 + 160LL))(
                            v10,
                            *(_BYTE *)(a1 + 201) != 0 ? 4 : 8);
    v12 = ViewSizeConstraints;
    if ( ViewSizeConstraints < 0 )
    {
      v14 = 1385LL;
      goto LABEL_70;
    }
  }
  if ( (a4 & 1) != 0 )
  {
    v34 = 0LL;
    v17 = *(__int64 (__fastcall **)(__int64, struct IApplicationView *, __int64 *, __int64 *))(*(_QWORD *)(a1 + 88)
                                                                                             + 40LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v34);
    v18 = v17(a1 + 88, a3, &v36, &v34);
    v12 = v18;
    if ( v18 < 0 )
    {
      v19 = 1393LL;
LABEL_38:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v19,
        (int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)v18);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v34);
      goto LABEL_73;
    }
    v18 = (*(__int64 (__fastcall **)(ApplicationViewOperation *, __int64))(*(_QWORD *)v10 + 176LL))(v10, v34);
    v12 = v18;
    if ( v18 < 0 )
    {
      v19 = 1394LL;
      goto LABEL_38;
    }
    v18 = (*(__int64 (__fastcall **)(__int64, struct IApplicationView *, void **, int *))(*(_QWORD *)(a1 + 104) + 40LL))(
            a1 + 104,
            a3,
            &v40,
            &v35);
    v12 = v18;
    if ( v18 < 0 )
    {
      v19 = 1398LL;
      goto LABEL_38;
    }
    v18 = (*(__int64 (__fastcall **)(__int64, struct IApplicationView *))(*(_QWORD *)(a1 + 88) + 112LL))(a1 + 88, a3);
    v12 = v18;
    if ( v18 < 0 )
    {
      v19 = 1399LL;
      goto LABEL_38;
    }
    v18 = (*(__int64 (__fastcall **)(ApplicationViewOperation *, unsigned __int64))(*(_QWORD *)v10 + 240LL))(
            v10,
            (unsigned __int64)&v40 & -(__int64)(v35 != 0));
    v12 = v18;
    if ( v18 < 0 )
    {
      v19 = 1400LL;
      goto LABEL_38;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v34);
  }
  if ( !a5 )
    goto LABEL_68;
  if ( (a4 & 8) != 0 )
  {
    v20 = *a5;
    v21 = a5[2] - *a5;
    cx = v21;
    if ( v37.cx > v21 )
      cx = v37.cx;
    if ( v38.cx >= cx )
    {
      v23 = a5[2] - *a5;
      if ( v37.cx > v21 )
        v23 = v37.cx;
    }
    else
    {
      v23 = v38.cx;
    }
    v24 = v39.cx;
    if ( v39.cx >= v23 )
    {
      v25 = a5[2] - *a5;
      if ( v37.cx > v21 )
        v25 = v37.cx;
      if ( v38.cx >= v25 )
      {
        if ( v37.cx <= v21 )
          goto LABEL_60;
        v24 = v37.cx;
      }
      else
      {
        v24 = v38.cx;
      }
    }
    if ( v24 < v21 )
    {
      v26 = v21 + v20 - v24;
LABEL_59:
      *a5 = v26;
      goto LABEL_60;
    }
    if ( v24 > v21 )
    {
      v26 = v21 + v20 - v24;
      a5[2] = v21 + a5[2] - v24;
      goto LABEL_59;
    }
  }
LABEL_60:
  v36 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v36);
  v36 = 0LL;
  v27 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v40 = v27;
  if ( !v27 )
  {
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v40);
    v12 = -2147024882;
LABEL_63:
    v30 = (unsigned int)v12;
    v31 = 1433LL;
LABEL_66:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v31,
      (int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)v30);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v36);
    goto LABEL_73;
  }
  v28 = CCommonApplicationViewPosition::CCommonApplicationViewPosition((CCommonApplicationViewPosition *)v27);
  v34 = 0LL;
  Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::Attach(&v34, (__int64)v28);
  v29 = v34;
  *(_OWORD *)(v34 + 16) = *(_OWORD *)a5;
  v12 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CCommonApplicationViewPositionImpl,Microsoft::WRL::FtmBase>>(
          v29,
          &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6,
          &v36);
  Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::InternalRelease(&v34);
  if ( v12 < 0 )
    goto LABEL_63;
  v32 = (*(__int64 (__fastcall **)(ApplicationViewOperation *, __int64))(*(_QWORD *)v10 + 80LL))(v10, v36);
  v12 = v32;
  if ( v32 < 0 )
  {
    v30 = (unsigned int)v32;
    v31 = 1434LL;
    goto LABEL_66;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v36);
LABEL_68:
  ViewSizeConstraints = (*(__int64 (__fastcall **)(struct IApplicationView *, ApplicationViewOperation *))(*(_QWORD *)a3 + 320LL))(
                          a3,
                          v10);
  v12 = ViewSizeConstraints;
  if ( ViewSizeConstraints < 0 )
  {
    v14 = 1438LL;
    goto LABEL_70;
  }
  v12 = 0;
LABEL_73:
  if ( v10 )
    (*(void (__fastcall **)(ApplicationViewOperation *))(*(_QWORD *)v10 + 16LL))(v10);
  return (unsigned int)v12;
}
