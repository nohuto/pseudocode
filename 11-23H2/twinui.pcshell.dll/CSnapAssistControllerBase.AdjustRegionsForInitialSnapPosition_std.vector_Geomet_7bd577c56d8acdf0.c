/*
 * XREFs of ??$AdjustRegionsForInitialSnapPosition@V?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@CSnapAssistControllerBase@@IEAAXPEAUHWND__@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@PEAUIImmersiveMonitor@@@Z
 * Callers:
 *     ?TriggerSnapAssistWithRegions@CSnapAssistControllerBase@@UEAAJPEAUIApplicationView@@W4SNAP_ASSIST_VIEW_FLAGS@@PEBUtagRECT@@I@Z
 * Callees:
 *     ?ComputeOcclusionErrorThresholdForMonitor@SnapRectHelpers@@YAHPEAUIImmersiveMonitor@@@Z
 *     ?erase@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCRect@Geometry@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UCRect@Geometry@@@std@@@std@@@2@0@Z
 *     ?GetSnapRegionAnchorLocations@SnapLayoutHelpers@@YA?AW4SnapRegionAnchorLocations@1@AEBUCRect@Geometry@@0H@Z
 *     ?Intersects@CRect@Geometry@@QEAA_NAEBUtagRECT@@@Z
 *     ?ResizeSnapRegion@CSnapAssistControllerBase@@IEBA?AUCRect@Geometry@@AEBW4SnapRegion@@AEBU23@11@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

_QWORD *__fastcall CSnapAssistControllerBase::AdjustRegionsForInitialSnapPosition<std::vector<Geometry::CRect>>(
        __int64 a1,
        HWND a2,
        const struct tagRECT **a3,
        SnapRectHelpers *a4)
{
  __int64 v7; // rax
  int v8; // eax
  struct IImmersiveMonitor *v9; // rdx
  int v10; // eax
  int SnapRegionAnchorLocations; // eax
  const struct tagRECT *v12; // rdi
  const struct tagRECT *v13; // rdx
  const struct tagRECT *v14; // rdx
  __int64 v15; // rcx
  struct tagRECT *v16; // r11
  int *v17; // rax
  struct tagRECT *v18; // r11
  char *v19; // r9
  struct tagRECT *i; // r8
  struct tagRECT *j; // rdx
  int v23; // [rsp+20h] [rbp-50h]
  __int64 v24; // [rsp+30h] [rbp-40h] BYREF
  int v25[4]; // [rsp+38h] [rbp-38h] BYREF
  tagRECT pvAttribute; // [rsp+48h] [rbp-28h] BYREF
  __int128 v27; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  pvAttribute = 0LL;
  if ( DwmGetWindowAttribute(a2, 9u, &pvAttribute, 0x10u) < 0 )
  {
    GetWindowRect(a2, &pvAttribute);
  }
  v7 = *(_QWORD *)a4;
  v27 = 0LL;
  v8 = (*(__int64 (__fastcall **)(SnapRectHelpers *, __int128 *))(v7 + 88))(a4, &v27);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      136LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
      (const char *)(unsigned int)v8,
      v23);
  }
  v10 = SnapRectHelpers::ComputeOcclusionErrorThresholdForMonitor(a4, v9);
  SnapRegionAnchorLocations = SnapLayoutHelpers::GetSnapRegionAnchorLocations(&pvAttribute, &v27, v10);
  v12 = a3[1];
  v13 = *a3;
  LODWORD(v24) = dword_1808A3E90[SnapRegionAnchorLocations];
  if ( v13 != v12 )
  {
    while ( !Geometry::CRect::Intersects((Geometry::CRect *)&pvAttribute, v13) )
    {
      v13 = v14 + 1;
      if ( v13 == v12 )
      {
        goto LABEL_10;
      }
    }
    do
    {
      v17 = CSnapAssistControllerBase::ResizeSnapRegion(v15, v25, (int *)&v24, &v27, &pvAttribute.left, v16);
      *v18 = *(struct tagRECT *)v17;
      v16 = v18 + 1;
    }
    while ( v16 != v12 );
  }
LABEL_10:
  v19 = (char *)a3[1];
  for ( i = (struct tagRECT *)*a3;
        i != (struct tagRECT *)v19
     && (unsigned int)(i->bottom - i->top) >= 0xC8
     && (unsigned int)(i->right - i->left) >= 0xC8;
        ++i )
  {
    ;
  }
  if ( i != (struct tagRECT *)v19 )
  {
    for ( j = i + 1; j != (struct tagRECT *)v19; ++j )
    {
      if ( (unsigned int)(j->bottom - j->top) >= 0xC8 && (unsigned int)(j->right - j->left) >= 0xC8 )
      {
        *i++ = *j;
      }
    }
  }
  return std::vector<Geometry::CRect>::erase((__int64)a3, &v24, (char *)i, v19);
}
