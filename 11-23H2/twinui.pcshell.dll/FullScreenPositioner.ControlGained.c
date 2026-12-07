/*
 * XREFs of ?ControlGained@FullScreenPositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?ControlGainedHelper@FullScreenPositioner@@AEAAXPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIPresentationRequestedArgs@@0@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
void __fastcall FullScreenPositioner::ControlGained(
        __int64 a1,
        __int64 *a2,
        int a3,
        __int64 a4,
        struct IPresentationRequestedArgs *a5)
{
  __int64 v7; // rax
  void (*v8)(void); // rax
  const char *v9; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 (__fastcall ***v11)(ApplicationViewHelpers *, GUID *, __int64 *); // [rsp+48h] [rbp+10h] BYREF

  v7 = *a2;
  v11 = 0LL;
  v8 = *(void (**)(void))(v7 + 32);
  try
  {
    v8();
    FullScreenPositioner::ControlGainedHelper((__int64 *)(a1 - 120), v11, a3, a5, 0LL);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v11);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x245,
      (__int64)"pcshell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
      v9);
  }
}
