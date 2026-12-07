/*
 * XREFs of ?CVirtualDesktopSwitcherService_CreateInstance@@YAJPEAUIMultitaskingViewTaskScheduler@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_InitChildServices@CMultitaskingViewServiceProvider@@AEAAJXZ
 * Callees:
 *     ??$MakeAndInitialize@VCVirtualDesktopSwitcherService@@V1@AEAPEAUIMultitaskingViewTaskScheduler@@@Details@WRL@Microsoft@@YAJPEAPEAVCVirtualDesktopSwitcherService@@AEAPEAUIMultitaskingViewTaskScheduler@@@Z
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCWRLObjectWithSite@@@Details@23@UIVirtualDesktopSwitcherService@@UIVirtualDesktopSwitcherInvoker@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIHolographicViewTransitionNotification@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     InlineIsEqualGUID
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVirtualDesktopSwitcherService_CreateInstance(
        struct IMultitaskingViewTaskScheduler *a1,
        const struct _GUID *a2,
        CVirtualDesktopSwitcherService **a3)
{
  int v4; // eax
  volatile int *v5; // rdx
  int CanCastTo; // ebx
  CVirtualDesktopSwitcherService *v7; // rdi
  _DWORD *v8; // rcx
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IMultitaskingViewTaskScheduler *v13; // [rsp+30h] [rbp+8h] BYREF
  CVirtualDesktopSwitcherService *v14; // [rsp+38h] [rbp+10h] BYREF

  v13 = a1;
  *a3 = 0LL;
  v14 = 0LL;
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopSwitcherService,CVirtualDesktopSwitcherService,IMultitaskingViewTaskScheduler * &>(
         &v14,
         (__int64 *)&v13);
  CanCastTo = v4;
  v7 = v14;
  if ( v4 < 0 )
  {
    v10 = (unsigned int)v4;
    v11 = 112LL;
  }
  else
  {
    *a3 = 0LL;
    if ( !v7 )
    {
      goto LABEL_7;
    }
    if ( InlineIsEqualGUID(&GUID_f2943afe_cab3_4172_b1e9_59ba203c4a47, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a3 = v7;
      (*(void (__fastcall **)(CVirtualDesktopSwitcherService *))(*(_QWORD *)v7 + 8LL))(v7);
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IVirtualDesktopSwitcherService,IVirtualDesktopSwitcherInvoker>::CanCastTo(
                    (__int64)v7,
                    v8,
                    a3);
      if ( CanCastTo >= 0 )
      {
        (*(void (__fastcall **)(CVirtualDesktopSwitcherService *))(*(_QWORD *)*a3 + 8LL))(*a3);
      }
    }
    if ( CanCastTo >= 0 )
    {
LABEL_7:
      CanCastTo = 0;
      goto LABEL_8;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1552LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/com.h",
      (const char *)(unsigned int)CanCastTo);
    v10 = (unsigned int)CanCastTo;
    v11 = 113LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"pcshell\\twinui\\multitaskingview\\lib\\virtualdesktopswitcherservice.cpp",
    (const char *)v10);
LABEL_8:
  if ( v7 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::Release(
      (__int64)v7,
      v5);
  }
  return (unsigned int)CanCastTo;
}
