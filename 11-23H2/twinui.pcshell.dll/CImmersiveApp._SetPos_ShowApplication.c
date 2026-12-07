/*
 * XREFs of ?_SetPos_ShowApplication@CImmersiveApp@@AEAAXPEAUIApplicationViewPosition@@QEBUAPPLICATION_VIEW_DATA_UPDATE@@W4POSITION_APP_WINDOWS@@_N@Z
 * Callers:
 *     ?SetViewPosition@CImmersiveApp@@UEAAJPEAUIApplicationViewPosition@@PEBUAPPLICATION_VIEW_DATA_UPDATE@@PEAUIApplicationViewTitlebarConfiguration@@W4SET_IMM_APP_POS@@W4SESSION_IDLE_STATE@@PEAPEAXPEAUAPPLICATION_FRAME_CHROME_CHANGE_DATA@@W4APPLICATION_VIEW_CLOAK_TYPE@@W4ZBID@@@Z
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@W4REPORT_VISIBILITY_STATE@CReportWindowVisibilityChange@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@W4REPORT_VISIBILITY_STATE@CReportWindowVisibilityChange@@@@V?$CSimpleArrayStandardCompareHelper@W4REPORT_VISIBILITY_STATE@CReportWindowVisibilityChange@@@@V?$CSimpleArrayStandardMergeHelper@W4REPORT_VISIBILITY_STATE@CReportWindowVisibilityChange@@@@@@QEAAJ_K0@Z
 *     ?_UpdateApplication@CImmersiveApp@@AEAA?AW4UPDATE_APP_RESULT@1@PEAUIApplicationViewPosition@@QEBUAPPLICATION_VIEW_DATA_UPDATE@@W4POSITION_APP_WINDOWS@@@Z
 *     ?_UpdateAppStateAndSendNotifications@CImmersiveApp@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReconcileVisibility@CImmersiveWindowCollection@CImmersiveApp@@QEAAJXZ
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAPEAPEAUIImmersiveMonitor@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendVisibilityChanged@CImmersiveWindowCollection@CImmersiveApp@@QEAAX_J@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveApp::_SetPos_ShowApplication(__int64 a1, __int64 a2, _OWORD *a3, char a4, char a5)
{
  int updated; // ebp
  void (__fastcall *v7)(__int64, __int64 *); // rbx
  __int64 *AddressOf; // rax
  void *v9; // r8
  char v10; // di
  int v11; // eax
  PSRWLOCK v13; // rbx
  PVOID Ptr; // rdx
  PVOID v15; // rcx
  _DWORD *v16; // rdx
  __int64 v17; // rdx
  char *v18; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v20; // [rsp+30h] [rbp+8h] BYREF

  updated = CImmersiveApp::_UpdateApplication(a1, a2, a3, a4);
  v20 = 0LL;
  v7 = *(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)(a1 + 112) + 464LL);
  AddressOf = Microsoft::WRL::ComPtr<IImmersiveMonitor>::ReleaseAndGetAddressOf(&v20);
  v7(a1 + 112, AddressOf);
  if ( a5 && updated == 1 )
  {
    v10 = 1;
    v13 = CApplicationManagerUtility::g_pIAMGlobals;
    Ptr = CApplicationManagerUtility::g_pIAMGlobals[2].Ptr;
    if ( Ptr != CApplicationManagerUtility::g_pIAMGlobals[4].Ptr
      || (int)CTSimpleArray<enum CReportWindowVisibilityChange::REPORT_VISIBILITY_STATE,4294967294,CTPolicyCoTaskMem<enum CReportWindowVisibilityChange::REPORT_VISIBILITY_STATE>,CSimpleArrayStandardCompareHelper<enum CReportWindowVisibilityChange::REPORT_VISIBILITY_STATE>,CSimpleArrayStandardMergeHelper<enum CReportWindowVisibilityChange::REPORT_VISIBILITY_STATE>>::_EnsureCapacity(
                (__int64)&CApplicationManagerUtility::g_pIAMGlobals[1],
                (unsigned __int64)Ptr + 1,
                v9) >= 0 )
    {
      v15 = v13[2].Ptr;
      v13[2].Ptr = (char *)v15 + 1;
      v16 = (char *)v13[1].Ptr + 4 * (_QWORD)v15;
      if ( v16 )
      {
        *v16 = 2;
      }
    }
  }
  else
  {
    v10 = 0;
  }
  *(_BYTE *)(a1 + 488) = 1;
  v11 = CImmersiveApp::CImmersiveWindowCollection::ReconcileVisibility((CImmersiveApp::CImmersiveWindowCollection *)(a1 + 288));
  if ( v11 < 0 )
  {
    v17 = 7403LL;
  }
  else
  {
    v11 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 440) + 80LL))(*(_QWORD *)(a1 + 440));
    if ( v11 >= 0 )
    {
      goto LABEL_5;
    }
    v17 = 7406LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v17,
    (__int64)"pcshell\\twinui\\appmanager\\lib\\immapp.cpp",
    (const char *)(unsigned int)v11);
LABEL_5:
  CImmersiveApp::_UpdateAppStateAndSendNotifications((CImmersiveApp *)a1);
  GetSystemTimeAsFileTime((LPFILETIME)(a1 + 700));
  if ( v10 )
  {
    v18 = (char *)CApplicationManagerUtility::g_pIAMGlobals[2].Ptr;
    if ( v18 )
    {
      CApplicationManagerUtility::g_pIAMGlobals[2].Ptr = v18 - 1;
    }
    CImmersiveApp::CImmersiveWindowCollection::SendVisibilityChanged(
      (CImmersiveApp::CImmersiveWindowCollection *)(a1 + 288),
      9LL);
    CImmersiveApp::CImmersiveWindowCollection::SendVisibilityChanged(
      (CImmersiveApp::CImmersiveWindowCollection *)(a1 + 288),
      10LL);
  }
  return Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v20);
}
