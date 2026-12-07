/*
 * XREFs of ??B?$ComPtrRef@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIVirtualDesktop@@XZ
 * Callers:
 *     ?_RemoveDesktop@CVirtualDesktopHotkeyHandler@@AEAAJXZ
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 *__fastcall Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IVirtualDesktop>>::operator IVirtualDesktop * *(
        __int64 **a1)
{
  __int64 *v1; // rbx

  v1 = *a1;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(*a1);
  return v1;
}
