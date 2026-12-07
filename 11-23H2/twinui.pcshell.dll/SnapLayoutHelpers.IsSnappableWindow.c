/*
 * XREFs of ?IsSnappableWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@PEAUIImmersiveMonitor@@_NPEAUIVirtualDesktopManagerInternal@@@Z
 * Callers:
 *     ?_ShouldShowViewInSnapAssist@CSnapAssistControllerBase@@IEAA_NPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEBV?$vector@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@std@@@std@@PEAUIAppLayout@@@Z
 *     ?GetSnappableWindowList@DesktopSnapLayoutManager@implementation@SnapComponent@Shell@Internal@Windows@winrt@@CA?AV?$vector@U?$com_ptr@UIApplicationView@@@winrt@@V?$allocator@U?$com_ptr@UIApplicationView@@@winrt@@@std@@@std@@XZ
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CanMaximizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z
 *     ?CanResizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z
 *     ?HasRootSwitchableOwner@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z
 *     ?IsViewShownInSwitchers@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
char __fastcall SnapLayoutHelpers::IsSnappableWindow(
        SnapLayoutHelpers *this,
        struct IApplicationView *a2,
        struct IImmersiveMonitor *a3,
        __int64 *a4)
{
  char v4; // si
  char v6; // bl
  __int64 v7; // rax
  int v8; // eax
  struct IApplicationView *v9; // rdx
  int v10; // eax
  int v11; // eax
  struct IApplicationView *v12; // rdx
  __int64 v14[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IApplicationView *v16; // [rsp+48h] [rbp+10h] BYREF
  int v17; // [rsp+58h] [rbp+20h] BYREF

  v16 = a2;
  v4 = (char)a3;
  v6 = 0;
  v14[0] = 0LL;
  if ( a4 && (v7 = *a4, v14[0] = 0LL, v8 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v7 + 48))(a4, v14), v8 < 0) )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2577LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
      (const char *)(unsigned int)v8);
  }
  else if ( ApplicationViewHelpers::CanResizeView(
              (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))this,
              a2)
         && ApplicationViewHelpers::CanMaximizeView(
              (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))this,
              v9) )
  {
    LODWORD(v16) = 0;
    if ( v14[0] )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, SnapLayoutHelpers *, struct IApplicationView **))(*(_QWORD *)v14[0]
                                                                                                + 24LL))(
              v14[0],
              this,
              &v16);
      if ( v10 >= 0 )
      {
        if ( !(_DWORD)v16 )
        {
          goto LABEL_17;
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2592LL,
          (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
          (const char *)(unsigned int)v10);
      }
    }
    v17 = 0;
    v11 = (*(__int64 (__fastcall **)(SnapLayoutHelpers *, int *))(*(_QWORD *)this + 240LL))(this, &v17);
    if ( v11 >= 0 )
    {
      if ( !v17 )
      {
        goto LABEL_17;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2600LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
        (const char *)(unsigned int)v11);
    }
    if ( !v4 || !ApplicationViewHelpers::HasRootSwitchableOwner((struct IUnknown *)this, v12) )
    {
      if ( ApplicationViewHelpers::IsViewShownInSwitchers(this, v12) )
      {
        v6 = 1;
      }
    }
  }
LABEL_17:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v14);
  return v6;
}
