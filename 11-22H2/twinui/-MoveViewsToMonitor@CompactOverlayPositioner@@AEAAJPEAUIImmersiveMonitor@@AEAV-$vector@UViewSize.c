/*
 * XREFs of ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N3@Z @ 0x1801AEAEC
 * Callers:
 *     ?WorkAreaChanged@CompactOverlayPositioner@@UEAAJXZ @ 0x180013950 (-WorkAreaChanged@CompactOverlayPositioner@@UEAAJXZ.c)
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z @ 0x1801AC2F0 (-ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z.c)
 *     ?MonitorAdded@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x1801AE010 (-MonitorAdded@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z @ 0x1801AE300 (-MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z.c)
 *     ?MoveViewToDisplayRegion@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@I@Z @ 0x1801AE5B4 (-MoveViewToDisplayRegion@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@I@Z.c)
 * Callees:
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x180035C10 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4ViewStyleFlags@@PEAUtagRECT@@@Z @ 0x1801AB93C (-ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4.c)
 *     ?GetNonClientArea@CompactOverlayPositioner@@AEAA?AUtagSIZE@@PEAUHWND__@@AEBU2@I@Z @ 0x1801AD4D4 (-GetNonClientArea@CompactOverlayPositioner@@AEAA-AUtagSIZE@@PEAUHWND__@@AEBU2@I@Z.c)
 */

__int64 __fastcall CompactOverlayPositioner::MoveViewsToMonitor(
        __int64 a1,
        struct IImmersiveMonitor *a2,
        _QWORD *a3,
        __int64 *a4,
        char a5,
        char a6)
{
  __int64 v6; // rax
  int v9; // ebx
  __int64 v10; // rdx
  int SystemMetrics; // ebx
  int v13; // ebx
  int v14; // eax
  struct IApplicationView *v15; // rdx
  int v16; // r13d
  int v17; // r14d
  _QWORD *v18; // rax
  int v19; // r15d
  __int64 i; // rbx
  int v21; // edi
  struct tagSIZE *WindowForView; // rax
  CompactOverlayPositioner *v23; // rcx
  int v24; // r8d
  int v25; // ecx
  int v26; // r9d
  int v27; // edx
  int v28; // esi
  __int64 j; // rax
  int v30; // eax
  __int64 (__fastcall ***v31)(ApplicationViewHelpers *, GUID *, __int64 *); // r8
  char v32; // r9
  int v33; // eax
  unsigned int v34; // edi
  int v35; // [rsp+30h] [rbp-59h] BYREF
  int v36; // [rsp+34h] [rbp-55h] BYREF
  int v37; // [rsp+38h] [rbp-51h]
  int v38; // [rsp+3Ch] [rbp-4Dh]
  int v39; // [rsp+40h] [rbp-49h]
  HWND__ v40; // [rsp+48h] [rbp-41h] BYREF
  int v41; // [rsp+4Ch] [rbp-3Dh]
  _QWORD *v42; // [rsp+50h] [rbp-39h]
  _BYTE v43[8]; // [rsp+58h] [rbp-31h] BYREF
  __int64 *v44; // [rsp+60h] [rbp-29h]
  __int64 v45; // [rsp+68h] [rbp-21h]
  int v46[3]; // [rsp+70h] [rbp-19h] BYREF
  int v47; // [rsp+7Ch] [rbp-Dh]
  int v48; // [rsp+80h] [rbp-9h] BYREF
  int v49; // [rsp+84h] [rbp-5h]
  int v50; // [rsp+88h] [rbp-1h]
  int v51; // [rsp+8Ch] [rbp+3h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+4Fh]

  v6 = *(_QWORD *)a2;
  v44 = a4;
  v42 = a3;
  v45 = a1;
  v9 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, int *))(v6 + 88))(a2, &v48);
  if ( v9 < 0 )
  {
    v10 = 1232LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v9);
    return (unsigned int)v9;
  }
  v9 = (*(__int64 (__fastcall **)(__int64, struct IImmersiveMonitor *, int *))(*(_QWORD *)(a1 + 104) + 32LL))(
         a1 + 104,
         a2,
         &v35);
  if ( v9 < 0 )
  {
    v10 = 1233LL;
    goto LABEL_3;
  }
  v9 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, int *, _BYTE *))(*(_QWORD *)a2 + 112LL))(a2, &v36, v43);
  if ( v9 < 0 )
  {
    v10 = 1237LL;
    goto LABEL_3;
  }
  SystemMetrics = GetSystemMetrics(32);
  v13 = SystemMetrics - GetSystemMetrics(5);
  v14 = GetSystemMetrics(92);
  v16 = v35;
  v38 = v13 + v14 + v50 - v35;
  v39 = v35 + v49;
  v17 = v35 + v49;
  v18 = v42;
  v19 = v38;
  v37 = -v35;
  for ( i = *v42; i != v18[1]; i += 16LL )
  {
    v21 = v36;
    WindowForView = (struct tagSIZE *)ApplicationViewHelpers::GetWindowForView(
                                        *(__int64 (__fastcall ****)(ApplicationViewHelpers *, GUID *, __int64 *))i,
                                        v15);
    CompactOverlayPositioner::GetNonClientArea(v23, &v40, WindowForView, (LONG *)(i + 8), v21);
    v24 = *(_DWORD *)(i + 8);
    v25 = v24 + v40.unused;
    v26 = *(_DWORD *)(i + 12);
    v27 = v26 + v41;
    v28 = v37;
LABEL_11:
    if ( v17 + v27 > v51 || v19 - v25 < v48 )
    {
      v19 = v38;
      v17 = v39;
    }
    else
    {
      for ( j = *v44; j != v44[1]; j += 16LL )
      {
        if ( *(_DWORD *)(j + 8) == v19 && *(_DWORD *)(j + 4) == v17 )
        {
          v19 += v37;
          v17 += v16;
          goto LABEL_11;
        }
      }
    }
    v46[1] = v17;
    v46[2] = v19;
    if ( a5 )
    {
      v47 = v17 + v27;
      v30 = v19 - v25;
    }
    else
    {
      v47 = v26 + v17;
      v30 = v19 - v24;
    }
    v31 = *(__int64 (__fastcall ****)(ApplicationViewHelpers *, GUID *, __int64 *))i;
    v46[0] = v30;
    v32 = (a5 + 4) | 8;
    if ( !a6 )
      v32 = a5 + 4;
    v33 = CompactOverlayPositioner::ApplyStyleToView(v45, a2, (struct IApplicationView *)v31, v32, v46);
    v34 = v33;
    if ( v33 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x529,
        (int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)v33);
      return v34;
    }
    v18 = v42;
    v19 += v28;
    v17 += v16;
  }
  return 0LL;
}
