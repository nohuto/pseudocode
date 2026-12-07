/*
 * XREFs of ?ForegroundViewChanged@TabletModePositioner@@AEAAJPEAUIApplicationView@@_NPEA_N@Z
 * Callers:
 *     ?ForegroundViewChanged@TabletModePositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?HandleSwitchToView@TabletModePositioner@@UEAAJPEAUIApplicationView@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AppToAppSwitchHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01W4APP_TO_APP_SWITCH_FLAGS@@@Z
 *     ?GetWindowfromView@PPISideBarHelpers@@SAJPEAUIApplicationView@@PEAPEAUHWND__@@@Z
 *     ?InitLayoutOperationHelper@TabletModePositioner@@AEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsRelatedWin32ViewPresentInLayout@ScreenManagerHelpers@@YAJPEAUIAppLayout@@PEAUIApplicationView@@PEAPEAU3@@Z
 *     ?IsSurfaceHubWithWin32VtcEnabled@@YA_NXZ
 *     ?IsSwitcherVisible@TabletModePositioner@@AEAA_NW4MULTITASKING_VIEW_TYPES@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SwitchToAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@PEAUtagRECT@@PEA_N@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_23023fe66ba1e99252325d41c7c7d54a_::operator()
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TabletModePositioner::ForegroundViewChanged(
        ScreenManagerHelpers **this,
        __int64 (__fastcall ***a2)(struct IApplicationView *, GUID *, __int64 *),
        char a3,
        bool *a4)
{
  unsigned int v8; // r14d
  struct IApplicationView **v9; // r9
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  int inited; // eax
  int v15; // eax
  wil::details::in1diag3 *v16; // rcx
  __int64 v17; // rdx
  HWND v18; // [rsp+30h] [rbp-10h] BYREF
  HWND v19; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  void *v21; // [rsp+60h] [rbp+20h] BYREF
  HWND v22; // [rsp+78h] [rbp+38h] BYREF

  if ( a4 )
  {
    *a4 = 0;
  }
  if ( (*(unsigned int (__fastcall **)(ScreenManagerHelpers *))(*(_QWORD *)this[31] + 184LL))(this[31]) )
  {
    if ( a3 )
    {
      return 0LL;
    }
LABEL_16:
    v22 = 0LL;
    if ( !IsSurfaceHubWithWin32VtcEnabled() || (int)PPISideBarHelpers::GetWindowfromView(a2, &v22) < 0 )
    {
      goto LABEL_29;
    }
    v21 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v21);
    inited = TabletModePositioner::InitLayoutOperationHelper(
               (TabletModePositioner *)this,
               &CLSID_PPIWin32VtcLayoutOperation,
               &GUID_7f4d2785_4b93_429e_9250_0e9670706fba,
               &v21);
    if ( inited < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2002LL,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        (const char *)(unsigned int)inited);
    }
    v18 = 0LL;
    v19 = 0LL;
    if ( (*(int (__fastcall **)(void *, HWND *, HWND *))(*(_QWORD *)v21 + 96LL))(v21, &v18, &v19) >= 0 )
    {
      if ( v18 != v22 )
      {
        if ( v19 != v22 )
        {
          goto LABEL_28;
        }
        v15 = (*(__int64 (__fastcall **)(ScreenManagerHelpers *, HWND, __int64))(*(_QWORD *)this[57] + 40LL))(
                this[57],
                v19,
                -1LL);
        v16 = retaddr;
        if ( v15 >= 0 )
        {
          goto LABEL_28;
        }
        v17 = 2015LL;
        goto LABEL_27;
      }
      v15 = (*(__int64 (__fastcall **)(ScreenManagerHelpers *, HWND, __int64))(*(_QWORD *)this[57] + 40LL))(
              this[57],
              v18,
              -1LL);
      v16 = retaddr;
      if ( v15 < 0 )
      {
        v17 = 2011LL;
LABEL_27:
        wil::details::in1diag3::_Log_Hr(
          v16,
          v17,
          (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
          (const char *)(unsigned int)v15);
      }
    }
LABEL_28:
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v21);
LABEL_29:
    ((void (__fastcall *)(__int64 (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *), __int64))(*a2)[12])(
      a2,
      1LL);
    return 0LL;
  }
  if ( !a3 )
  {
    goto LABEL_16;
  }
  v8 = 1;
  if ( TabletModePositioner::IsSwitcherVisible((__int64)this, 2LL) )
  {
    v8 = 9;
  }
  v22 = (HWND)this;
  v21 = 0LL;
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v21);
  if ( (int)ScreenManagerHelpers::IsRelatedWin32ViewPresentInLayout(this[31], a2, (struct IApplicationView *)&v21, v9) < 0
    || lambda_23023fe66ba1e99252325d41c7c7d54a_::operator()((TabletModePositioner **)&v22, (__int64)a2) )
  {
    v10 = TabletModePositioner::SwitchToAppHelper((__int64)this, (struct IApplicationView *)a2, v8, 0LL, a4);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 1989LL;
      goto LABEL_13;
    }
  }
  else
  {
    v10 = TabletModePositioner::AppToAppSwitchHelper((TabletModePositioner *)this, (__int64)v21, 5u, (__int64)a2, 0, 1);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 1985LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v12,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        (const char *)(unsigned int)v10);
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v21);
      return v11;
    }
  }
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v21);
  return 0LL;
}
