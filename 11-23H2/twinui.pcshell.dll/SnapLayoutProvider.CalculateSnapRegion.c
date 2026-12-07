/*
 * XREFs of ?CalculateSnapRegion@SnapLayoutProvider@@QEAA?AUCalculatedSnapRegion@@AEBUSnapRegionCalculationArgs@@@Z
 * Callers:
 *     ?OnGetWindowArrangementRects@CShellSnapComponent@@UEAAJPEAUIApplicationView@@UtagPOINT@@IKPEAK2PEAUtagRECT@@3@Z
 * Callees:
 *     ??$?4U?$default_delete@VSnapLayoutBase@@@std@@$0A@@?$unique_ptr@VSnapLayoutBase@@U?$default_delete@VSnapLayoutBase@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_SnapLayoutProviderTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_SnapLayoutProviderTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_SnapLayoutProviderTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$unique_ptr@VColumnSnapLayout@@U?$default_delete@VColumnSnapLayout@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??C?$test_watcher@V?$merged_data@U_tip_SnapLayoutProviderTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_SnapLayoutProviderTest@@U1@@details@tip2@@@1@XZ
 *     ??R?$default_delete@VSnapLayoutBase@@@std@@QEBAXPEAVSnapLayoutBase@@@Z
 *     ?complete@?$test_watcher@V?$merged_data@U_tip_OutOfProcDesktopSnapLayoutManagerTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?CreateInitialTopScrubbingResult@SnapLayoutProvider@@AEBA?AUCalculatedSnapRegion@@AEBUSnapRegionCalculationArgs@@@Z
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ
 *     ?start@?$tip_test@V?$merged_data@U_tip_SnapLayoutProviderTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ
 *     ?UpdateMonitorDataFromPoint@SnapLayoutProvider@@AEAA_NAEBUCPoint@Geometry@@PEAUIApplicationView@@PEAUISnappedWindowModel@@@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::CreateDefaultLayout
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SnapLayoutProvider::CalculateSnapRegion(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbx
  __int64 v7; // rdx
  _QWORD *v8; // rbx
  __int64 *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int128 v12; // xmm6
  __int64 v13; // rdx
  __int128 v14; // xmm6
  __int64 v15; // rdx
  __int64 *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rdx
  _QWORD *v19; // rax
  __int64 v20; // rdx
  _QWORD *v21; // rax
  __int64 v22; // rdx
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  int v25; // eax
  __int64 v27; // rdx
  _QWORD *v28; // rax
  __m128i v29; // xmm6
  __int64 v30; // rdx
  __int64 v31; // rdx
  SnapLayoutBase **v32; // rcx
  int v33; // eax
  volatile signed __int32 *v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rdx
  _QWORD *v37; // rax
  __int64 v38; // rdx
  int v39; // eax
  int v40; // ecx
  int v41; // eax
  int v42; // edx
  volatile signed __int32 *v43; // rax
  __int64 v44; // rcx
  __int64 v45; // rdx
  _QWORD *v46; // rax
  __int64 v47; // rdx
  _QWORD *v48; // rax
  __int64 v49; // rdx
  int v50; // [rsp+28h] [rbp-E0h]
  volatile signed __int32 *v51; // [rsp+38h] [rbp-D0h] BYREF
  volatile signed __int32 *v52; // [rsp+40h] [rbp-C8h] BYREF
  volatile signed __int32 *v53; // [rsp+48h] [rbp-C0h] BYREF
  SnapLayoutBase *v54; // [rsp+50h] [rbp-B8h] BYREF
  SnapLayoutBase *v55; // [rsp+58h] [rbp-B0h] BYREF
  void **v56; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v57[40]; // [rsp+68h] [rbp-A0h] BYREF
  volatile signed __int32 *v58; // [rsp+90h] [rbp-78h]
  volatile signed __int32 *v59; // [rsp+98h] [rbp-70h] BYREF
  __int64 (__fastcall ***v60)(_QWORD, __int64); // [rsp+A0h] [rbp-68h] BYREF
  volatile signed __int32 *v61; // [rsp+A8h] [rbp-60h] BYREF
  volatile signed __int32 *v62; // [rsp+B0h] [rbp-58h] BYREF
  volatile signed __int32 *v63; // [rsp+B8h] [rbp-50h] BYREF
  volatile signed __int32 *v64; // [rsp+C0h] [rbp-48h] BYREF
  __int128 v65; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v66[36]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v67[36]; // [rsp+100h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+170h] [rbp+68h]

  v51 = 0LL;
  tip2::tip_test<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>::start(&v51, &v65);
  v56 = &tip2::test_watcher<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v57,
    (struct wil::details::IFailureCallback *)&v56,
    0LL,
    1);
  v58 = v51;
  if ( v51 )
  {
    _InterlockedIncrement(v51 + 86);
  }
  wil::com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>(&v51);
  v6 = *(_QWORD *)(a3 + 16);
  *(_QWORD *)(*tip2::test_watcher<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>::operator->(
                 (__int64)&v56,
                 &v59)
            + 268LL) = v6;
  tip2::test_data_control<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>::~test_data_control<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>(
    &v59,
    v7);
  v8 = (_QWORD *)(a1 + 136);
  if ( SnapLayoutProvider::UpdateMonitorDataFromPoint(
         (SnapLayoutProvider *)a1,
         (const struct tagPOINT *)(a3 + 16),
         *(struct IApplicationView **)a3,
         *(struct ISnappedWindowModel **)(a3 + 8))
    || !*v8 )
  {
    v9 = anonymous_namespace_::CreateDefaultLayout(&v60, *(_BYTE *)(a1 + 128));
    std::unique_ptr<SnapLayoutBase>::operator=<std::default_delete<SnapLayoutBase>,0>((__int64 *)(a1 + 136), v9);
    if ( v60 )
    {
      std::default_delete<SnapLayoutBase>::operator()(v10, v60);
    }
    *(_DWORD *)(a1 + 24) = 1;
  }
  *(_BYTE *)(*tip2::test_watcher<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>::operator->(
                (__int64)&v56,
                &v61)
           + 264LL) = 1;
  tip2::test_data_control<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>::~test_data_control<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>(
    &v61,
    v11);
  v12 = *(_OWORD *)(a1 + 56);
  *(_OWORD *)(*tip2::test_watcher<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>::operator->(
                 (__int64)&v56,
                 &v62)
            + 276LL) = v12;
  tip2::test_data_control<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>::~test_data_control<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>(
    &v62,
    v13);
  v14 = *(_OWORD *)(a1 + 72);
  *(_OWORD *)(*tip2::test_watcher<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>::operator->(
                 (__int64)&v56,
                 &v63)
            + 292LL) = v14;
  tip2::test_data_control<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>::~test_data_control<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>(
    &v63,
    v15);
  switch ( *(_DWORD *)(a1 + 24) )
  {
    case 1:
      v33 = *(_DWORD *)(a3 + 32);
      if ( v33 == 2 )
      {
        v34 = (volatile signed __int32 *)operator new(8LL);
        *(_QWORD *)v34 = &ColumnSnapLayout::`vftable';
        v54 = 0LL;
        v51 = v34;
        std::unique_ptr<ColumnSnapLayout>::~unique_ptr<ColumnSnapLayout>(&v54);
        std::unique_ptr<SnapLayoutBase>::operator=<std::default_delete<SnapLayoutBase>,0>(
          (__int64 *)(a1 + 136),
          (__int64 *)&v51);
        if ( v51 )
        {
          std::default_delete<SnapLayoutBase>::operator()(v35, (__int64 (__fastcall ***)(_QWORD, __int64))v51);
        }
        *(_DWORD *)(a1 + 24) = 2;
        if ( (*(_BYTE *)(a3 + 24) & 1) != 0 )
        {
          break;
        }
        *(_QWORD *)(a1 + 144) = *std::chrono::steady_clock::now(&v65);
        SnapLayoutProvider::CreateInitialTopScrubbingResult(a1, (__int64)v66, a3);
        *(_BYTE *)(*tip2::test_watcher<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>::operator->(
                      (__int64)&v56,
                      &v53)
                 + 265LL) = 0;
        tip2::test_data_control<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>::~test_data_control<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>(
          &v53,
          v36);
        v37 = tip2::test_watcher<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>::operator->(
                (__int64)&v56,
                &v52);
        v29 = *(__m128i *)&v66[20];
        *(_OWORD *)(*v37 + 324LL) = *(_OWORD *)&v66[20];
        tip2::test_data_control<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>::~test_data_control<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>(
          &v52,
          v38);
        *(_BYTE *)(*tip2::test_watcher<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>::operator->(
                      (__int64)&v56,
                      &v55)
                 + 266LL) = 1;
        v32 = &v55;
LABEL_22:
        tip2::test_data_control<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>::~test_data_control<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>(
          (volatile signed __int32 **)v32,
          v31);
        tip2::test_watcher<tip2::details::merged_data<_tip_OutOfProcDesktopSnapLayoutManagerTest,_tip_OutOfProcDesktopSnapLayoutManagerTest>>::complete((__int64)&v56);
        *(_OWORD *)a2 = *(_OWORD *)v66;
        *(_OWORD *)(a2 + 16) = *(_OWORD *)&v66[16];
        *(_DWORD *)(a2 + 32) = _mm_cvtsi128_si32(_mm_srli_si128(v29, 12));
        goto LABEL_18;
      }
      if ( *(_BYTE *)(a1 + 128) && ((v33 - 4) & 0xFFFFFFFB) == 0 )
      {
        (*(void (__fastcall **)(_QWORD, _BYTE *, _QWORD, __int64, __int64))(*(_QWORD *)*v8 + 8LL))(
          *v8,
          v66,
          *(_QWORD *)(a1 + 32),
          a1 + 48,
          a3);
        v39 = MulDiv(100, *(_DWORD *)(a1 + 88), 96);
        v40 = *(_DWORD *)&v66[24];
        if ( *(int *)&v66[24] < *(_DWORD *)(a3 + 20) - v39 )
        {
          v40 = *(_DWORD *)(a3 + 20) - v39;
        }
        *(_DWORD *)&v66[24] = v40;
        v41 = *(_DWORD *)(a3 + 20) + v39;
        v42 = *(_DWORD *)&v66[32];
        if ( v41 < *(int *)&v66[32] )
        {
          v42 = v41;
        }
        *(_DWORD *)&v66[32] = v42;
        v43 = (volatile signed __int32 *)operator new(8LL);
        *(_QWORD *)v43 = &RowSnapLayout::`vftable';
        v55 = 0LL;
        v51 = v43;
        std::unique_ptr<ColumnSnapLayout>::~unique_ptr<ColumnSnapLayout>(&v55);
        std::unique_ptr<SnapLayoutBase>::operator=<std::default_delete<SnapLayoutBase>,0>(
          (__int64 *)(a1 + 136),
          (__int64 *)&v51);
        if ( v51 )
        {
          std::default_delete<SnapLayoutBase>::operator()(v44, (__int64 (__fastcall ***)(_QWORD, __int64))v51);
        }
        *(_DWORD *)(a1 + 24) = 3;
        *(_BYTE *)(*tip2::test_watcher<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>::operator->(
                      (__int64)&v56,
                      &v54)
                 + 265LL) = 0;
        tip2::test_data_control<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>::~test_data_control<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>(
          (volatile signed __int32 **)&v54,
          v45);
        v46 = tip2::test_watcher<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>::operator->(
                (__int64)&v56,
                &v53);
        *(_OWORD *)(*v46 + 308LL) = *(_OWORD *)&v66[4];
        tip2::test_data_control<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>::~test_data_control<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>(
          &v53,
          v47);
        v48 = tip2::test_watcher<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>::operator->(
                (__int64)&v56,
                &v52);
        *(_OWORD *)(*v48 + 324LL) = *(_OWORD *)&v66[20];
        tip2::test_data_control<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>::~test_data_control<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>(
          &v52,
          v49);
        tip2::test_watcher<tip2::details::merged_data<_tip_OutOfProcDesktopSnapLayoutManagerTest,_tip_OutOfProcDesktopSnapLayoutManagerTest>>::complete((__int64)&v56);
        v23 = *(_OWORD *)v66;
        v24 = *(_OWORD *)&v66[16];
        v25 = *(_DWORD *)&v66[32];
        goto LABEL_17;
      }
      break;
    case 2:
      if ( *(_DWORD *)(a3 + 32) != 2 )
      {
LABEL_13:
        v16 = anonymous_namespace_::CreateDefaultLayout(&v52, *(_BYTE *)(a1 + 128));
        std::unique_ptr<SnapLayoutBase>::operator=<std::default_delete<SnapLayoutBase>,0>((__int64 *)(a1 + 136), v16);
        if ( v52 )
        {
          std::default_delete<SnapLayoutBase>::operator()(v17, (__int64 (__fastcall ***)(_QWORD, __int64))v52);
        }
        *(_DWORD *)(a1 + 24) = 1;
        break;
      }
      if ( 1000000LL * *(_QWORD *)(a1 + 152) >= *std::chrono::steady_clock::now(&v65) - *(_QWORD *)(a1 + 144) )
      {
        SnapLayoutProvider::CreateInitialTopScrubbingResult(a1, (__int64)v66, a3);
        *(_BYTE *)(*tip2::test_watcher<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>::operator->(
                      (__int64)&v56,
                      &v52)
                 + 265LL) = 0;
        tip2::test_data_control<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>::~test_data_control<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>(
          &v52,
          v27);
        v28 = tip2::test_watcher<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>::operator->(
                (__int64)&v56,
                &v53);
        v29 = *(__m128i *)&v66[20];
        *(_OWORD *)(*v28 + 324LL) = *(_OWORD *)&v66[20];
        tip2::test_data_control<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>::~test_data_control<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>(
          &v53,
          v30);
        *(_BYTE *)(*tip2::test_watcher<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>::operator->(
                      (__int64)&v56,
                      &v54)
                 + 266LL) = 1;
        v32 = &v54;
        goto LABEL_22;
      }
      break;
    case 3:
      if ( *(_DWORD *)(a3 + 32) == 8 || *(_DWORD *)(a3 + 32) == 4 )
      {
        break;
      }
      goto LABEL_13;
    default:
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        450LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snaplayoutprovider.cpp",
        (const char *)0x8007139FLL,
        v50);
  }
  (*(void (__fastcall **)(_QWORD, _BYTE *, _QWORD, __int64, __int64))(*(_QWORD *)*v8 + 8LL))(
    *v8,
    v67,
    *(_QWORD *)(a1 + 32),
    a1 + 48,
    a3);
  *(_BYTE *)(*tip2::test_watcher<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>::operator->(
                (__int64)&v56,
                &v55)
           + 265LL) = 0;
  tip2::test_data_control<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>::~test_data_control<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>(
    (volatile signed __int32 **)&v55,
    v18);
  v19 = tip2::test_watcher<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>::operator->(
          (__int64)&v56,
          &v53);
  *(_OWORD *)(*v19 + 308LL) = *(_OWORD *)&v67[4];
  tip2::test_data_control<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>::~test_data_control<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>(
    &v53,
    v20);
  v21 = tip2::test_watcher<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>::operator->(
          (__int64)&v56,
          &v64);
  *(_OWORD *)(*v21 + 324LL) = *(_OWORD *)&v67[20];
  tip2::test_data_control<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>::~test_data_control<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>(
    &v64,
    v22);
  tip2::test_watcher<tip2::details::merged_data<_tip_OutOfProcDesktopSnapLayoutManagerTest,_tip_OutOfProcDesktopSnapLayoutManagerTest>>::complete((__int64)&v56);
  v23 = *(_OWORD *)v67;
  v24 = *(_OWORD *)&v67[16];
  v25 = *(_DWORD *)&v67[32];
LABEL_17:
  *(_OWORD *)a2 = v23;
  *(_OWORD *)(a2 + 16) = v24;
  *(_DWORD *)(a2 + 32) = v25;
LABEL_18:
  tip2::test_watcher<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>::~test_watcher<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>((__int64)&v56);
  return a2;
}
