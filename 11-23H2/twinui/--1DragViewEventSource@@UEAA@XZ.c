/*
 * XREFs of ??1DragViewEventSource@@UEAA@XZ @ 0x18008CB00
 * Callers:
 *     ??_GDragViewEventSource@@UEAAPEAXI@Z @ 0x18008CAC0 (--_GDragViewEventSource@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 */

void __fastcall DragViewEventSource::~DragViewEventSource(DragViewEventSource *this)
{
  HSTRING v2; // rcx
  HSTRING v3; // rcx

  v2 = (HSTRING)*((_QWORD *)this + 10);
  if ( v2 )
    WindowsDeleteString(v2);
  v3 = (HSTRING)*((_QWORD *)this + 9);
  if ( v3 )
    WindowsDeleteString(v3);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 8);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 7);
  *((_DWORD *)this + 13) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 5);
}
