/*
 * XREFs of ?_OnUnmanagedWin32ViewAdded@HolographicPositioner@@AEAAJPEAUIApplicationView@@PEAUIWin32ApplicationView@@@Z
 * Callers:
 *     ?OnApplicationViewChanged@HolographicPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callees:
 *     ?_EvaluateTakingControlOfWin32Slate@HolographicPositioner@@AEAAJPEAUIApplicationView@@PEAUIWin32ApplicationView@@_N@Z
 *     ?_IsDisplayContextHolographic@HolographicPositioner@@AEAA_NXZ
 *     ?_IsViewWin32Slate@HolographicPositioner@@CA_NPEAUIApplicationView@@W4FRAMEWORK_VIEW_TYPE@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall HolographicPositioner::_OnUnmanagedWin32ViewAdded(
        HolographicPositioner *this,
        struct IApplicationView *a2,
        struct IWin32ApplicationView *a3)
{
  __int64 v3; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // r8
  int v12; // ebx
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v15; // [rsp+38h] [rbp+10h] BYREF

  v3 = *(_QWORD *)a2;
  v15 = 6;
  if ( (*(int (__fastcall **)(struct IApplicationView *, unsigned int *))(v3 + 400))(a2, &v15) < 0 )
  {
    return 0LL;
  }
  if ( v15 != 1 )
  {
    if ( HolographicPositioner::_IsDisplayContextHolographic(this, v7, v8, v9)
      && HolographicPositioner::_IsViewWin32Slate((void (__fastcall ***)(_QWORD, GUID *, _QWORD *))a2, v15, v10) )
    {
      v12 = HolographicPositioner::_EvaluateTakingControlOfWin32Slate(this, a2, a3, 1);
      if ( v12 < 0 )
      {
        v13 = 2270LL;
        goto LABEL_7;
      }
    }
    return 0LL;
  }
  v12 = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *, __int64))(**((_QWORD **)this + 32) + 24LL))(
          *((_QWORD *)this + 32),
          a2,
          5LL);
  if ( v12 >= 0 )
  {
    return 0LL;
  }
  v13 = 2262LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v13,
    (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
    (const char *)(unsigned int)v12);
  return (unsigned int)v12;
}
