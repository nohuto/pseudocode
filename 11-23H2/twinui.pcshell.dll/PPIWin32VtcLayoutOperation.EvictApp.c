/*
 * XREFs of ?EvictApp@PPIWin32VtcLayoutOperation@@UEAAJPEAUIApplicationView@@W4EVICT_APP_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$PPIWin32Vtc_SideBarEvicted@I@TabletModeTelemetry@@SAX$$QEAI@Z
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?_AddAnimationData@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z
 *     ?_FindAppOnLayoutByActivationTime@PPIWin32VtcLayoutOperation@@AEAAJW4ActivationTime@1@PEAPEAUIApplicationView@@W4LayoutType@1@@Z
 *     ?_QueryEvictAppFromLayout@PPIWin32VtcLayoutOperation@@AEAAJPEAUIApplicationView@@PEA_N@Z
 *     ?_UpdateOperationActions@CAppLayoutOperation@@IEAAXW4APP_LAYOUT_OPERATION_ACTIONS@@@Z
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsBiDiLocale@@YAHK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall PPIWin32VtcLayoutOperation::EvictApp(
        __int64 a1,
        __int64 (__fastcall ***a2)(struct IApplicationView *, GUID *, __int64 *),
        char a3)
{
  PPIWin32VtcLayoutOperation *v6; // rdi
  _RTL_CRITICAL_SECTION *v7; // r12
  int v8; // r13d
  int EvictAppFromLayout; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  LANGID ThreadUILanguage; // ax
  int v13; // eax
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+38h]
  int WindowForView; // [rsp+70h] [rbp+40h] BYREF
  __int64 v17; // [rsp+88h] [rbp+58h] BYREF

  v6 = (PPIWin32VtcLayoutOperation *)(a1 - 176);
  v7 = (_RTL_CRITICAL_SECTION *)((a1 + 16) & -(__int64)(a1 != 176));
  v8 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v7, 1);
  EvictAppFromLayout = (*(__int64 (__fastcall **)(PPIWin32VtcLayoutOperation *, _QWORD))(*(_QWORD *)v6 + 48LL))(v6, 0LL);
  v10 = EvictAppFromLayout;
  if ( EvictAppFromLayout < 0 )
  {
    v11 = 89LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\ppiwin32vtclayoutoperation.cpp",
      (const char *)(unsigned int)EvictAppFromLayout);
    goto LABEL_18;
  }
  LOBYTE(WindowForView) = 0;
  EvictAppFromLayout = PPIWin32VtcLayoutOperation::_QueryEvictAppFromLayout(v6, a2, (bool *)&WindowForView);
  v10 = EvictAppFromLayout;
  if ( EvictAppFromLayout < 0 )
  {
    v11 = 93LL;
    goto LABEL_16;
  }
  CAppLayoutOperation::_AddAnimationData((_QWORD *)(a1 - 152), (__int64)a2, 8 * (a3 & 1) + 2);
  *(_DWORD *)(a1 - 72) = 1;
  if ( (a3 & 2) == 0
    && (*(unsigned int (__fastcall **)(PPIWin32VtcLayoutOperation *, __int64, _QWORD))(*(_QWORD *)v6 + 88LL))(
         v6,
         1LL,
         0LL) )
  {
    v17 = 0LL;
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v17);
    if ( (int)PPIWin32VtcLayoutOperation::_FindAppOnLayoutByActivationTime((__int64 *)v6, 0, &v17, 0) >= 0 )
    {
      Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)(a1 - 88), &v17);
      CAppLayoutOperation::_UpdateOperationActions(a1 - 152, 2);
    }
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v17);
  }
  if ( (_BYTE)WindowForView )
  {
    EvictAppFromLayout = (*(__int64 (__fastcall **)(PPIWin32VtcLayoutOperation *, __int64))(*(_QWORD *)v6 + 192LL))(
                           v6,
                           2LL);
    v10 = EvictAppFromLayout;
    if ( EvictAppFromLayout < 0 )
    {
      v11 = 114LL;
      goto LABEL_16;
    }
  }
  if ( (*(unsigned __int8 (__fastcall **)(PPIWin32VtcLayoutOperation *, __int64 (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *)))(*(_QWORD *)v6 + 168LL))(
         v6,
         a2) )
  {
    ThreadUILanguage = GetThreadUILanguage();
    v13 = IsBiDiLocale(ThreadUILanguage);
    PPIWin32VtcLayoutOperation::_sideBarLocation = v13 == 0;
    WindowForView = ApplicationViewHelpers::GetWindowForView(a2, (struct IApplicationView *)(v13 == 0));
    TabletModeTelemetry::PPIWin32Vtc_SideBarEvicted<unsigned int>(&WindowForView);
    EvictAppFromLayout = (*(__int64 (__fastcall **)(PPIWin32VtcLayoutOperation *))(*(_QWORD *)v6 + 200LL))(v6);
    v10 = EvictAppFromLayout;
    if ( EvictAppFromLayout < 0 )
    {
      v11 = 126LL;
      goto LABEL_16;
    }
  }
  v10 = 0;
LABEL_18:
  if ( v8 >= 0 )
  {
    LeaveCriticalSection(v7);
  }
  return v10;
}
