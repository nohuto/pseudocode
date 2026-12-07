/*
 * XREFs of ?AdvanceGuidedSnapAssist@CSnapAssistControllerBase@@UEAAJ_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@std@@@std@@YAXPEAV?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAV123@AEAV?$allocator@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@0@@Z
 *     ??$emplace_back@PEAUHWND__@@@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAA?A_T$$QEAPEAUHWND__@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??4?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z
 *     ??C?$test_watcher@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@1@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_RetrieveSnappedWindowsForMonitor@CSnapAssistControllerBase@@IEAAJPEAUIImmersiveMonitor@@AEAV?$vector@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@std@@@std@@@Z
 *     ?_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJAEBUCRect@Geometry@@PEAUIImmersiveMonitor@@AEBV?$vector@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@std@@@std@@PEAUIAppLayout@@W4SNAP_ASSIST_VIEW_FLAGS@@HPEA_N@Z
 *     ?AdjustRegionsForInitialSnapPosition@CSnapAssistControllerBase@@IEAAXPEAUHWND__@@AEAV?$deque@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 *     ?AdvanceGuidedSnapAssist@CSnapComponentTelemetry@@SAXXZ
 *     ?ComputeOcclusionErrorThresholdForMonitor@SnapRectHelpers@@YAHPEAUIImmersiveMonitor@@@Z
 *     ?DoSnapRegionsOverlap@SnapLayoutHelpers@@YA_NW4RegionOverlapMode@1@AEBUCRect@Geometry@@1H@Z
 *     ?EndGuidedSnapAssist@CSnapAssistControllerBase@@IEAAXW4GuidedSnapAssistResult@1@V?$vector@_KV?$allocator@_K@std@@@std@@@Z
 *     ?IsVisible@GuidedSnapAssistControl@@QEAA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GuidedSnapAssistContinuity@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?watch_errors@?$tip_test@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@2@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_a1608a121236b09cf8aed0d49703ab26_::operator()
 *     GuidedSnapAssistControl::RunMultitaskingViewTask__lambda_6853a53403c5e70a089bec5311ff3126___
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall CSnapAssistControllerBase::AdvanceGuidedSnapAssist(CSnapAssistControllerBase *this, HWND a2)
{
  __int64 v4; // r8
  int *v5; // r9
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // r8
  __int128 v9; // rdi
  int *v10; // r9
  int *v11; // rdx
  int v12; // r11d
  int v13; // r15d
  int v14; // r10d
  int v15; // eax
  __int64 *v16; // rcx
  __int64 v17; // rax
  int v18; // eax
  _QWORD *i; // r15
  __int64 *v20; // rax
  __int64 *v21; // rax
  volatile signed __int32 **v22; // rcx
  __int64 *v23; // rbx
  int v24; // eax
  int v26; // [rsp+20h] [rbp-108h]
  signed __int32 v27; // [rsp+40h] [rbp-E8h] BYREF
  unsigned int v28; // [rsp+44h] [rbp-E4h] BYREF
  SnapRectHelpers *v29; // [rsp+48h] [rbp-E0h] BYREF
  HWND v30; // [rsp+50h] [rbp-D8h] BYREF
  volatile signed __int32 *v31; // [rsp+58h] [rbp-D0h] BYREF
  __int128 v32; // [rsp+60h] [rbp-C8h] BYREF
  __int64 v33; // [rsp+70h] [rbp-B8h]
  __int64 v34[2]; // [rsp+78h] [rbp-B0h] BYREF
  _BYTE v35[56]; // [rsp+88h] [rbp-A0h] BYREF
  __int128 v36; // [rsp+C0h] [rbp-68h] BYREF
  __int128 v37; // [rsp+D0h] [rbp-58h] BYREF
  __int128 v38; // [rsp+E0h] [rbp-48h] BYREF
  __int64 v39; // [rsp+F0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  CSnapComponentTelemetry::AdvanceGuidedSnapAssist((__int64)this);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::GetImpl'::`2'::impl,
    1u,
    v4,
    v5);
  if ( GuidedSnapAssistControl::IsVisible(*((RTL_SRWLOCK **)this + 31)) )
  {
    v7 = *((_QWORD *)this + 31);
    CSnapComponentTelemetry::AdvanceGuidedSnapAssist(v6);
    v30 = a2;
    GuidedSnapAssistControl::RunMultitaskingViewTask__lambda_6853a53403c5e70a089bec5311ff3126___(v7, &v30);
    return 0LL;
  }
  tip2::tip_test<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::watch_errors(
    (volatile signed __int32 **)this + 25,
    (__int64)v35);
  v32 = 0LL;
  v33 = 0LL;
  v29 = 0LL;
  v28 = 0;
  v37 = 0LL;
  AcquireSRWLockExclusive((PSRWLOCK)this + 16);
  v34[1] = (__int64)this + 128;
  v30 = a2;
  std::vector<HWND__ *>::emplace_back<HWND__ *>((__int64)this + 176, &v30);
  CSnapAssistControllerBase::AdjustRegionsForInitialSnapPosition((__int64)this - 40, a2, (__int64 *)this + 17);
  v9 = v32;
  while ( 1 )
  {
    v10 = (int *)*((_QWORD *)this + 21);
    if ( !v10 )
    {
      break;
    }
    v8 = *((_QWORD *)this + 20);
    v11 = *(int **)(*((_QWORD *)this + 18) + 8 * (v8 & (*((_QWORD *)this + 19) - 1LL)));
    v12 = *v11;
    LODWORD(v36) = *v11;
    v13 = v11[1];
    DWORD1(v36) = v13;
    v14 = v11[2];
    DWORD2(v36) = v14;
    v15 = v11[3];
    HIDWORD(v36) = v15;
    *((_QWORD *)this + 21) = (char *)v10 - 1;
    *((_QWORD *)this + 20) = (v8 + 1) & -(__int64)(v10 != (int *)1);
    if ( v29 )
    {
      for ( i = (_QWORD *)v9; i != *((_QWORD **)&v9 + 1); ++i )
      {
        (*(void (__fastcall **)(_QWORD, __int128 *))(*(_QWORD *)*i + 56LL))(*i, &v38);
        if ( SnapLayoutHelpers::DoSnapRegionsOverlap(
               *((_DWORD *)this + 60),
               (SnapRectHelpers *)&v38,
               (const struct Geometry::CRect *)&v36,
               (const char *)v28) )
        {
          v20 = tip2::test_watcher<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::operator->(
                  (__int64)v35,
                  (__int64 *)&v31);
          ++*(_DWORD *)(*v20 + 268);
          v22 = &v31;
          goto LABEL_13;
        }
      }
      v37 = v36;
      break;
    }
    LODWORD(v30) = v12 + (v14 - v12) / 2;
    HIDWORD(v30) = (v15 - v13) / 2 + v13;
    v16 = (__int64 *)*((_QWORD *)this + 3);
    v17 = *v16;
    v29 = 0LL;
    v18 = (*(__int64 (__fastcall **)(__int64 *, HWND *, GUID *, GUID *))(v17 + 96))(
            v16,
            &v30,
            &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
            &GUID_880b26f8_9197_43d0_8045_8702d0d72000);
    if ( v18 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        636LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
        (const char *)(unsigned int)v18);
    }
    v21 = tip2::test_watcher<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::operator->(
            (__int64)v35,
            v34);
    ++*(_DWORD *)(*v21 + 268);
    v22 = (volatile signed __int32 **)v34;
LABEL_13:
    tip2::test_data_control<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::~test_data_control<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>(v22);
  }
  if ( this != (CSnapAssistControllerBase *)-128LL )
  {
    ReleaseSRWLockExclusive((PSRWLOCK)this + 16);
  }
  LOBYTE(v27) = 0;
  if ( (int)v37 >= SDWORD2(v37) || SDWORD1(v37) >= SHIDWORD(v37) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::GetImpl'::`2'::impl,
      1u,
      v8,
      v10);
    if ( !*((_QWORD *)this + 21) )
    {
      *(_BYTE *)(*tip2::test_watcher<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::operator->(
                    (__int64)v35,
                    (__int64 *)&v31)
               + 283) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::~test_data_control<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>(&v31);
    }
    goto LABEL_37;
  }
  *(_QWORD *)&v36 = &v37;
  *((_QWORD *)&v36 + 1) = &v28;
  while ( (_QWORD)v9 != *((_QWORD *)&v9 + 1)
       && !lambda_a1608a121236b09cf8aed0d49703ab26_::operator()((__int64)&v36, (_QWORD *)v9) )
  {
    *(_QWORD *)&v9 = v9 + 8;
  }
  v23 = (__int64 *)v9;
  if ( (_QWORD)v9 != *((_QWORD *)&v9 + 1) )
  {
    while ( 1 )
    {
      *(_QWORD *)&v9 = v9 + 8;
      if ( (_QWORD)v9 == *((_QWORD *)&v9 + 1) )
      {
        break;
      }
      if ( !lambda_a1608a121236b09cf8aed0d49703ab26_::operator()((__int64)&v36, (_QWORD *)v9) )
      {
        Microsoft::WRL::ComPtr<WeakReference::IWeakReference>::operator=(v23++, (__int64 *)v9);
      }
    }
  }
  if ( v23 != *((__int64 **)&v9 + 1) )
  {
    std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<ISnappedWindow>>>(v23, *((__int64 **)&v9 + 1));
    *((_QWORD *)&v32 + 1) = v23;
  }
  v24 = CSnapAssistControllerBase::_SnapAssistTriggered(
          (__int64)this - 40,
          &v37,
          v29,
          (__int64)&v32,
          0LL,
          *((_DWORD *)this + 52),
          v28,
          &v27);
  if ( v24 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      688LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
      (const char *)(unsigned int)v24,
      v26);
  }
  if ( !(_BYTE)v27 )
  {
    *(_BYTE *)(*tip2::test_watcher<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::operator->(
                  (__int64)v35,
                  (__int64 *)&v31)
             + 276) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::~test_data_control<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>(&v31);
    v9 = v32;
LABEL_37:
    v38 = 0LL;
    v39 = 0LL;
    CSnapAssistControllerBase::EndGuidedSnapAssist((__int64)this - 40, 1, &v38);
    goto LABEL_38;
  }
  v9 = v32;
LABEL_38:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v29);
  if ( (_QWORD)v9 )
  {
    std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<ISnappedWindow>>>((__int64 *)v9, *((__int64 **)&v9 + 1));
    std::_Deallocate<16,0>((void *)v9, (v33 - v9) & 0xFFFFFFFFFFFFFFF8uLL);
  }
  tip2::test_watcher<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::~test_watcher<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>((__int64)v35);
  return 0LL;
}
