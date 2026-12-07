/*
 * XREFs of ??1CompactOverlayPositioner@@UEAA@XZ
 * Callers:
 *     ??_GCompactOverlayPositioner@@UEAAPEAXI@Z
 * Callees:
 *     ??1CImmersiveShellComponent@@UEAA@XZ
 *     ??1EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAA@XZ
 *     ?clear@?$list@UViewSizeConstraintsPair@@V?$allocator@UViewSizeConstraintsPair@@@std@@@std@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CompactOverlayPositioner::~CompactOverlayPositioner(CompactOverlayPositioner *this)
{
  _QWORD **v2; // rax
  _QWORD *v3; // rsi
  __int64 v4; // rcx
  _QWORD *v5; // rbx

  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 67);
  OverlayModeTelemetry::EnterCompactOverlayModeForView::~EnterCompactOverlayModeForView((volatile signed __int32 **)this + 27);
  std::list<ViewSizeConstraintsPair>::clear((__int64)this + 184);
  operator delete(*((_QWORD *)this + 23));
  std::list<ViewSizeConstraintsPair>::clear((__int64)this + 168);
  operator delete(*((_QWORD *)this + 21));
  v2 = (_QWORD **)*((_QWORD *)this + 19);
  v3 = *v2;
  *v2 = v2;
  *(_QWORD *)(*((_QWORD *)this + 19) + 8LL) = *((_QWORD *)this + 19);
  *((_QWORD *)this + 20) = 0LL;
  v4 = *((_QWORD *)this + 19);
  if ( v3 != (_QWORD *)v4 )
  {
    do
    {
      v5 = (_QWORD *)*v3;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v3 + 2);
      operator delete((__int64)v3);
      v4 = *((_QWORD *)this + 19);
      v3 = v5;
    }
    while ( v5 != (_QWORD *)v4 );
  }
  operator delete(v4);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 18);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 17);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 16);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 15);
  *((_DWORD *)this + 29) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((CompactOverlayPositioner *)((char *)this + 24));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 2);
}
