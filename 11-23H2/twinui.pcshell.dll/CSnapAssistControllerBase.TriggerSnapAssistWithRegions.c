/*
 * XREFs of ?TriggerSnapAssistWithRegions@CSnapAssistControllerBase@@UEAAJPEAUIApplicationView@@W4SNAP_ASSIST_VIEW_FLAGS@@PEBUtagRECT@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Assign_range@PEBUtagRECT@@@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@AEAAXPEBUtagRECT@@0Uforward_iterator_tag@1@@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@std@@@std@@YAXPEAV?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAV123@AEAV?$allocator@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@0@@Z
 *     ??$AdjustRegionsForInitialSnapPosition@V?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@CSnapAssistControllerBase@@IEAAXPEAUHWND__@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@PEAUIImmersiveMonitor@@@Z
 *     ??$SetGuidedSnapAssistRegions@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCRect@Geometry@@@std@@@std@@@std@@@CSnapAssistControllerBase@@IEAAXV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCRect@Geometry@@@std@@@std@@@std@@0@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@1@XZ
 *     ?_RetrieveSnappedWindowsForMonitor@CSnapAssistControllerBase@@IEAAJPEAUIImmersiveMonitor@@AEAV?$vector@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@std@@@std@@@Z
 *     ?_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJAEBUCRect@Geometry@@PEAUIImmersiveMonitor@@AEBV?$vector@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@std@@@std@@PEAUIAppLayout@@W4SNAP_ASSIST_VIEW_FLAGS@@HPEA_N@Z
 *     ?_Tidy@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@AEAAXXZ
 *     ?ComputeOcclusionErrorThresholdForMonitor@SnapRectHelpers@@YAHPEAUIImmersiveMonitor@@@Z
 *     ?erase@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCRect@Geometry@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UCRect@Geometry@@@std@@@std@@@2@0@Z
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Geometry::CRect_______lambda_6cce0248af815829567eceed5222eb6d___
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall CSnapAssistControllerBase::TriggerSnapAssistWithRegions(
        __int64 a1,
        __int64 (__fastcall ***a2)(ApplicationViewHelpers *, GUID *, __int64 *),
        int a3,
        int *a4,
        int a5)
{
  __int64 (__fastcall **v9)(ApplicationViewHelpers *, GUID *, __int64 *); // rax
  int v10; // eax
  struct IImmersiveMonitor *v11; // rdx
  unsigned int v12; // ebx
  struct IApplicationView *v14; // rdx
  int *v15; // r9
  HWND WindowForView; // r12
  int SnappedWindowsForMonitor; // eax
  unsigned int v18; // edi
  void *v19; // rbx
  __int64 v20; // rcx
  __int64 *v21; // rbx
  __int128 i; // rdi
  char **v23; // rax
  __int128 v24; // kr10_16
  int v25; // [rsp+40h] [rbp-B8h] BYREF
  SnapRectHelpers *v26; // [rsp+48h] [rbp-B0h] BYREF
  __int128 v27; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v28; // [rsp+60h] [rbp-98h]
  __int128 v29; // [rsp+68h] [rbp-90h] BYREF
  __int64 v30; // [rsp+78h] [rbp-80h]
  const struct Geometry::CRect *v31[2]; // [rsp+80h] [rbp-78h] BYREF
  _QWORD v32[2]; // [rsp+90h] [rbp-68h] BYREF
  __int64 v33; // [rsp+A0h] [rbp-58h] BYREF
  __int64 v34; // [rsp+A8h] [rbp-50h] BYREF
  char v35; // [rsp+B0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v9 = *a2;
  v26 = 0LL;
  v10 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *), SnapRectHelpers **))v9[10])(
          a2,
          &v26);
  v12 = v10;
  if ( v10 >= 0 )
  {
    v25 = SnapRectHelpers::ComputeOcclusionErrorThresholdForMonitor(v26, v11);
    WindowForView = (HWND)ApplicationViewHelpers::GetWindowForView(a2, v14);
    if ( WindowForView )
    {
      v27 = 0LL;
      v28 = 0LL;
      SnappedWindowsForMonitor = CSnapAssistControllerBase::_RetrieveSnappedWindowsForMonitor(
                                   a1,
                                   (__int64)v26,
                                   (__int64)&v27,
                                   v15);
      v18 = SnappedWindowsForMonitor;
      if ( SnappedWindowsForMonitor >= 0 )
      {
        v29 = 0LL;
        v30 = 0LL;
        std::vector<Geometry::CRect>::_Assign_range<tagRECT const *>((void **)&v29, a4, &a4[4 * a5]);
        CSnapAssistControllerBase::AdjustRegionsForInitialSnapPosition<std::vector<Geometry::CRect>>(
          v20,
          WindowForView,
          (const struct tagRECT **)&v29,
          v26);
        v21 = (__int64 *)v27;
        for ( i = v27; (_QWORD)i != *((_QWORD *)&i + 1); *(_QWORD *)&i = i + 8 )
        {
          (*(void (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)i + 48LL))(*(_QWORD *)i, &v34);
          v32[0] = &v34;
          v32[1] = &v25;
          v23 = (char **)std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Geometry::CRect_______lambda_6cce0248af815829567eceed5222eb6d___(
                           v31,
                           (const struct Geometry::CRect *)v29,
                           *((const struct Geometry::CRect **)&v29 + 1),
                           (__int64)v32);
          std::vector<Geometry::CRect>::erase((__int64)&v29, &v33, *v23, *((char **)&v29 + 1));
        }
        v24 = v29;
        if ( (_QWORD)v29 != *((_QWORD *)&v29 + 1) )
        {
          CSnapAssistControllerBase::SetGuidedSnapAssistRegions<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Geometry::CRect>>>>(
            a1,
            (__int128 *)(v29 + 16),
            *((__int128 **)&v29 + 1));
          v34 = a1;
          v35 = 1;
          *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::operator->(
                         (volatile signed __int32 **)(a1 + 240),
                         (__int64 *)v31)
                    + 264) = (__int64)(*((_QWORD *)&v24 + 1) - v24) >> 4;
          tip2::test_data_control<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::~test_data_control<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>((volatile signed __int32 **)v31);
          CSnapAssistControllerBase::_SnapAssistTriggered(a1, (__int128 *)v24, v26, (__int64)&v27, 0LL, a3, v25, 0LL);
          *(_QWORD *)(a1 + 272) = WindowForView;
          *((_QWORD *)&i + 1) = *((_QWORD *)&v27 + 1);
          v21 = (__int64 *)v27;
        }
        std::vector<Geometry::CRect>::_Tidy((__int64)&v29);
        if ( v21 )
        {
          std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<ISnappedWindow>>>(v21, *((__int64 **)&i + 1));
          std::_Deallocate<16,0>(v21, (v28 - (_QWORD)v21) & 0xFFFFFFFFFFFFFFF8uLL);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v26);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          281LL,
          (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
          (const char *)(unsigned int)SnappedWindowsForMonitor);
        v19 = (void *)v27;
        if ( (_QWORD)v27 )
        {
          std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<ISnappedWindow>>>(
            (__int64 *)v27,
            *((__int64 **)&v27 + 1));
          std::_Deallocate<16,0>(v19, (v28 - (_QWORD)v19) & 0xFFFFFFFFFFFFFFF8uLL);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v26);
        return v18;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        278LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
        (const char *)0x80070057LL);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v26);
      return 2147942487LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      274LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
      (const char *)(unsigned int)v10);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v26);
    return v12;
  }
}
