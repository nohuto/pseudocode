/*
 * XREFs of ?GetRectForRegion@SnapLayoutHelpers@@YAJAEBUCRect@Geometry@@W4SnapLayoutFlags@1@PEAUIImmersiveMonitor@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUtagRECT@@PEAUSMART_FILL_OUTPUT@1@@Z
 * Callers:
 *     ?CalculateSnapRegion@DefaultSnapLayout@@UEAA?AUCalculatedSnapRegion@@PEAUISnappedWindow@@AEBUSnapRegionCalculationMonitorData@@AEBUSnapRegionCalculationArgs@@@Z
 *     ?CalculateSnapRegion@TopBottomSnapLayout@@UEAA?AUCalculatedSnapRegion@@PEAUISnappedWindow@@AEBUSnapRegionCalculationMonitorData@@AEBUSnapRegionCalculationArgs@@@Z
 *     ?DetermineRectForSnapAction@HotkeyHandler@@AEBA?AUCRect@Geometry@@PEAUISnappedWindow@@PEAUIImmersiveMonitor@@W4SnapAction@1@AEBU23@I@Z
 *     ?GetSnapRectForDesktopMode@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@PEAUCRect@Geometry@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_SmartFillTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_SmartFillTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_SmartFillTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$tip_test@V?$merged_data@U_tip_SmartFillTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_SmartFillTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_SmartFillTest@@U1@@details@tip2@@@1@XZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     ?ComputeOcclusionErrorThresholdForMonitor@SnapRectHelpers@@YAHPEAUIImmersiveMonitor@@@Z
 *     ?DetermineFillWindow@SnapLayoutHelpers@@YAJW4SnapRegionAnchorLocations@1@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@P6A_NW4Edge@1@@ZP6A_N00PEAW441@@ZAEBUCRect@Geometry@@HPEAUFillCandidate@1@@Z
 *     ?GetSnapRegionAnchorLocations@SnapLayoutHelpers@@YA?AW4SnapRegionAnchorLocations@1@AEBUCRect@Geometry@@0H@Z
 *     ?HasNonComplementaryEdge@SnapLayoutHelpers@@YA_NW4SnapRegionAnchorLocations@1@0PEAW4Edge@1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?start_and_watch_errors@?$tip_test@V?$merged_data@U_tip_SmartFillTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_SmartFillTest@@U1@@details@tip2@@@2@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SnapLayoutHelpers::GetRectForRegion(
        RECT *a1,
        char a2,
        SnapRectHelpers *a3,
        volatile signed __int32 *a4,
        tagRECT *lprc,
        __int64 a6)
{
  RECT v10; // xmm0
  __int64 v11; // rdx
  int v12; // eax
  unsigned int v13; // ebx
  __int128 v15; // xmm6
  volatile signed __int32 *v16; // rdx
  struct IImmersiveMonitor *v17; // rdx
  unsigned int SnapRegionAnchorLocations; // r14d
  __int64 v19; // rdx
  __int64 v20; // r15
  int v21; // r12d
  int v22; // eax
  __int64 v23; // rbx
  int v24; // esi
  int v25; // r13d
  int v26; // eax
  tagRECT *v27; // rax
  tagRECT *v28; // rax
  int v29; // eax
  __int64 v30; // rsi
  __int64 v31; // r12
  LONG bottom; // eax
  LONG top; // eax
  __int64 v34; // rdx
  volatile signed __int32 *v35; // rcx
  int v36; // ebx
  volatile signed __int32 *v37; // rdx
  LONG right; // eax
  int v39; // r14d
  bool v40; // zf
  LONG left; // eax
  __int64 v42; // rdx
  volatile signed __int32 *v43; // rcx
  int v44; // ebx
  __int64 v45; // rdx
  RECT v46; // xmm6
  __int64 v47; // rdx
  __int64 *v48; // [rsp+28h] [rbp-E0h]
  int v49; // [rsp+30h] [rbp-D8h]
  volatile signed __int32 *v50; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v51; // [rsp+50h] [rbp-B8h]
  __int64 v52; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v53; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v54; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v55; // [rsp+70h] [rbp-98h] BYREF
  RECT *v56; // [rsp+78h] [rbp-90h] BYREF
  LPRECT lprcDst; // [rsp+80h] [rbp-88h]
  _BYTE v58[56]; // [rsp+88h] [rbp-80h] BYREF
  tagRECT v59; // [rsp+C0h] [rbp-48h] BYREF
  volatile signed __int32 *v60[2]; // [rsp+D0h] [rbp-38h] BYREF
  __int128 v61; // [rsp+E0h] [rbp-28h] BYREF
  RECT rcSrc; // [rsp+F0h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]

  v60[0] = a4;
  v56 = a1;
  lprcDst = lprc;
  SetRectEmpty(lprc);
  if ( a6 )
  {
    *(_OWORD *)a6 = 0LL;
    *(_OWORD *)(a6 + 16) = 0LL;
    *(_OWORD *)(a6 + 32) = 0LL;
  }
  v10 = *a1;
  rcSrc = *a1;
  if ( (a2 & 1) == 0 )
  {
    v50 = 0LL;
    *(RECT *)(*tip2::tip_test<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>::operator->(
                 &v50,
                 (volatile signed __int32 **)&v59)
            + 66) = v10;
    tip2::test_data_control<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>::~test_data_control<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>(
      (volatile signed __int32 **)&v59,
      v11);
    tip2::tip_test<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>::start_and_watch_errors(
      &v50,
      (__int64)v58);
    v61 = 0LL;
    v12 = (*(__int64 (__fastcall **)(SnapRectHelpers *, __int128 *))(*(_QWORD *)a3 + 88LL))(a3, &v61);
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1417LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
        (const char *)(unsigned int)v12);
      tip2::test_watcher<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>::~test_watcher<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>((__int64)v58);
      wil::com_ptr_t<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>,wil::err_returncode_policy>(&v50);
      return v13;
    }
    v15 = v61;
    v16 = *tip2::tip_test<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>::operator->(
             &v50,
             (volatile signed __int32 **)&v59);
    *(_OWORD *)(v16 + 70) = v15;
    tip2::test_data_control<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>::~test_data_control<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>(
      (volatile signed __int32 **)&v59,
      (__int64)v16);
    LODWORD(v51) = SnapRectHelpers::ComputeOcclusionErrorThresholdForMonitor(a3, v17);
    SnapRegionAnchorLocations = SnapLayoutHelpers::GetSnapRegionAnchorLocations(a1, &v61, v51);
    *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>::operator->(
                   &v50,
                   (volatile signed __int32 **)&v59)
    + 78) = SnapRegionAnchorLocations;
    tip2::test_data_control<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>::~test_data_control<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>(
      (volatile signed __int32 **)&v59,
      v19);
    v20 = 0LL;
    v52 = 0LL;
    v21 = 0;
    v53 = 0LL;
    if ( (SnapRegionAnchorLocations & 0xA) != 0xA )
    {
      v22 = SnapLayoutHelpers::DetermineFillWindow(
              SnapRegionAnchorLocations,
              (__int64)a4,
              (unsigned __int8 (__fastcall *)(_QWORD))SnapLayoutHelpers::IsVerticalEdge,
              (unsigned __int8 (__fastcall *)(_QWORD, _QWORD, char *))SnapLayoutHelpers::HasComplementaryVerticalEdge,
              v48,
              v49,
              &v52);
      v21 = v53;
      if ( v22 < 0 )
      {
        v21 = 0;
      }
      LODWORD(v53) = v21;
      v20 = v52;
    }
    v23 = 0LL;
    v54 = 0LL;
    v24 = 0;
    v55 = 0LL;
    v25 = 0;
    if ( (SnapRegionAnchorLocations & 5) != 5 )
    {
      v26 = SnapLayoutHelpers::DetermineFillWindow(
              SnapRegionAnchorLocations,
              (__int64)v60[0],
              (unsigned __int8 (__fastcall *)(_QWORD))SnapLayoutHelpers::IsHorizontalEdge,
              (unsigned __int8 (__fastcall *)(_QWORD, _QWORD, char *))SnapLayoutHelpers::HasComplementaryHorizontalEdge,
              v48,
              v49,
              &v54);
      v24 = v55;
      if ( v26 < 0 )
      {
        v24 = 0;
      }
      LODWORD(v55) = v24;
      v25 = HIDWORD(v55);
      v23 = v54;
    }
    if ( v21 == 1 && v24 == 1 )
    {
      v27 = (tagRECT *)(*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v20 + 48LL))(
                         v20,
                         v60);
      v59.left = SnapLayoutHelpers::GetSnapRegionAnchorLocations(v27, &v61, v51);
      v28 = (tagRECT *)(*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v23 + 48LL))(
                         v23,
                         v60);
      v29 = SnapLayoutHelpers::GetSnapRegionAnchorLocations(v28, &v61, v51);
      if ( (v29 & 0xA) == 0xA )
      {
        SnapLayoutHelpers::HasNonComplementaryEdge(SnapRegionAnchorLocations, v59.left, (int *)&v55 + 1);
        v30 = v54;
        v23 = v20;
        v54 = v20;
        if ( v20 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 8LL))(v20);
        }
        if ( v30 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
        }
        v25 = HIDWORD(v55);
        v24 = v55;
      }
      else
      {
        SnapLayoutHelpers::HasNonComplementaryEdge(SnapRegionAnchorLocations, v29, (int *)&v53 + 1);
        v31 = v52;
        v20 = v23;
        v52 = v23;
        if ( v23 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 8LL))(v23);
        }
        if ( v31 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
        }
        v21 = v53;
      }
    }
    if ( v24 )
    {
      (*(void (__fastcall **)(__int64, tagRECT *))(*(_QWORD *)v23 + 48LL))(v23, &v59);
      if ( (SnapRegionAnchorLocations & 1) != 0 )
      {
        bottom = v59.bottom;
        if ( v25 == 1 )
        {
          bottom = v59.top;
        }
        rcSrc.bottom = bottom;
      }
      else if ( (SnapRegionAnchorLocations & 4) != 0 )
      {
        top = v59.bottom;
        if ( v25 == 1 )
        {
          top = v59.top;
        }
        rcSrc.top = top;
      }
      v35 = *tip2::tip_test<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>::operator->(&v50, v60);
      *(tagRECT *)(v35 + 85) = v59;
      if ( !*((_BYTE *)v35 + 356) )
      {
        *((_BYTE *)v35 + 356) = 1;
      }
      tip2::test_data_control<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>::~test_data_control<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>(
        v60,
        v34);
      v36 = SnapLayoutHelpers::GetSnapRegionAnchorLocations(&v59, &v61, v51);
      v37 = *tip2::tip_test<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>::operator->(&v50, v60);
      *((_DWORD *)v37 + 90) = v36;
      tip2::test_data_control<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>::~test_data_control<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>(
        v60,
        (__int64)v37);
    }
    if ( v21 )
    {
      (*(void (__fastcall **)(__int64, tagRECT *))(*(_QWORD *)v20 + 48LL))(v20, &v59);
      if ( (SnapRegionAnchorLocations & 2) != 0 )
      {
        right = v59.right;
        v39 = HIDWORD(v53);
        if ( HIDWORD(v53) == 2 )
        {
          right = v59.left;
        }
        rcSrc.right = right;
      }
      else
      {
        v40 = (SnapRegionAnchorLocations & 8) == 0;
        v39 = HIDWORD(v53);
        if ( !v40 )
        {
          left = v59.right;
          if ( HIDWORD(v53) == 2 )
          {
            left = v59.left;
          }
          rcSrc.left = left;
        }
      }
      v43 = *tip2::tip_test<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>::operator->(&v50, v60);
      *(tagRECT *)(v43 + 79) = v59;
      if ( !*((_BYTE *)v43 + 332) )
      {
        *((_BYTE *)v43 + 332) = 1;
      }
      tip2::test_data_control<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>::~test_data_control<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>(
        v60,
        v42);
      v44 = SnapLayoutHelpers::GetSnapRegionAnchorLocations(&v59, &v61, v51);
      *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>::operator->(
                     &v50,
                     v60)
      + 84) = v44;
      tip2::test_data_control<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>::~test_data_control<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>(
        v60,
        v45);
    }
    else
    {
      v39 = HIDWORD(v53);
    }
    v46 = rcSrc;
    if ( a6 )
    {
      *(_DWORD *)a6 = v21;
      *(_DWORD *)(a6 + 4) = v24;
      *(_DWORD *)(a6 + 8) = v39;
      *(_DWORD *)(a6 + 12) = v25;
      *(RECT *)(a6 + 16) = *v56;
      *(RECT *)(a6 + 32) = v46;
    }
    *(RECT *)(*tip2::tip_test<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>::operator->(
                 &v50,
                 (volatile signed __int32 **)&v56)
            + 74) = v46;
    tip2::test_data_control<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>::~test_data_control<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>(
      (volatile signed __int32 **)&v56,
      v47);
    tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::complete((__int64 *)&v50);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v54);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v52);
    tip2::test_watcher<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>::~test_watcher<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>((__int64)v58);
    tip2::tip_test<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>::~tip_test<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>(&v50);
  }
  CopyRect(lprcDst, &rcSrc);
  return 0LL;
}
