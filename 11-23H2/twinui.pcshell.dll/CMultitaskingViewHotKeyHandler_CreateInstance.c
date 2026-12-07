/*
 * XREFs of ?CMultitaskingViewHotKeyHandler_CreateInstance@@YAJPEAUIImmersiveWindowMessageService@@PEAUIImmersiveMonitorManager@@PEAUIMultitaskingViewTaskScheduler@@PEAUIApplicationViewCollection@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_CreateHotKeyHandler@CMultitaskingViewServiceProvider@@AEAAJXZ
 * Callees:
 *     ??$MakeAndInitialize@VCMultitaskingViewHotKeyHandler@@V1@AEAPEAUIImmersiveWindowMessageService@@AEAPEAUIImmersiveMonitorManager@@AEAPEAUIMultitaskingViewTaskScheduler@@AEAPEAUIApplicationViewCollection@@@Details@WRL@Microsoft@@YAJPEAPEAVCMultitaskingViewHotKeyHandler@@AEAPEAUIImmersiveWindowMessageService@@AEAPEAUIImmersiveMonitorManager@@AEAPEAUIMultitaskingViewTaskScheduler@@AEAPEAUIApplicationViewCollection@@@Z
 *     ?InternalRelease@?$ComPtr@VPositionAdjustmentHistory@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     InlineIsEqualGUID
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMultitaskingViewHotKeyHandler_CreateInstance(
        struct IImmersiveWindowMessageService *a1,
        struct IImmersiveMonitorManager *a2,
        struct IMultitaskingViewTaskScheduler *a3,
        struct IApplicationViewCollection *a4,
        const struct _GUID *a5,
        void **a6)
{
  void **v6; // rdi
  int v7; // eax
  int v8; // ebx
  _DWORD *v9; // rcx
  _DWORD *v10; // rcx
  void **v11; // rcx
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  void *v15; // r8
  void **v16; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  struct IImmersiveWindowMessageService *v18; // [rsp+50h] [rbp+20h] BYREF
  struct IImmersiveMonitorManager *v19; // [rsp+58h] [rbp+28h] BYREF
  struct IMultitaskingViewTaskScheduler *v20; // [rsp+60h] [rbp+30h] BYREF
  struct IApplicationViewCollection *v21; // [rsp+68h] [rbp+38h] BYREF

  v21 = a4;
  v20 = a3;
  v19 = a2;
  v18 = a1;
  v6 = a6;
  *a6 = 0LL;
  a6 = 0LL;
  Microsoft::WRL::ComPtr<PositionAdjustmentHistory>::InternalRelease((volatile int **)&a6);
  v7 = Microsoft::WRL::Details::MakeAndInitialize<CMultitaskingViewHotKeyHandler,CMultitaskingViewHotKeyHandler,IImmersiveWindowMessageService * &,IImmersiveMonitorManager * &,IMultitaskingViewTaskScheduler * &,IApplicationViewCollection * &>(
         (volatile int **)&a6,
         &v18,
         &v19,
         &v20,
         &v21);
  v8 = v7;
  if ( v7 < 0 )
  {
    v13 = (unsigned int)v7;
    v14 = 262LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewhotkeyhandler.cpp",
      (const char *)v13);
    goto LABEL_7;
  }
  *v6 = 0LL;
  if ( InlineIsEqualGUID(&GUID_1ac62032_7c9f_4d34_8191_c44d7d759dfe, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    v16 = a6;
    *v6 = a6;
    (*((void (__fastcall **)(void **))*v16 + 1))(v16);
    v8 = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v9, v9) )
    {
      v11 = a6;
      *v6 = a6;
LABEL_5:
      v8 = 0;
      (*((void (__fastcall **)(void **))*v11 + 1))(v11);
      goto LABEL_6;
    }
    if ( InlineIsEqualGUID(v10, &GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0, a6 + 1) )
    {
      *v6 = v15;
      v11 = (void **)v15;
      goto LABEL_5;
    }
    v8 = -2147467262;
  }
LABEL_6:
  if ( v8 < 0 )
  {
    v13 = (unsigned int)v8;
    v14 = 263LL;
    goto LABEL_14;
  }
LABEL_7:
  Microsoft::WRL::ComPtr<PositionAdjustmentHistory>::InternalRelease((volatile int **)&a6);
  return (unsigned int)v8;
}
