/*
 * XREFs of ?CancelPlacement@WindowArrangementView@@UEAAJXZ
 * Callers:
 *     ?TryInvokeBack@WindowArrangementView@@UEAAJXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?EnablePlaceModeDropFeedback@WindowArrangementView@@AEAAJW4EnablePlaceModeDropFeedbackMode@1@PEBUPlaceModeFeedbackTarget@@PEAUIDCompBatchAnimationCallback@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VWindowArrangementView@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_83894a20d7676cc7370719a196cbc3a9_::operator()
 *     CDCompBatchAnimationCallback_CreateInstance__lambda_83894a20d7676cc7370719a196cbc3a9___
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall WindowArrangementView::CancelPlacement(WindowArrangementView *this, volatile int *a2)
{
  char *v3; // rbx
  volatile int *v4; // rdx
  int v5; // eax
  unsigned int v6; // edi
  __int64 v7; // rdx
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+20h]
  __int64 v11; // [rsp+50h] [rbp+28h] BYREF
  char *v12; // [rsp+58h] [rbp+30h] BYREF
  WindowArrangementView *v13; // [rsp+60h] [rbp+38h] BYREF
  volatile int *v14; // [rsp+68h] [rbp+40h] BYREF

  if ( !*((_BYTE *)this + 268) && !*((_BYTE *)this + 266) )
  {
    v3 = (char *)this - 48;
    v14 = (volatile int *)((char *)this - 48);
    if ( this != (WindowArrangementView *)48 )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v3 + 68), a2);
    }
    v13 = (WindowArrangementView *)v3;
    if ( v3 )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v3 + 68), a2);
    }
    v11 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v11);
    v12 = v3;
    if ( v3 )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v3 + 68), v4);
    }
    v5 = CDCompBatchAnimationCallback_CreateInstance__lambda_83894a20d7676cc7370719a196cbc3a9_((__int64 *)&v12, &v11);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 554LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
        (const char *)(unsigned int)v5);
LABEL_17:
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v11);
      Microsoft::WRL::ComPtr<WindowArrangementView>::InternalRelease((volatile int **)&v13);
      Microsoft::WRL::ComPtr<WindowArrangementView>::InternalRelease(&v14);
      return v6;
    }
    v8 = WindowArrangementView::EnablePlaceModeDropFeedback((__int64)v3, 3, 0LL, v11);
    if ( v8 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 4) + 32LL))(*((_QWORD *)this + 4), 0LL, 0LL);
      *((_BYTE *)this + 268) = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        555LL,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
        (const char *)(unsigned int)v8);
      v5 = lambda_83894a20d7676cc7370719a196cbc3a9_::operator()(&v13);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 562LL;
        goto LABEL_14;
      }
    }
    v6 = 0;
    goto LABEL_17;
  }
  return 0LL;
}
