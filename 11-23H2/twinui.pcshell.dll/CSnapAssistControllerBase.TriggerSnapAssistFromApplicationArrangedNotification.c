/*
 * XREFs of ?TriggerSnapAssistFromApplicationArrangedNotification@CSnapAssistControllerBase@@UEAAJPEAUIApplicationView@@W4WINDOW_SNAPPING_MODE@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@std@@@std@@YAXPEAV?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAV123@AEAV?$allocator@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@0@@Z
 *     ??$SetGuidedSnapAssistRegions@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCRect@Geometry@@@std@@@std@@@std@@@CSnapAssistControllerBase@@IEAAXV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCRect@Geometry@@@std@@@std@@@std@@0@Z
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1SnapAssistProcessing@CSnapComponentTelemetry@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@1@XZ
 *     ?_DetermineSnapAssistLocation@CSnapAssistControllerBase@@IEAAJPEAUIImmersiveMonitor@@AEBV?$vector@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@std@@@std@@PEAUtagRECT@@@Z
 *     ?_IsTabletMode@CSnapAssistControllerBase@@IEAA_NXZ
 *     ?_RetrieveSnappedWindowsForMonitor@CSnapAssistControllerBase@@IEAAJPEAUIImmersiveMonitor@@AEAV?$vector@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@std@@@std@@@Z
 *     ?_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJAEBUCRect@Geometry@@PEAUIImmersiveMonitor@@AEBV?$vector@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@std@@@std@@PEAUIAppLayout@@W4SNAP_ASSIST_VIEW_FLAGS@@HPEA_N@Z
 *     ?_Tidy@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@AEAAXXZ
 *     ?AppNotSnapped@SnapAssistProcessing@CSnapComponentTelemetry@@QEAAXXZ
 *     ?CancelIfActive@GuidedSnapAssistControl@@QEAAXXZ
 *     ?ComputeOcclusionErrorThresholdForMonitor@SnapRectHelpers@@YAHPEAUIImmersiveMonitor@@@Z
 *     ?erase@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCRect@Geometry@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UCRect@Geometry@@@std@@@std@@@2@0@Z
 *     ?GetOtherColumns@SnapLayoutHelpers@@YAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@KAEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z
 *     ?GetOtherQuadrants@SnapLayoutHelpers@@YAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z
 *     ?GetOtherRows@SnapLayoutHelpers@@YAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@KAEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?GuidedSnapRegionsEmpty@SnapAssistProcessing@CSnapComponentTelemetry@@QEAAXXZ
 *     ?IsSnappedWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GuidedSnapAssistContinuity@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SingleRegionDetermined@SnapAssistProcessing@CSnapComponentTelemetry@@QEAAXUtagRECT@@@Z
 *     ?StartActivity@SnapAssistProcessing@CSnapComponentTelemetry@@QEAAXPEAUIApplicationView@@W4WINDOW_SNAPPING_MODE@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Geometry::CRect_______lambda_36235454365469fccadfc3a0ea7b3429___
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CSnapAssistControllerBase::TriggerSnapAssistFromApplicationArrangedNotification(
        __int64 a1,
        int (__fastcall ***a2)(ApplicationViewTraceLoggingHelpers *, GUID *, __int64 *),
        __int64 a3,
        int *a4)
{
  int v4; // r13d
  int v5; // edi
  int (__fastcall **v9)(ApplicationViewTraceLoggingHelpers *, GUID *, __int64 *); // rax
  int v10; // eax
  struct IApplicationView *v11; // rdx
  unsigned int v12; // ebx
  __int64 v13; // r9
  __int64 v14; // rdx
  struct IApplicationView *v15; // rdx
  int *v16; // r9
  __int64 WindowForView; // r12
  int SnappedWindowsForMonitor; // eax
  struct IImmersiveMonitor *v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  int v23; // edx
  __int128 v24; // rdi
  int v25; // edi
  int v26; // edi
  int OtherRows; // eax
  __int64 v28; // rdx
  void *v29; // rdi
  _QWORD *i; // r15
  char *v31; // rbx
  char **v32; // rax
  __int64 v33; // rbx
  SnapRectHelpers *v34; // [rsp+40h] [rbp-C0h] BYREF
  int v35; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v36; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v37; // [rsp+60h] [rbp-A0h]
  __int128 v38; // [rsp+68h] [rbp-98h] BYREF
  __int64 v39; // [rsp+78h] [rbp-88h]
  const struct Geometry::CRect *v40[2]; // [rsp+80h] [rbp-80h] BYREF
  struct tagRECT v41; // [rsp+90h] [rbp-70h] BYREF
  __int64 v42; // [rsp+A0h] [rbp-60h] BYREF
  tagRECT v43; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v44[16]; // [rsp+C0h] [rbp-40h] BYREF
  volatile signed __int32 *v45[40]; // [rsp+D0h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+168h]

  v4 = (int)a4;
  v5 = a3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  GuidedSnapAssistControl::CancelIfActive(*(RTL_SRWLOCK **)(a1 + 288));
  if ( CSnapAssistControllerBase::_IsTabletMode((CSnapAssistControllerBase *)a1) )
  {
    return 2147947423LL;
  }
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v45,
    (__int64)"SnapAssistProcessing");
  v45[0] = (volatile signed __int32 *)&CSnapComponentTelemetry::SnapAssistProcessing::`vftable';
  CSnapComponentTelemetry::SnapAssistProcessing::StartActivity((__int64)v45, a2, v5, v4);
  v34 = 0LL;
  v9 = *a2;
  v34 = 0LL;
  v10 = ((__int64 (__fastcall *)(int (__fastcall ***)(ApplicationViewTraceLoggingHelpers *, GUID *, __int64 *), SnapRectHelpers **))v9[10])(
          a2,
          &v34);
  v12 = v10;
  if ( v10 >= 0 )
  {
    if ( !SnapLayoutHelpers::IsSnappedWindow(
            (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))a2,
            v11) )
    {
      CSnapComponentTelemetry::SnapAssistProcessing::AppNotSnapped((CSnapComponentTelemetry::SnapAssistProcessing *)v45);
LABEL_38:
      wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64 *)v45,
        v23);
      v12 = 0;
      goto LABEL_39;
    }
    WindowForView = ApplicationViewHelpers::GetWindowForView(
                      (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))a2,
                      v15);
    if ( !WindowForView )
    {
      v12 = -2147024809;
      v13 = 2147942487LL;
      v14 = 46LL;
      goto LABEL_8;
    }
    v36 = 0LL;
    v37 = 0LL;
    SnappedWindowsForMonitor = CSnapAssistControllerBase::_RetrieveSnappedWindowsForMonitor(
                                 a1,
                                 (__int64)v34,
                                 (__int64)&v36,
                                 v16);
    v12 = SnappedWindowsForMonitor;
    if ( SnappedWindowsForMonitor < 0 )
    {
      v20 = 49LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v20,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
        (const char *)(unsigned int)SnappedWindowsForMonitor);
      goto LABEL_27;
    }
    v43 = 0LL;
    v35 = SnapRectHelpers::ComputeOcclusionErrorThresholdForMonitor(v34, v19);
    if ( v5 == 1
      && (int)CSnapAssistControllerBase::_DetermineSnapAssistLocation(v21, (__int64)v34, (_QWORD **)&v36, &v43) >= 0 )
    {
      v41 = v43;
      CSnapComponentTelemetry::SnapAssistProcessing::SingleRegionDetermined(
        (CSnapComponentTelemetry::SnapAssistProcessing *)v45,
        &v41);
      SnappedWindowsForMonitor = CSnapAssistControllerBase::_SnapAssistTriggered(
                                   a1,
                                   (__int128 *)&v43.left,
                                   v34,
                                   (__int64)&v36,
                                   0LL,
                                   v4,
                                   v35,
                                   0LL);
      v12 = SnappedWindowsForMonitor;
      if ( SnappedWindowsForMonitor < 0 )
      {
        v20 = 58LL;
        goto LABEL_15;
      }
      v24 = v36;
      goto LABEL_35;
    }
    v38 = 0LL;
    v39 = 0LL;
    v25 = v5 - 1;
    if ( v25 )
    {
      v26 = v25 - 1;
      if ( v26 )
      {
        if ( v26 == 1 )
        {
          OtherRows = SnapLayoutHelpers::GetOtherRows((__int64 *)a2, v34, v22, (char **)&v38);
          v12 = OtherRows;
          if ( OtherRows < 0 )
          {
            v28 = 76LL;
LABEL_26:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v28,
              (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
              (const char *)(unsigned int)OtherRows);
            std::vector<Geometry::CRect>::_Tidy((__int64)&v38);
LABEL_27:
            v29 = (void *)v36;
            if ( (_QWORD)v36 )
            {
              std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<ISnappedWindow>>>(
                (__int64 *)v36,
                *((__int64 **)&v36 + 1));
              std::_Deallocate<16,0>(v29, (v37 - (_QWORD)v29) & 0xFFFFFFFFFFFFFFF8uLL);
            }
            goto LABEL_39;
          }
        }
      }
      else
      {
        OtherRows = SnapLayoutHelpers::GetOtherColumns((__int64 *)a2, v34, v22, (char **)&v38);
        v12 = OtherRows;
        if ( OtherRows < 0 )
        {
          v28 = 73LL;
          goto LABEL_26;
        }
      }
    }
    else
    {
      OtherRows = SnapLayoutHelpers::GetOtherQuadrants((__int64)a2, v34, (char **)&v38);
      v12 = OtherRows;
      if ( OtherRows < 0 )
      {
        v28 = 70LL;
        goto LABEL_26;
      }
    }
    v24 = v36;
    for ( i = (_QWORD *)v36; i != *((_QWORD **)&v24 + 1); ++i )
    {
      (*(void (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*i + 48LL))(*i, v44);
      v31 = (char *)*((_QWORD *)&v38 + 1);
      *(_QWORD *)&v41.left = v44;
      *(_QWORD *)&v41.right = &v35;
      v32 = (char **)std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Geometry::CRect_______lambda_36235454365469fccadfc3a0ea7b3429___(
                       v40,
                       (const struct Geometry::CRect *)v38,
                       *((const struct Geometry::CRect **)&v38 + 1),
                       (__int64)&v41);
      std::vector<Geometry::CRect>::erase((__int64)&v38, &v42, *v32, v31);
    }
    if ( (_QWORD)v38 == *((_QWORD *)&v38 + 1) )
    {
      CSnapComponentTelemetry::SnapAssistProcessing::GuidedSnapRegionsEmpty((CSnapComponentTelemetry::SnapAssistProcessing *)v45);
    }
    else
    {
      CSnapAssistControllerBase::SetGuidedSnapAssistRegions<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Geometry::CRect>>>>(
        a1,
        (__int128 *)(v38 + 16),
        *((__int128 **)&v38 + 1));
      v33 = (__int64)(*((_QWORD *)&v38 + 1) - v38) >> 4;
      *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::operator->(
                     (volatile signed __int32 **)(a1 + 240),
                     (__int64 *)v40)
                + 264) = v33;
      tip2::test_data_control<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::~test_data_control<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>((volatile signed __int32 **)v40);
      CSnapAssistControllerBase::_SnapAssistTriggered(a1, (__int128 *)v38, v34, (__int64)&v36, 0LL, v4, v35, 0LL);
      *(_QWORD *)(a1 + 272) = WindowForView;
      v24 = v36;
    }
    std::vector<Geometry::CRect>::_Tidy((__int64)&v38);
LABEL_35:
    if ( (_QWORD)v24 )
    {
      std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<ISnappedWindow>>>(
        (__int64 *)v24,
        *((__int64 **)&v24 + 1));
      std::_Deallocate<16,0>((void *)v24, (v37 - v24) & 0xFFFFFFFFFFFFFFF8uLL);
    }
    goto LABEL_38;
  }
  v13 = (unsigned int)v10;
  v14 = 41LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v14,
    (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
    (const char *)v13);
LABEL_39:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v34);
  CSnapComponentTelemetry::SnapAssistProcessing::~SnapAssistProcessing(v45);
  return v12;
}
