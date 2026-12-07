/*
 * XREFs of ??1TouchpadActionsGestureHandler@@UEAA@XZ
 * Callers:
 *     ??_GTouchpadActionsGestureHandler@@UEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall TouchpadActionsGestureHandler::~TouchpadActionsGestureHandler(TouchpadActionsGestureHandler *this)
{
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 4);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 3);
  *((_DWORD *)this + 5) = -1073741823;
}
