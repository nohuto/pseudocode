/*
 * XREFs of ?MoveViewToDisplayRegion@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@I@Z
 * Callers:
 *     ?PresentationChangedForView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAUIInspectable@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z
 *     ?GetSizeFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagSIZE@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N3@Z
 *     ?push_back@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAAX$$QEAUViewSizePair@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CompactOverlayPositioner::MoveViewToDisplayRegion(
        CompactOverlayPositioner *this,
        struct IApplicationView *a2,
        unsigned int a3)
{
  __int64 *v6; // rcx
  __int64 v7; // rax
  int SizeFromView; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, _QWORD, struct IImmersiveMonitor **); // rdi
  CompactOverlayPositioner *v13; // rcx
  __int64 (__fastcall *v14)(struct IApplicationView *, __int64 *); // rbx
  int v15; // eax
  __int64 v16; // rdx
  struct IUnknown *v17; // r8
  struct IImmersiveMonitor *v18; // rdx
  CompactOverlayPositioner *v19; // rcx
  int CompactOverlayWindowPositions; // eax
  int v21; // r14d
  __int64 v22; // rdi
  __int64 *j; // rbx
  int v24; // eax
  __int64 *k; // rbx
  __int64 v27; // rdi
  __int64 *m; // rbx
  __int64 v29; // rdi
  __int64 *i; // rbx
  __int64 v31; // [rsp+30h] [rbp-88h] BYREF
  struct IImmersiveMonitor *v32; // [rsp+38h] [rbp-80h] BYREF
  int nNumber[2]; // [rsp+40h] [rbp-78h] BYREF
  __int64 v34; // [rsp+48h] [rbp-70h] BYREF
  __int128 v35; // [rsp+50h] [rbp-68h] BYREF
  __int64 v36; // [rsp+60h] [rbp-58h]
  __int128 v37; // [rsp+68h] [rbp-50h] BYREF
  __int64 v38; // [rsp+78h] [rbp-40h]
  _BYTE v39[8]; // [rsp+80h] [rbp-38h] BYREF
  __int64 v40[3]; // [rsp+88h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  int nDenominator; // [rsp+C0h] [rbp+8h] BYREF
  int nNumerator; // [rsp+D8h] [rbp+20h] BYREF

  v34 = 0LL;
  v32 = 0LL;
  v6 = (__int64 *)*((_QWORD *)this + 67);
  v7 = *v6;
  v34 = 0LL;
  SizeFromView = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64 *))(v7 + 32))(v6, 1LL, &v34);
  v9 = SizeFromView;
  if ( SizeFromView < 0 )
  {
    v10 = 1469LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)SizeFromView);
LABEL_31:
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v32);
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v34);
    return v9;
  }
  v11 = v34;
  v12 = *(__int64 (__fastcall **)(__int64, _QWORD, struct IImmersiveMonitor **))(*(_QWORD *)v34 + 88LL);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v32);
  SizeFromView = v12(v11, a3, &v32);
  v9 = SizeFromView;
  if ( SizeFromView < 0 )
  {
    v10 = 1470LL;
    goto LABEL_5;
  }
  SizeFromView = CompactOverlayPositioner::GetSizeFromView(v13, a2, (struct tagSIZE *)nNumber);
  v9 = SizeFromView;
  if ( SizeFromView < 0 )
  {
    v10 = 1474LL;
    goto LABEL_5;
  }
  v31 = 0LL;
  v14 = *(__int64 (__fastcall **)(struct IApplicationView *, __int64 *))(*(_QWORD *)a2 + 80LL);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v31);
  v15 = v14(a2, &v31);
  v9 = v15;
  if ( v15 < 0 )
  {
    v16 = 1481LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v15);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v31);
    goto LABEL_31;
  }
  v15 = (*(__int64 (__fastcall **)(__int64, int *, _BYTE *))(*(_QWORD *)v31 + 112LL))(v31, &nDenominator, v39);
  v9 = v15;
  if ( v15 < 0 )
  {
    v16 = 1483LL;
    goto LABEL_10;
  }
  v15 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, int *, _BYTE *))(*(_QWORD *)v32 + 112LL))(
          v32,
          &nNumerator,
          v39);
  v9 = v15;
  if ( v15 < 0 )
  {
    v16 = 1484LL;
    goto LABEL_10;
  }
  nNumber[0] = MulDiv(nNumber[0], nNumerator, nDenominator);
  nNumber[1] = MulDiv(nNumber[1], nNumerator, nDenominator);
  v35 = 0LL;
  v36 = 0LL;
  try
  {
    v40[0] = (__int64)a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v40);
    v40[1] = *(_QWORD *)nNumber;
    std::vector<ViewSizePair>::push_back((__int64 *)&v35, v40);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v40);
    v37 = 0LL;
    v38 = 0LL;
    v17 = (struct IUnknown *)a2;
    v18 = v32;
    v19 = this;
  }
  catch ( ... )
  {
    nNumber[0] = wil::details::in1diag3::Return_CaughtException(
                   retaddr,
                   (void *)0x5D9,
                   (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
                   (const char *)&v37);
    v29 = v35;
    if ( (_QWORD)v35 )
    {
      for ( i = (__int64 *)v35; i != *((__int64 **)&v35 + 1); i += 2 )
      {
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(i);
      }
      operator delete(v29);
    }
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v31);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v32);
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v34);
    return (unsigned int)nNumber[0];
  }
  CompactOverlayWindowPositions = CompactOverlayPositioner::GetCompactOverlayWindowPositions(
                                    (__int64)v19,
                                    (__int64)v18,
                                    v17,
                                    (__int64 *)&v37);
  v21 = CompactOverlayWindowPositions;
  if ( CompactOverlayWindowPositions < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1500LL,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)CompactOverlayWindowPositions);
    if ( (_QWORD)v37 )
    {
      operator delete(v37);
      v37 = 0LL;
      v38 = 0LL;
    }
    v22 = v35;
    if ( !(_QWORD)v35 )
    {
      goto LABEL_30;
    }
    for ( j = (__int64 *)v35; j != *((__int64 **)&v35 + 1); j += 2 )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(j);
    }
LABEL_29:
    operator delete(v22);
LABEL_30:
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v31);
    v9 = v21;
    goto LABEL_31;
  }
  v24 = CompactOverlayPositioner::MoveViewsToMonitor((__int64)this, v32, &v35, (__int64 *)&v37, 0, 1);
  v21 = v24;
  if ( v24 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1501LL,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v24);
    if ( (_QWORD)v37 )
    {
      operator delete(v37);
      v37 = 0LL;
      v38 = 0LL;
    }
    v22 = v35;
    if ( !(_QWORD)v35 )
    {
      goto LABEL_30;
    }
    for ( k = (__int64 *)v35; k != *((__int64 **)&v35 + 1); k += 2 )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(k);
    }
    goto LABEL_29;
  }
  if ( (_QWORD)v37 )
  {
    operator delete(v37);
    v37 = 0LL;
    v38 = 0LL;
  }
  v27 = v35;
  if ( (_QWORD)v35 )
  {
    for ( m = (__int64 *)v35; m != *((__int64 **)&v35 + 1); m += 2 )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(m);
    }
    operator delete(v27);
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v31);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v32);
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v34);
  return 0LL;
}
