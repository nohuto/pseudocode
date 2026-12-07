/*
 * XREFs of ?RuntimeClassInitialize@CVirtualDesktopSoftLandingHandler@@QEAAJPEAUIApplicationViewCollection@@PEAUIVirtualDesktopNotificationServicePrivate@@PEAUIVirtualDesktopRegistryHelpers@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCVirtualDesktopSoftLandingHandler@@V1@AEAPEAUIApplicationViewCollection@@AEAPEAUIVirtualDesktopNotificationServicePrivate@@AEAPEAUIVirtualDesktopRegistryHelpers@@@Details@WRL@Microsoft@@YAJPEAPEAVCVirtualDesktopSoftLandingHandler@@AEAPEAUIApplicationViewCollection@@AEAPEAUIVirtualDesktopNotificationServicePrivate@@AEAPEAUIVirtualDesktopRegistryHelpers@@@Z
 * Callees:
 *     ??$Register@UIVirtualDesktopNotificationServicePrivate@@P81@EAAJPEAUIVirtualDesktopNotification@@PEAK@_EP81@EAAJK@_EPEAVCVirtualDesktopSoftLandingHandler@@@SmartCookie@@QEAAJPEAUIVirtualDesktopNotificationServicePrivate@@P81@EAAJPEAUIVirtualDesktopNotification@@PEAK@_EP81@EAAJK@_EPEAVCVirtualDesktopSoftLandingHandler@@@Z
 *     ??4?$com_ptr_t@UIApplicationViewCollection@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUIApplicationViewCollection@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVirtualDesktopSoftLandingHandler::RuntimeClassInitialize(
        CVirtualDesktopSoftLandingHandler *this,
        struct IApplicationViewCollection *a2,
        struct IVirtualDesktopNotificationServicePrivate *a3,
        struct IVirtualDesktopRegistryHelpers *a4)
{
  __int64 v7; // rdi
  int v8; // eax
  __int64 v9; // r8
  unsigned int v10; // edi
  int v11; // eax
  unsigned int v12; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  wil::com_ptr_t<IApplicationViewCollection,wil::err_returncode_policy>::operator=((__int64 *)this + 5, (__int64)a2);
  v7 = *((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = a4;
  if ( a4 )
  {
    (*(void (__fastcall **)(struct IVirtualDesktopRegistryHelpers *))(*(_QWORD *)a4 + 8LL))(a4);
  }
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 5) + 96LL))(
         *((_QWORD *)this + 5),
         ((unsigned __int64)this + 16) & -(__int64)(this != 0LL),
         (char *)this + 48);
  v10 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      144LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopsoftlandinghandler.cpp",
      (const char *)(unsigned int)v8);
    return v10;
  }
  else
  {
    v11 = ___Register_UIVirtualDesktopNotificationServicePrivate__P81_EAAJPEAUIVirtualDesktopNotification__PEAK__EP81_EAAJK__EPEAVCVirtualDesktopSoftLandingHandler___SmartCookie__QEAAJPEAUIVirtualDesktopNotificationServicePrivate__P81_EAAJPEAUIVirtualDesktopNotification__PEAK__EP81_EAAJK__EPEAVCVirtualDesktopSoftLandingHandler___Z(
            (__int64)this + 56,
            (__int64)a3,
            v9);
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        148LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopsoftlandinghandler.cpp",
        (const char *)(unsigned int)v11);
      return v12;
    }
    else
    {
      return 0LL;
    }
  }
}
