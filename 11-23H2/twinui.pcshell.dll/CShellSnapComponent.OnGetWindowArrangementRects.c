/*
 * XREFs of ?OnGetWindowArrangementRects@CShellSnapComponent@@UEAAJPEAUIApplicationView@@UtagPOINT@@IKPEAK2PEAUtagRECT@@3@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SnapRegionDetected@AEAUtagPOINT@@AEBW4SnapRegion@@AEAKPEAUIImmersiveMonitor@@@CSnapComponentTelemetry@@SAXAEAUtagPOINT@@AEBW4SnapRegion@@AEAK$$QEAPEAUIImmersiveMonitor@@@Z
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1OnGetWindowArrangementRects@CSnapComponentTelemetry@@QEAA@XZ
 *     ??1OnSnappingCancelled@CSnapComponentTelemetry@@QEAA@XZ
 *     ??4OnSnappingCancelled@CSnapComponentTelemetry@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_EnsureWindowModel@CShellSnapComponent@@AEAAJPEAUIApplicationView@@@Z
 *     ?CalculateSnapRegion@SnapLayoutProvider@@QEAA?AUCalculatedSnapRegion@@AEBUSnapRegionCalculationArgs@@@Z
 *     ?CurrentSnappingMode@SnapLayoutProvider@@QEBA?AW4WINDOW_SNAPPING_MODE@@XZ
 *     ?GetSnapRegionAndSafetyRectForPoint@CShellSnapComponent@@AEAA?AU?$pair@W4SnapRegion@@UCRect@Geometry@@@std@@AEBUCRect@Geometry@@0AEBUtagPOINT@@_N@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DITest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowSnapBarOnMonitorAsync@SnapFlyoutHost@@QEAA?AUfire_and_forget@winrt@@UtagPOINT@@@Z
 *     ?StartActivity@OnGetWindowArrangementRects@CSnapComponentTelemetry@@QEAAXUtagPOINT@@IK@Z
 *     ?StartActivity@OnSnappingCancelled@CSnapComponentTelemetry@@QEAAXW4SnapRegion@@_NK@Z
 *     ?Stop@OnGetWindowArrangementRects@CSnapComponentTelemetry@@QEAAXKKPEAUtagRECT@@0@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CShellSnapComponent::OnGetWindowArrangementRects(
        CShellSnapComponent *this,
        struct IApplicationView *a2,
        struct tagPOINT a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int *a6,
        unsigned int *a7,
        LPRECT lprc,
        LPRECT lprcDst)
{
  int *v11; // rsi
  unsigned int *v12; // r15
  tagRECT *v13; // r12
  tagRECT *v14; // r13
  unsigned int v15; // r14d
  int v16; // eax
  unsigned int v17; // edi
  __int64 *v18; // rcx
  __int64 v19; // rax
  int v20; // eax
  __int64 v21; // r9
  __int64 v22; // rdx
  char v23; // r14
  int v24; // eax
  int v25; // eax
  __int64 v26; // r8
  int *v27; // r9
  int v28; // edi
  __int64 result; // rax
  char v30; // cl
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // r8
  const char *v34; // r9
  const char *v35; // r9
  __int64 *v36; // [rsp+30h] [rbp-4D8h] BYREF
  unsigned int v37; // [rsp+38h] [rbp-4D0h]
  _BYTE v38[4]; // [rsp+3Ch] [rbp-4CCh] BYREF
  struct tagPOINT v39; // [rsp+40h] [rbp-4C8h] BYREF
  __int64 *v40; // [rsp+48h] [rbp-4C0h] BYREF
  struct IApplicationView *v41; // [rsp+50h] [rbp-4B8h]
  _QWORD v42[3]; // [rsp+58h] [rbp-4B0h] BYREF
  unsigned int v43; // [rsp+70h] [rbp-498h]
  char v44; // [rsp+74h] [rbp-494h]
  int v45; // [rsp+78h] [rbp-490h]
  char v46; // [rsp+7Ch] [rbp-48Ch]
  __int128 v47; // [rsp+80h] [rbp-488h]
  _BYTE v48[36]; // [rsp+90h] [rbp-478h] BYREF
  __int128 v49; // [rsp+B8h] [rbp-450h] BYREF
  __int128 v50; // [rsp+C8h] [rbp-440h] BYREF
  int v51; // [rsp+D8h] [rbp-430h] BYREF
  __int128 v52; // [rsp+DCh] [rbp-42Ch]
  volatile signed __int32 *v53[40]; // [rsp+100h] [rbp-408h] BYREF
  volatile signed __int32 *v54[40]; // [rsp+240h] [rbp-2C8h] BYREF
  volatile signed __int32 *v55[40]; // [rsp+380h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+508h] [rbp+0h]

  v37 = a4;
  v41 = a2;
  v39 = a3;
  v11 = (int *)a6;
  v12 = a7;
  v13 = lprc;
  v14 = lprcDst;
  *a7 = 0;
  *v11 = 0;
  SetRectEmpty(v13);
  SetRectEmpty(v14);
  wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v53,
    (__int64)"OnGetWindowArrangementRects");
  v53[0] = (volatile signed __int32 *)&CSnapComponentTelemetry::OnGetWindowArrangementRects::`vftable';
  v15 = a5;
  CSnapComponentTelemetry::OnGetWindowArrangementRects::StartActivity(
    (CSnapComponentTelemetry::OnGetWindowArrangementRects *)v53,
    v39,
    v37,
    a5);
  if ( a2 )
  {
    v16 = CShellSnapComponent::_EnsureWindowModel((CShellSnapComponent *)((char *)this - 144), a2);
    v17 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1090LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
        (const char *)(unsigned int)v16);
LABEL_15:
      CSnapComponentTelemetry::OnGetWindowArrangementRects::~OnGetWindowArrangementRects(v53);
      return v17;
    }
  }
  v36 = 0LL;
  v18 = (__int64 *)*((_QWORD *)this + 9);
  v19 = *v18;
  v36 = 0LL;
  v20 = (*(__int64 (__fastcall **)(__int64 *, struct tagPOINT *, GUID *, GUID *, __int64 **))(v19 + 96))(
          v18,
          &v39,
          &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
          &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
          &v36);
  v17 = v20;
  if ( v20 < 0 )
  {
    v21 = (unsigned int)v20;
    v22 = 1094LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v22,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)v21);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v36);
    goto LABEL_15;
  }
  if ( *((_BYTE *)this + 777) )
  {
    SnapFlyoutHost::ShowSnapBarOnMonitorAsync(*((_QWORD *)this + 96), v38, *(_QWORD *)&v39);
  }
  v23 = ((v15 - 4) & 0xFFFFFFFB) == 0;
  v50 = 0LL;
  v49 = 0LL;
  v24 = (*(__int64 (__fastcall **)(__int64 *, __int128 *))(*v36 + 72))(v36, &v50);
  v17 = v24;
  if ( v24 < 0 )
  {
    v21 = (unsigned int)v24;
    v22 = 1107LL;
    goto LABEL_14;
  }
  v25 = (*(__int64 (__fastcall **)(__int64 *, __int128 *))(*v36 + 88))(v36, &v49);
  v17 = v25;
  if ( v25 < 0 )
  {
    v21 = (unsigned int)v25;
    v22 = 1108LL;
    goto LABEL_14;
  }
  CShellSnapComponent::GetSnapRegionAndSafetyRectForPoint(
    (__int64)this - 144,
    (__int64)&v51,
    &v50,
    &v49,
    (int *)&v39,
    v23);
  v28 = v51;
  if ( !v51 )
  {
    v17 = -2147418113;
    v21 = 2147549183LL;
    v22 = 1119LL;
    goto LABEL_14;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DITest>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_DITest>::GetImpl'::`2'::impl,
    1u,
    v26,
    v27);
  if ( *((_BYTE *)this + 1012) )
  {
    v40 = v36;
    CSnapComponentTelemetry::SnapRegionDetected<tagPOINT &,enum SnapRegion const &,unsigned long &,IImmersiveMonitor *>(
      (__int64 *)&v39,
      &v51,
      (int *)&a5,
      &v40);
  }
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v54,
    (__int64)"OnSnappingCancelled");
  v54[0] = (volatile signed __int32 *)&CSnapComponentTelemetry::OnSnappingCancelled::`vftable';
  CSnapComponentTelemetry::OnSnappingCancelled::StartActivity((__int64)v54, v28, *((_BYTE *)this + 1012), a5);
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v55,
    (__int64)v54,
    0);
  v55[0] = (volatile signed __int32 *)&CSnapComponentTelemetry::OnSnappingCancelled::`vftable';
  CSnapComponentTelemetry::OnSnappingCancelled::operator=((_QWORD *)this + 130, (__int64)v55);
  CSnapComponentTelemetry::OnSnappingCancelled::~OnSnappingCancelled(v55);
  CSnapComponentTelemetry::OnSnappingCancelled::~OnSnappingCancelled(v54);
  if ( (v37 & 2) != 0 )
  {
    v30 = 0;
  }
  else
  {
    v30 = *((_BYTE *)this + 300);
  }
  try
  {
    v42[0] = v41;
    v42[1] = *((_QWORD *)this + 11);
    v42[2] = v39;
    v43 = v37;
    v44 = v23;
    v45 = v28;
    v46 = v30;
    v47 = v52;
    memset(&v48[4], 0, 32);
    v31 = SnapLayoutProvider::CalculateSnapRegion(*((_QWORD *)this + 55), (__int64)&v51, (__int64)v42);
    *(_OWORD *)v48 = *(_OWORD *)v31;
    *(_OWORD *)&v48[16] = *(_OWORD *)(v31 + 16);
    *(_DWORD *)&v48[32] = *(_DWORD *)(v31 + 32);
    *((_DWORD *)this + 232) = SnapLayoutProvider::CurrentSnappingMode(*((_QWORD *)this + 55), v32, v33, v34);
    *v11 |= 1u;
    CopyRect(v14, (const RECT *)&v48[20]);
    if ( !v48[0] )
    {
      *v12 = 1;
      CopyRect(v13, (const RECT *)&v48[4]);
    }
    CSnapComponentTelemetry::OnGetWindowArrangementRects::Stop(
      (CSnapComponentTelemetry::OnGetWindowArrangementRects *)v53,
      *v11,
      *v12,
      v14,
      v13);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v36);
    CSnapComponentTelemetry::OnGetWindowArrangementRects::~OnGetWindowArrangementRects(v53);
    result = 0LL;
  }
  catch ( ... )
  {
    v37 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x47E,
            (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
            v35);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v36);
    CSnapComponentTelemetry::OnGetWindowArrangementRects::~OnGetWindowArrangementRects(v53);
    return v37;
  }
  return result;
}
