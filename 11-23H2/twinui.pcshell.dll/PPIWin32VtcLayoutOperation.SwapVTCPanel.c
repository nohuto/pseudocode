/*
 * XREFs of ?SwapVTCPanel@PPIWin32VtcLayoutOperation@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$PPIWin32Vtc_SideBarSwapped@_N@TabletModeTelemetry@@SAX$$QEA_N@Z
 *     ?_AddAnimationData@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z
 *     ?_FinalizeLayout@PPIWin32VtcLayoutOperation@@AEAAJW4APP_LAYOUT_INSERT_LOCATION@@@Z
 *     ?_QueryEvictAppFromLayout@PPIWin32VtcLayoutOperation@@AEAAJPEAUIApplicationView@@PEA_N@Z
 *     ?_QueryInsertAppToLayout@PPIWin32VtcLayoutOperation@@AEAAJPEAUIApplicationView@@W4APP_LAYOUT_INSERT_LOCATION@@@Z
 *     ?_UpdateOperationActions@CAppLayoutOperation@@IEAAXW4APP_LAYOUT_OPERATION_ACTIONS@@@Z
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall PPIWin32VtcLayoutOperation::SwapVTCPanel(PPIWin32VtcLayoutOperation *this)
{
  PPIWin32VtcLayoutOperation *v2; // rdi
  _RTL_CRITICAL_SECTION *v3; // rsi
  int v4; // r14d
  int v5; // eax
  unsigned int v6; // ebx
  __int64 (__fastcall *v7)(PPIWin32VtcLayoutOperation *, struct IApplicationView **, _QWORD); // rbx
  int EvictAppFromLayout; // eax
  __int64 v9; // rdx
  unsigned int v10; // r8d
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  bool v13; // [rsp+50h] [rbp+8h] BYREF
  struct IApplicationView *v14; // [rsp+58h] [rbp+10h] BYREF

  v2 = (PPIWin32VtcLayoutOperation *)((char *)this - 176);
  v3 = (_RTL_CRITICAL_SECTION *)(((unsigned __int64)this + 16) & -(__int64)(this != (PPIWin32VtcLayoutOperation *)176));
  v4 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v3, 1);
  v5 = (*(__int64 (__fastcall **)(PPIWin32VtcLayoutOperation *, _QWORD))(*(_QWORD *)v2 + 48LL))(v2, 0LL);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      302LL,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\ppiwin32vtclayoutoperation.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_14;
  }
  v14 = 0LL;
  v7 = *(__int64 (__fastcall **)(PPIWin32VtcLayoutOperation *, struct IApplicationView **, _QWORD))(*(_QWORD *)v2 + 160LL);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v14);
  EvictAppFromLayout = v7(v2, &v14, 0LL);
  v6 = EvictAppFromLayout;
  if ( EvictAppFromLayout >= 0 )
  {
    EvictAppFromLayout = PPIWin32VtcLayoutOperation::_QueryEvictAppFromLayout(
                           v2,
                           (__int64 (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *))v14,
                           0LL);
    v6 = EvictAppFromLayout;
    if ( EvictAppFromLayout >= 0 )
    {
      CAppLayoutOperation::_AddAnimationData((_QWORD *)this - 19, (__int64)v14, 2);
      *((_DWORD *)this - 18) = 1;
      CAppLayoutOperation::_UpdateOperationActions((__int64)this - 152, 2);
      CAppLayoutOperation::_UpdateOperationActions((__int64)this - 152, 0x10000);
      v10 = PPIWin32VtcLayoutOperation::_sideBarLocation != 1;
      PPIWin32VtcLayoutOperation::_sideBarLocation = v10;
      EvictAppFromLayout = PPIWin32VtcLayoutOperation::_QueryInsertAppToLayout((__int64 *)v2, (__int64)v14, v10);
      v6 = EvictAppFromLayout;
      if ( EvictAppFromLayout >= 0 )
      {
        EvictAppFromLayout = PPIWin32VtcLayoutOperation::_FinalizeLayout(v2);
        v6 = EvictAppFromLayout;
        if ( EvictAppFromLayout >= 0 )
        {
          v13 = PPIWin32VtcLayoutOperation::_sideBarLocation == 1;
          TabletModeTelemetry::PPIWin32Vtc_SideBarSwapped<bool>((char *)&v13);
          v6 = 0;
          goto LABEL_13;
        }
        v9 = 317LL;
      }
      else
      {
        v9 = 316LL;
      }
    }
    else
    {
      v9 = 306LL;
    }
  }
  else
  {
    v9 = 305LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"pcshell\\twinui\\tabletmode\\lib\\ppiwin32vtclayoutoperation.cpp",
    (const char *)(unsigned int)EvictAppFromLayout);
LABEL_13:
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v14);
LABEL_14:
  if ( v4 >= 0 )
  {
    LeaveCriticalSection(v3);
  }
  return v6;
}
