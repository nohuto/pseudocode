/*
 * XREFs of ?SetPlaceModeIdleAnimationEnabled@WindowArrangementView@@AEAAX_N@Z
 * Callers:
 *     ?MovePlacement@WindowArrangementView@@UEAAXW4PlaceModeKey@@@Z
 *     ?ShowPlaceModeFeedback@WindowArrangementView@@UEAAJW4PlaceModeFeedbackType@@PEAUtagPOINT@@_N@Z
 *     ?TickPlaceModeIdleAnimation@WindowArrangementView@@AEAAJXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VWindowArrangementView@@@WRL@Microsoft@@IEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_4852e8c5575c21ffaf507ee455e63cdf___
 */

void __fastcall WindowArrangementView::SetPlaceModeIdleAnimationEnabled(WindowArrangementView *this, volatile int *a2)
{
  Microsoft::WRL::Details *v3; // rcx
  int v4; // edi
  __int64 v5; // rcx
  unsigned int v6; // edx
  int v7; // eax
  char v8; // bl
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  volatile int *v10; // [rsp+40h] [rbp+18h] BYREF
  volatile int *v11; // [rsp+48h] [rbp+20h] BYREF

  if ( (_BYTE)a2 )
  {
    v11 = (volatile int *)this;
    v3 = (WindowArrangementView *)((char *)this + 68);
    if ( this )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference(v3, a2);
    }
    v4 = *((_DWORD *)this + 77);
    v10 = (volatile int *)this;
    Microsoft::WRL::Details::SafeUnknownIncrementReference(v3, a2);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 17);
    v6 = 3000;
    if ( !v4 )
    {
      v6 = 1500;
    }
    v7 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_4852e8c5575c21ffaf507ee455e63cdf___(
           v5,
           v6,
           (__int64)this + 136,
           &v10);
    if ( v7 >= 0 )
    {
      v8 = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        613LL,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
        (const char *)(unsigned int)v7);
      v8 = 0;
    }
    Microsoft::WRL::ComPtr<WindowArrangementView>::InternalRelease(&v10);
    if ( v8 )
    {
      *((_DWORD *)this + 74) = 1;
    }
    Microsoft::WRL::ComPtr<WindowArrangementView>::InternalRelease(&v11);
  }
  else
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 17);
    *((_DWORD *)this + 74) = 0;
  }
}
