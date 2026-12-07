/*
 * XREFs of ?FireVirtualDesktopSwitchedEvent@CVirtualDesktopManager@@AEAAJPEAUIVirtualDesktop@@W4VirtualDesktopSwitchType@@@Z
 * Callers:
 *     ?SwitchDesktopInternalPrivate@CVirtualDesktopManager@@AEAAJPEAUIVirtualDesktop@@W4VirtualDesktopSwitchType@@@Z
 *     ?SwitchDesktopWithAnimationInternal@CVirtualDesktopManager@@AEAAJPEAUIVirtualDesktop@@W4VirtualDesktopSwitchType@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_VDBugFixes@@@details@wil@@QEAA_NXZ
 *     ?GetSwitcherType@CVirtualDesktopManager@@AEAA?AW4SwitcherType@VirtualDesktop@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CVirtualDesktopManager::FireVirtualDesktopSwitchedEvent(
        __int64 a1,
        int (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        unsigned int a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  int *v8; // r9
  int (__fastcall **v9)(_QWORD, GUID *, __int64 *); // rax
  HWND DesktopWindow; // rax
  HWND v11; // rax
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v15[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v17; // [rsp+58h] [rbp+20h] BYREF

  if ( (unsigned int)CVirtualDesktopManager::GetSwitcherType(a1) )
  {
    return 0LL;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_VDBugFixes>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_VDBugFixes>::GetImpl'::`2'::impl,
         v6,
         v7,
         v8) )
  {
    v9 = *a2;
    v15[0] = 0LL;
    if ( (*v9)(a2, &GUID_a871910e_6cc0_4e65_8b9b_458ce9115e30, v15) >= 0 )
    {
      v17 = 0;
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v15[0] + 56LL))(v15[0], &v17) >= 0 && !v17 && !a3 )
      {
        DesktopWindow = GetDesktopWindow();
        NotifyWinEvent(0x800Cu, DesktopWindow, 0, 0);
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v15);
  }
  else if ( !a3 )
  {
    v11 = GetDesktopWindow();
    NotifyWinEvent(0x800Cu, v11, 0, 0);
  }
  v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 128) + 96LL))(
          *(_QWORD *)(a1 + 128),
          a2,
          a3);
  v13 = v12;
  if ( v12 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1552LL,
    (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
    (const char *)(unsigned int)v12);
  return v13;
}
