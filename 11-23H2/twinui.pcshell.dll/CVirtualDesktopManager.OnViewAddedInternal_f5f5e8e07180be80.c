/*
 * XREFs of ?OnViewAddedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z
 * Callers:
 *     ?OnViewAddedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     CVirtualDesktopManager::_OnViewAdded__lambda_39dd6a772f697446fffa4b3e918b8dc3___
 */

__int64 __fastcall CVirtualDesktopManager::OnViewAddedInternal(
        CVirtualDesktopManager *this,
        struct IApplicationView *a2,
        struct IVirtualDesktop *a3)
{
  unsigned int v4; // ebx
  __int64 v6; // rdx
  int v7[2]; // [rsp+20h] [rbp-28h] BYREF
  struct IApplicationView **v8; // [rsp+28h] [rbp-20h]
  struct IVirtualDesktop **v9; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct IApplicationView *v11; // [rsp+58h] [rbp+10h] BYREF
  struct IVirtualDesktop *v12; // [rsp+60h] [rbp+18h] BYREF

  v12 = a3;
  v11 = a2;
  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, struct IVirtualDesktop *))(**((_QWORD **)this + 12) + 32LL))(
          *((_QWORD *)this + 12),
          a3) )
  {
    v4 = -2147024809;
    v6 = 1246LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)v4);
    return v4;
  }
  v8 = &v11;
  *(_QWORD *)v7 = (char *)this - 8;
  v9 = &v12;
  v4 = CVirtualDesktopManager::_OnViewAdded__lambda_39dd6a772f697446fffa4b3e918b8dc3___(
         (CVirtualDesktopManager *)((char *)this - 8),
         v11,
         (_QWORD **)v7);
  if ( (v4 & 0x80000000) != 0 )
  {
    v6 = 1252LL;
    goto LABEL_6;
  }
  return v4;
}
