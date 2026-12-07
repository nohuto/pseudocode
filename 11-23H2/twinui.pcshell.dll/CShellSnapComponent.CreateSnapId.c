/*
 * XREFs of ?CreateSnapId@CShellSnapComponent@@UEAAJURect@Foundation@Windows@@PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$emplace@AEAHAEAURect@Foundation@Windows@@@?$_Hash@V?$_Umap_traits@HURect@Foundation@Windows@@V?$_Uhash_compare@HU?$hash@H@std@@U?$equal_to@H@2@@std@@V?$allocator@U?$pair@$$CBHURect@Foundation@Windows@@@std@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBHURect@Foundation@Windows@@@std@@@std@@@std@@@std@@_N@1@AEAHAEAURect@Foundation@Windows@@@Z
 *     ??0?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1CreateSnapId@CSnapComponentTelemetry@@QEAA@XZ
 *     ?DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA?AW4SnapRegion@@AEBUCRect@Geometry@@PEAUIImmersiveMonitor@@@Z
 *     ?StartActivity@CreateSnapId@CSnapComponentTelemetry@@QEAAXAEBURect@Foundation@Windows@@@Z
 *     ?Stop@CreateSnapId@CSnapComponentTelemetry@@QEAAXH@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateLaunchSnappedBehavior@CShellSnapComponent@@AEAAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall CShellSnapComponent::CreateSnapId(__int64 a1, float *a2, _DWORD *a3)
{
  float v6; // xmm0_4
  float v7; // xmm1_4
  LONG v8; // ecx
  HMONITOR v9; // rdx
  __int64 *v10; // rcx
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  int *v15; // r9
  int v16; // r8d
  SnapRectHelpers *v18[2]; // [rsp+20h] [rbp-1A8h] BYREF
  _BYTE v19[16]; // [rsp+30h] [rbp-198h] BYREF
  RECT rc; // [rsp+40h] [rbp-188h] BYREF
  volatile signed __int32 *v21[40]; // [rsp+50h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  *a3 = -1;
  wil::ActivityBase<WindowManagementLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v21,
    (__int64)"CreateSnapId");
  v21[0] = (volatile signed __int32 *)&CSnapComponentTelemetry::CreateSnapId::`vftable';
  CSnapComponentTelemetry::CreateSnapId::StartActivity(
    (CSnapComponentTelemetry::CreateSnapId *)v21,
    (const struct Windows::Foundation::Rect *)a2);
  v6 = a2[1] + a2[3];
  v7 = *a2 + a2[2];
  v8 = (int)a2[1];
  rc.left = (int)*a2;
  rc.top = v8;
  rc.right = (int)v7;
  rc.bottom = (int)v6;
  v9 = MonitorFromRect(&rc, 0);
  if ( !v9 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      895LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)0x80070057LL,
      (int)v18[0]);
  }
  v18[0] = 0LL;
  v10 = *(__int64 **)(a1 + 88);
  v11 = *v10;
  v18[0] = 0LL;
  v12 = (*(__int64 (__fastcall **)(__int64 *, HMONITOR, SnapRectHelpers **))(v11 + 48))(v10, v9, v18);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      898LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)v12,
      (int)v18[0]);
  }
  if ( !(unsigned int)SnapLayoutHelpers::DetermineSnapRegionFromMonitorWorkArea(&rc.left, v18[0]) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      901LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)0x80070057LL,
      (int)v18[0]);
  }
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 1392));
  v18[1] = (SnapRectHelpers *)(a1 + 1392);
  std::_Hash<std::_Umap_traits<int,Windows::Foundation::Rect,std::_Uhash_compare<int,std::hash<int>,std::equal_to<int>>,std::allocator<std::pair<int const,Windows::Foundation::Rect>>,0>>::emplace<int &,Windows::Foundation::Rect &>(
    (float *)(a1 + 1408),
    (__int64)v19,
    (unsigned __int8 *)(a1 + 1400),
    a2);
  CShellSnapComponent::UpdateLaunchSnappedBehavior(a1 - 128, v13, v14, v15);
  v16 = *(_DWORD *)(a1 + 1400);
  *(_DWORD *)(a1 + 1400) = v16 + 1;
  *a3 = v16;
  CSnapComponentTelemetry::CreateSnapId::Stop((CSnapComponentTelemetry::CreateSnapId *)v21, *(_DWORD *)(a1 + 1400));
  if ( a1 != -1392 )
  {
    ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 1392));
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v18);
  CSnapComponentTelemetry::CreateSnapId::~CreateSnapId(v21);
  return 0LL;
}
