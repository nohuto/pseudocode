/*
 * XREFs of ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x180372030
 * Callers:
 *     <none>
 * Callees:
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x18002B628 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ @ 0x1800669A8 (-_OnDelayedSelectionChange@CDefView@@AEAAXXZ.c)
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x18007C9E4 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x1800B8190 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     IsProcessAnExplorer @ 0x1800D4E10 (IsProcessAnExplorer.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??B?$com_ptr_t@UIStorageProviderIdentityInfo@@Uerr_exception_policy@wil@@@wil@@QEBA_NXZ @ 0x1800FD84C (--B-$com_ptr_t@UIStorageProviderIdentityInfo@@Uerr_exception_policy@wil@@@wil@@QEBA_NXZ.c)
 *     ??$make_shared@VDragTrayShellHostHandler@@AEAW4DragTrayDataFlags@@@std@@YA?AV?$shared_ptr@VDragTrayShellHostHandler@@@0@AEAW4DragTrayDataFlags@@@Z @ 0x180117A88 (--$make_shared@VDragTrayShellHostHandler@@AEAW4DragTrayDataFlags@@@std@@YA-AV-$shared_ptr@VDragT.c)
 *     ??1?$tip_test@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA@XZ @ 0x180117CA4 (--1-$tip_test@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA@XZ.c)
 *     ??4?$shared_ptr@V?$test_merged_data@U_tip_ApplyFilterTip@@@details@tip@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180117D00 (--4-$shared_ptr@V-$test_merged_data@U_tip_ApplyFilterTip@@@details@tip@@@std@@QEAAAEAV01@$$QEAV0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DTF_Test@@@details@wil@@QEAA_NXZ @ 0x18011BAA8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DTF_Test@@@details@wil@@QEAA_NXZ.c)
 *     ?Initialize@DragTrayShellHostHandler@@QEAAXPEAUIDataObject@@@Z @ 0x1801302F8 (-Initialize@DragTrayShellHostHandler@@QEAAXPEAUIDataObject@@@Z.c)
 *     ?NotifyDragAsync@DragTrayShellHostHandler@@QEAA?AUfire_and_forget@winrt@@XZ @ 0x180130CA0 (-NotifyDragAsync@DragTrayShellHostHandler@@QEAA-AUfire_and_forget@winrt@@XZ.c)
 *     ?NotifyDropAsync@DragTrayShellHostHandler@@QEAA?AUfire_and_forget@winrt@@XZ @ 0x180130F04 (-NotifyDropAsync@DragTrayShellHostHandler@@QEAA-AUfire_and_forget@winrt@@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetDragHelper@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B3160 (-_GetDragHelper@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_IsPositionedView@CDefView@@AEAAHXZ @ 0x1801B352A (-_IsPositionedView@CDefView@@AEAAHXZ.c)
 *     SHDoDragDrop @ 0x1802EF410 (SHDoDragDrop.c)
 *     ?CallCB@CDefView@@QEAAJI_K_J@Z @ 0x180369CD4 (-CallCB@CDefView@@QEAAJI_K_J@Z.c)
 *     ?_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z @ 0x180379CC4 (-_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z.c)
 *     ?_AttributesFromSelection@CDefView@@AEAAKK@Z @ 0x18037A534 (-_AttributesFromSelection@CDefView@@AEAAKK@Z.c)
 *     ?_DidDropOnRecycleBin@@YAHPEAUIDataObject@@@Z @ 0x18037B8BC (-_DidDropOnRecycleBin@@YAHPEAUIDataObject@@@Z.c)
 *     ?_ReportDevirtualizationSQMData@CDefView@@AEAAXW4SQM_DEVIRTUALIZATION_SOURCE@@@Z @ 0x180383470 (-_ReportDevirtualizationSQMData@CDefView@@AEAAXW4SQM_DEVIRTUALIZATION_SOURCE@@@Z.c)
 *     ?_ZoneCheckFrame@CDefView@@AEAAJKH@Z @ 0x180384EA0 (-_ZoneCheckFrame@CDefView@@AEAAJKH@Z.c)
 *     SHInvokeCommandOnDataObject @ 0x18064F5A0 (SHInvokeCommandOnDataObject.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::OnBeginDrag(CDefView *this, const struct tagPOINT *a2)
{
  CDefView *v3; // rdi
  CDefView *v4; // r14
  HWND *v5; // rbx
  DWORD v6; // eax
  bool v7; // zf
  _DWORD *v8; // r12
  __int64 *v9; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  DragTrayShellHostHandler *v12; // rsi
  __int64 v13; // rax
  bool v14; // r14
  const char *v16; // r9
  _BYTE v17[8]; // [rsp+30h] [rbp-98h] BYREF
  __int128 v18; // [rsp+38h] [rbp-90h] BYREF
  CDefView *v19; // [rsp+48h] [rbp-80h]
  HWND *v20; // [rsp+50h] [rbp-78h]
  _DWORD *v21; // [rsp+58h] [rbp-70h]
  IDataObject *pdata; // [rsp+68h] [rbp-60h] BYREF
  void *v23; // [rsp+70h] [rbp-58h] BYREF
  DWORD dwEffect; // [rsp+78h] [rbp-50h] BYREF
  struct tagPOINT v25; // [rsp+80h] [rbp-48h] BYREF
  int v26; // [rsp+88h] [rbp-40h] BYREF
  DragTrayShellHostHandler *v27[2]; // [rsp+90h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v3 = this;
  v19 = this;
  v4 = this;
  v25 = *a2;
  v5 = (HWND *)((char *)this - 328);
  v20 = (HWND *)((char *)this - 328);
  if ( (unsigned int)CDefView::_ZoneCheckFrame((CDefView *)((char *)this - 328), 1u, 0) )
    return 2147500037LL;
  CDefView::_OnDelayedSelectionChange(v5);
  if ( (int)CDefView::_FireEvent((CDefView *)v5, 204, 0LL) < 0 )
    return 2147500037LL;
  v6 = CDefView::_AttributesFromSelection((CDefView *)v5, 0x27u);
  dwEffect = v6;
  if ( (v6 & 0x20) != 0
    || (v7 = (unsigned int)CDefView::_IsPositionedView((CDefView *)v5) == 0, LOBYTE(v6) = dwEffect, !v7) )
  {
    LOBYTE(v6) = v6 | 2;
  }
  dwEffect = v6 & 7;
  v8 = (_DWORD *)((char *)v3 + 536);
  v21 = (_DWORD *)((char *)v3 + 536);
  *((_DWORD *)v3 + 134) |= 1u;
  *((struct tagPOINT *)v3 + 53) = *a2;
  (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64, __int64))(**((_QWORD **)v3 + 117) + 112LL))(
    *((_QWORD *)v3 + 117),
    1LL,
    (__int64)v3 + 424,
    2LL,
    (__int64)v3 + 424);
  (*(void (__fastcall **)(_QWORD, __int64, struct tagPOINT *))(**((_QWORD **)v3 + 117) + 112LL))(
    *((_QWORD *)v3 + 117),
    1LL,
    &v25);
  if ( (int)CDefView::_GetItems((CDefView *)v5, 1u, 1, &GUID_0000010e_0000_0000_c000_000000000046, (void **)&pdata) >= 0 )
  {
    *(_OWORD *)v27 = 0LL;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTF_Test>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DTF_Test>::GetImpl'::`2'::impl)
      && IsProcessAnExplorer() )
    {
      try
      {
        v26 = 0;
        v9 = std::make_shared<DragTrayShellHostHandler,enum DragTrayDataFlags &>(&v18, &v26);
        std::shared_ptr<tip::details::test_merged_data<_tip_ApplyFilterTip>>::operator=(v27, v9);
        tip::tip_test<PreviewPaneTip::_tip_PreviewPaneTest>::~tip_test<PreviewPaneTip::_tip_PreviewPaneTest>((__int64)&v18);
        v12 = v27[0];
        DragTrayShellHostHandler::Initialize(v27[0], pdata, v10, v11);
      }
      catch ( ... )
      {
        v18 = 0LL;
        std::shared_ptr<tip::details::test_merged_data<_tip_ApplyFilterTip>>::operator=(v27, (__int64 *)&v18);
        tip::tip_test<PreviewPaneTip::_tip_PreviewPaneTest>::~tip_test<PreviewPaneTip::_tip_PreviewPaneTest>((__int64)&v18);
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0xB64,
          (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
          v16);
        v3 = v19;
        v5 = v20;
        v8 = v21;
        v4 = v19;
        goto LABEL_9;
      }
    }
    else
    {
LABEL_9:
      v12 = v27[0];
    }
    CDefView::_AddZoneToDataObject((CDefView *)v5, pdata);
    CDefView::CallCB((CDefView *)v5);
    if ( CDefView::_GetDragHelper((CDefView *)v5, &GUID_83e07d0d_0c5f_4163_bf1a_60b274051e40, &v23) >= 0 )
    {
      (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v23 + 40LL))(v23, 1LL);
      v7 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTF_Test>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DTF_Test>::GetImpl'::`2'::impl) == 0;
      v13 = *(_QWORD *)v23;
      if ( v7 )
      {
        if ( (*(int (__fastcall **)(void *, _QWORD, struct tagPOINT *, IDataObject *))(v13 + 32))(
               v23,
               *((_QWORD *)v4 + 47),
               &v25,
               pdata) >= 0
          && SHDoDragDrop(*((HWND *)v3 + 46), pdata, 0LL, dwEffect, &dwEffect) == 262400
          && (unsigned int)CDefView::CallCB((CDefView *)v5)
          && dwEffect == 2
          && (unsigned int)DataObj_GetDWORD(pdata, (unsigned __int16)word_18082461E, 0) == 2 )
        {
          _DidDropOnRecycleBin(pdata);
          SHInvokeCommandOnDataObject(*((HWND *)v3 + 45));
        }
      }
      else if ( (*(int (__fastcall **)(void *, _QWORD, struct tagPOINT *, IDataObject *))(v13 + 32))(
                  v23,
                  *((_QWORD *)v4 + 47),
                  &v25,
                  pdata) >= 0 )
      {
        v14 = wil::com_ptr_t<IStorageProviderIdentityInfo,wil::err_exception_policy>::operator bool(v27);
        if ( v14 )
          DragTrayShellHostHandler::NotifyDragAsync((__int64)v12, v17);
        if ( SHDoDragDrop(*((HWND *)v3 + 46), pdata, 0LL, dwEffect, &dwEffect) == 262400
          && (unsigned int)CDefView::CallCB((CDefView *)v5)
          && dwEffect == 2
          && (unsigned int)DataObj_GetDWORD(pdata, (unsigned __int16)word_18082461E, 0) == 2 )
        {
          _DidDropOnRecycleBin(pdata);
          SHInvokeCommandOnDataObject(*((HWND *)v3 + 45));
        }
        if ( v14 )
          DragTrayShellHostHandler::NotifyDropAsync((__int64)v12, v17);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v23 + 16LL))(v23);
    }
    ((void (__fastcall *)(IDataObject *))pdata->lpVtbl->Release)(pdata);
    tip::tip_test<PreviewPaneTip::_tip_PreviewPaneTest>::~tip_test<PreviewPaneTip::_tip_PreviewPaneTest>((__int64)v27);
  }
  *v8 &= ~1u;
  CDefView::_ReportDevirtualizationSQMData(v5);
  return 0LL;
}
