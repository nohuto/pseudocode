/*
 * XREFs of ??$AdjustRegionsForInitialSnapPosition@V?$deque@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@CSnapAssistControllerBase@@IEAAXPEAUHWND__@@AEAV?$deque@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@PEAUIImmersiveMonitor@@@Z
 * Callers:
 *     ?AdjustRegionsForInitialSnapPosition@CSnapAssistControllerBase@@IEAAXPEAUHWND__@@AEAV?$deque@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 * Callees:
 *     ??$remove_if@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagRECT@@@std@@@std@@@std@@V_lambda_f9bbe9b79fcb587def877da126a47fb9_@@@std@@YA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagRECT@@@std@@@std@@@0@V10@V10@V_lambda_f9bbe9b79fcb587def877da126a47fb9_@@@Z
 *     ?ComputeOcclusionErrorThresholdForMonitor@SnapRectHelpers@@YAHPEAUIImmersiveMonitor@@@Z
 *     ?erase@?$deque@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagRECT@@@std@@@std@@@2@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagRECT@@@std@@@std@@@2@0@Z
 *     ?GetSnapRegionAnchorLocations@SnapLayoutHelpers@@YA?AW4SnapRegionAnchorLocations@1@AEBUCRect@Geometry@@0H@Z
 *     ?Intersects@CRect@Geometry@@QEAA_NAEBUtagRECT@@@Z
 *     ?ResizeSnapRegion@CSnapAssistControllerBase@@IEBA?AUCRect@Geometry@@AEBW4SnapRegion@@AEBU23@11@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 **__fastcall CSnapAssistControllerBase::AdjustRegionsForInitialSnapPosition<std::deque<tagRECT>>(
        __int64 a1,
        HWND a2,
        __int64 *a3,
        SnapRectHelpers *a4)
{
  __int64 v7; // rax
  int v8; // eax
  struct IImmersiveMonitor *v9; // rdx
  int v10; // eax
  unsigned int SnapRegionAnchorLocations; // eax
  __int64 v12; // rdi
  __int64 v13; // r11
  __int64 v14; // rsi
  __int64 v15; // r11
  __int64 v16; // rcx
  int *v17; // rax
  _OWORD *v18; // r11
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 *v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rax
  int v26; // [rsp+20h] [rbp-59h]
  int v27; // [rsp+30h] [rbp-49h] BYREF
  __int128 v28; // [rsp+38h] [rbp-41h] BYREF
  __int64 v29; // [rsp+48h] [rbp-31h]
  __int64 v30; // [rsp+50h] [rbp-29h] BYREF
  __int64 v31; // [rsp+58h] [rbp-21h]
  __int64 v32; // [rsp+60h] [rbp-19h]
  _QWORD v33[3]; // [rsp+68h] [rbp-11h] BYREF
  __int64 v34[3]; // [rsp+80h] [rbp+7h] BYREF
  tagRECT pvAttribute; // [rsp+98h] [rbp+1Fh] BYREF
  __int128 v36; // [rsp+A8h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  pvAttribute = 0LL;
  if ( DwmGetWindowAttribute(a2, 9u, &pvAttribute, 0x10u) < 0 )
  {
    GetWindowRect(a2, &pvAttribute);
  }
  v7 = *(_QWORD *)a4;
  v36 = 0LL;
  v8 = (*(__int64 (__fastcall **)(SnapRectHelpers *, __int128 *))(v7 + 88))(a4, &v36);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      136LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
      (const char *)(unsigned int)v8,
      v26);
  }
  v10 = SnapRectHelpers::ComputeOcclusionErrorThresholdForMonitor(a4, v9);
  SnapRegionAnchorLocations = SnapLayoutHelpers::GetSnapRegionAnchorLocations(&pvAttribute, &v36, v10);
  v12 = a3[3];
  v13 = v12;
  v14 = v12 + a3[4];
  v27 = dword_1808A3E90[SnapRegionAnchorLocations];
  while ( v13 != v14 )
  {
    if ( Geometry::CRect::Intersects(
           (Geometry::CRect *)&pvAttribute,
           *(const struct tagRECT **)(a3[1] + 8 * (v13 & (a3[2] - 1)))) )
    {
      while ( v12 != v14 )
      {
        v16 = v12 & (a3[2] - 1);
        v28 = *(_OWORD *)*(_QWORD *)(a3[1] + 8 * v16);
        v17 = CSnapAssistControllerBase::ResizeSnapRegion(v16, (int *)&v30, &v27, &v36, &pvAttribute.left, &v28);
        ++v12;
        *v18 = *(_OWORD *)v17;
      }
      break;
    }
    v13 = v15 + 1;
  }
  v19 = a3[3];
  v20 = *a3;
  v21 = a3[4];
  v33[1] = 0LL;
  v31 = 0LL;
  v33[2] = v19 + v21;
  v32 = v19 + v21;
  v29 = v19;
  v33[0] = v20;
  v30 = v20;
  v28 = (unsigned __int64)v20;
  v22 = std::remove_if<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<tagRECT>>>,_lambda_f9bbe9b79fcb587def877da126a47fb9_>(
          v34,
          (__int64)&v28,
          (__int64)&v30);
  v31 = 0LL;
  v23 = *v22;
  v24 = v22[2];
  v30 = v23;
  v32 = v24;
  return std::deque<tagRECT>::erase(a3, (__int64 **)&v28, (__int64)&v30, (__int64)v33);
}
