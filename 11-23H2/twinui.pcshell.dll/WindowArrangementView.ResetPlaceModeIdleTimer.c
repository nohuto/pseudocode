/*
 * XREFs of ?ResetPlaceModeIdleTimer@WindowArrangementView@@AEAAXXZ
 * Callers:
 *     ?ShowPlaceModeFeedback@WindowArrangementView@@UEAAJW4PlaceModeFeedbackType@@PEAUtagPOINT@@_N@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VWindowArrangementView@@@WRL@Microsoft@@IEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_af32df4a401f889ca6e3593a0d1a6fcf___
 */

void __fastcall WindowArrangementView::ResetPlaceModeIdleTimer(WindowArrangementView *this)
{
  __int64 *v1; // rdi
  volatile int *v3; // rdx
  Microsoft::WRL::Details *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  volatile int *v9; // [rsp+30h] [rbp+8h] BYREF
  volatile int *v10; // [rsp+38h] [rbp+10h] BYREF

  v1 = (__int64 *)((char *)this + 136);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 17);
  v10 = (volatile int *)this;
  v4 = (WindowArrangementView *)((char *)this + 68);
  if ( this )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference(v4, v3);
  }
  v9 = (volatile int *)this;
  if ( this )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference(v4, v3);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v1);
  v7 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_af32df4a401f889ca6e3593a0d1a6fcf___(
         v6,
         v5,
         (__int64)v1,
         &v9);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      632LL,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
      (const char *)(unsigned int)v7);
  }
  Microsoft::WRL::ComPtr<WindowArrangementView>::InternalRelease(&v9);
  Microsoft::WRL::ComPtr<WindowArrangementView>::InternalRelease(&v10);
}
