/*
 * XREFs of ?_OnManagedWin32AppFocusGained@HolographicPositioner@@AEAAJPEAUIApplicationView@@PEAUIWin32ApplicationView@@@Z
 * Callers:
 *     ?OnApplicationViewChanged@HolographicPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callees:
 *     ?_FindViewHostItem@HolographicPositioner@@AEAA?AV?$ComPtr@UIViewHostItem@Holographic@Shell@Internal@Windows@@@WRL@Microsoft@@PEAUIApplicationView@@@Z
 *     ?_HandleControlLostForView@HolographicPositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?_IsDisplayContextHolographic@HolographicPositioner@@AEAA_NXZ
 *     ?_RaiseRequestNavigateToView@HolographicPositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?IsHolographicWin32SlatesFeatureEnabled@@YA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall HolographicPositioner::_OnManagedWin32AppFocusGained(
        HolographicPositioner *this,
        __int64 (__fastcall ***a2)(struct IApplicationView *, GUID *, __int64 *),
        struct IWin32ApplicationView *a3)
{
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rcx
  _QWORD v15[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IWin32ApplicationView *v17; // [rsp+50h] [rbp+18h] BYREF
  int v18; // [rsp+58h] [rbp+20h] BYREF

  v17 = a3;
  HolographicPositioner::_FindViewHostItem((__int64)this, v15, (__int64)a2);
  if ( v15[0] )
  {
    v18 = 6;
    v5 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *), int *))(*a2)[50])(
           a2,
           &v18);
    v8 = v5;
    if ( v5 < 0 )
    {
      v9 = 2194LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v9,
        (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
        (const char *)(unsigned int)v5);
      goto LABEL_16;
    }
    if ( v18 )
    {
      if ( v18 == 1 )
      {
        LOBYTE(v17) = 0;
        if ( (*(int (__fastcall **)(_QWORD, struct IWin32ApplicationView **))(*(_QWORD *)v15[0] + 80LL))(v15[0], &v17) >= 0
          && !(_BYTE)v17 )
        {
          v5 = HolographicPositioner::_RaiseRequestNavigateToView(this, a2);
          v8 = v5;
          if ( v5 < 0 )
          {
            v9 = 2210LL;
            goto LABEL_14;
          }
        }
      }
    }
    else if ( IsHolographicWin32SlatesFeatureEnabled(0LL, v6, v7) )
    {
      if ( !HolographicPositioner::_IsDisplayContextHolographic(this, v10, v11, v12) )
      {
        v5 = HolographicPositioner::_HandleControlLostForView(this, (struct IApplicationView *)a2);
        v8 = v5;
        if ( v5 < 0 )
        {
          v9 = 2225LL;
          goto LABEL_14;
        }
      }
    }
  }
  v8 = 0;
LABEL_16:
  v13 = v15[0];
  if ( v15[0] )
  {
    v15[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return v8;
}
