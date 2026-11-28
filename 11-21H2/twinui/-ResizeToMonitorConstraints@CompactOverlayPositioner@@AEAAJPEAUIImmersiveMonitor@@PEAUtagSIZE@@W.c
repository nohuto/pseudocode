/*
 * XREFs of ?ResizeToMonitorConstraints@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@W4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x18018E84C
 * Callers:
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z @ 0x18018B4D0 (-ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z.c)
 *     ?ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z @ 0x18018EA00 (-ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetCompactOverlayExpandedSizeConstraintsForMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@11@Z @ 0x18018C0EC (-GetCompactOverlayExpandedSizeConstraintsForMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiv.c)
 *     ?MulDiv@CSize@Geometry@@SA?AU12@AEBUtagSIZE@@HH@Z @ 0x18018DF84 (-MulDiv@CSize@Geometry@@SA-AU12@AEBUtagSIZE@@HH@Z.c)
 */

__int64 __fastcall CompactOverlayPositioner::ResizeToMonitorConstraints(
        CompactOverlayPositioner *a1,
        struct IImmersiveMonitor *a2,
        int *a3,
        int a4)
{
  int CompactOverlayExpandedSizeConstraintsForMonitor; // ebx
  __int64 v7; // rdx
  int v9; // r8d
  int v10; // ecx
  LONG v11; // r9d
  LONG cx; // ecx
  int v13; // ecx
  int v14; // edx
  int v15; // r9d
  LONG v16; // ecx
  int v17; // eax
  LONG v18; // r8d
  LONG cy; // eax
  int v20; // eax
  _BYTE v21[8]; // [rsp+30h] [rbp-30h] BYREF
  struct tagSIZE v22; // [rsp+38h] [rbp-28h] BYREF
  struct tagSIZE v23; // [rsp+40h] [rbp-20h] BYREF
  struct tagSIZE v24; // [rsp+48h] [rbp-18h] BYREF
  int v25[2]; // [rsp+50h] [rbp-10h] BYREF
  int v26[2]; // [rsp+58h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]
  int v28; // [rsp+88h] [rbp+28h] BYREF

  if ( a4 == 1 )
  {
    CompactOverlayExpandedSizeConstraintsForMonitor = CompactOverlayPositioner::GetCompactOverlayExpandedSizeConstraintsForMonitor(
                                                        a1,
                                                        a2,
                                                        &v23,
                                                        &v24,
                                                        &v22);
    if ( CompactOverlayExpandedSizeConstraintsForMonitor < 0 )
    {
      v7 = 1178LL;
      goto LABEL_6;
    }
  }
  else
  {
    CompactOverlayExpandedSizeConstraintsForMonitor = (*(__int64 (__fastcall **)(_QWORD *, struct IImmersiveMonitor *, struct tagSIZE *, struct tagSIZE *, struct tagSIZE *))(*((_QWORD *)a1 + 13) + 24LL))(
                                                        (_QWORD *)a1 + 13,
                                                        a2,
                                                        &v23,
                                                        &v24,
                                                        &v22);
    if ( CompactOverlayExpandedSizeConstraintsForMonitor < 0 )
    {
      v7 = 1182LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)CompactOverlayExpandedSizeConstraintsForMonitor);
      return (unsigned int)CompactOverlayExpandedSizeConstraintsForMonitor;
    }
  }
  CompactOverlayExpandedSizeConstraintsForMonitor = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, int *, _BYTE *))(*(_QWORD *)a2 + 112LL))(
                                                      a2,
                                                      &v28,
                                                      v21);
  if ( CompactOverlayExpandedSizeConstraintsForMonitor < 0 )
  {
    v7 = 1188LL;
    goto LABEL_6;
  }
  Geometry::CSize::MulDiv(v25, (int *)&v23, v28, 96);
  Geometry::CSize::MulDiv(v26, (int *)&v24, v28, 96);
  v9 = *a3;
  v10 = *a3;
  if ( v25[0] > *a3 )
    v10 = v25[0];
  if ( v26[0] >= v10 )
  {
    v11 = *a3;
    if ( v25[0] > v9 )
      v11 = v25[0];
  }
  else
  {
    v11 = v26[0];
  }
  cx = v22.cx;
  if ( v22.cx >= v11 )
  {
    v13 = *a3;
    if ( v25[0] > v9 )
      v13 = v25[0];
    if ( v26[0] >= v13 )
    {
      if ( v25[0] > v9 )
        v9 = v25[0];
      cx = v9;
    }
    else
    {
      cx = v26[0];
    }
  }
  v14 = v25[1];
  v15 = v26[1];
  *a3 = cx;
  v16 = a3[1];
  v17 = v16;
  if ( v14 > v16 )
    v17 = v14;
  if ( v15 >= v17 )
  {
    v18 = a3[1];
    if ( v14 > v16 )
      v18 = v14;
  }
  else
  {
    v18 = v15;
  }
  cy = v22.cy;
  if ( v22.cy >= v18 )
  {
    v20 = a3[1];
    if ( v14 > v16 )
      v20 = v14;
    if ( v15 >= v20 )
    {
      if ( v14 > v16 )
        v16 = v14;
      cy = v16;
    }
    else
    {
      cy = v15;
    }
  }
  a3[1] = cy;
  return 0LL;
}
