/*
 * XREFs of ?HandleWindowAction@CImmersiveWindowManager@@UEAAJPEAUIImmersiveApplicationInternal@@PEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4IWM_ACTION_TYPE@@PEAUITaskWindow@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleApplicationActivation@CImmersiveWindowManager@@AEAAJPEAUIImmersiveApplicationInternal@@PEAUHWND__@@@Z
 *     ?_HandleApplicationCreation@CImmersiveWindowManager@@AEAAJPEAUIImmersiveApplicationInternal@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUITaskWindow@@@Z
 *     ?_HandleApplicationPrecreation@CImmersiveWindowManager@@AEAAJPEAUIImmersiveApplicationInternal@@@Z
 *     ?_RemoveApplication@CImmersiveWindowManager@@AEAAJPEAUIImmersiveApplicationInternal@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CImmersiveWindowManager::HandleWindowAction(
        __int64 a1,
        void (__fastcall ***a2)(struct IImmersiveApplicationInternal *, GUID *, CImmersiveAppFinderByApplication *),
        HWND a3,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a4,
        int a5,
        struct ITaskWindow *a6)
{
  __int64 v7; // r8
  unsigned int v8; // r11d

  v7 = 0LL;
  v8 = -2147024809;
  if ( a5 <= 7 )
  {
    if ( a5 == 7 )
    {
      return ((unsigned int (__fastcall *)(_QWORD, HWND, _QWORD))(*a2)[7])(a2, a3, 0LL);
    }
    else
    {
      if ( a5 )
      {
        if ( a5 != 1 )
        {
          switch ( a5 )
          {
            case 2:
              return (unsigned int)CImmersiveWindowManager::_HandleApplicationActivation(
                                     (CImmersiveWindowManager *)(a1 - 160),
                                     a2,
                                     a3);
            case 5:
              return ((unsigned int (__fastcall *)(void (__fastcall ***)(struct IImmersiveApplicationInternal *, GUID *, CImmersiveAppFinderByApplication *), HWND, _QWORD, _QWORD))(*a2)[14])(
                       a2,
                       a3,
                       0LL,
                       0LL);
            case 6:
              return (unsigned int)CImmersiveWindowManager::_RemoveApplication(
                                     (CImmersiveWindowManager *)(a1 - 160),
                                     a2);
            default:
              return v8;
          }
        }
        goto LABEL_18;
      }
      return (unsigned int)CImmersiveWindowManager::_HandleApplicationCreation(
                             (IUnknown *)(a1 - 160),
                             (IUnknown *)a2,
                             a4,
                             a6);
    }
  }
  if ( a5 == 8 )
  {
    return (unsigned int)CImmersiveWindowManager::_HandleApplicationPrecreation((IUnknown *)(a1 - 160), (IUnknown *)a2);
  }
  if ( a5 == 9 || (unsigned int)(a5 - 10) <= 1 )
  {
LABEL_18:
    if ( a5 != 1 )
    {
      switch ( a5 )
      {
        case 9:
          v7 = 1LL;
          break;
        case 10:
          v7 = 2LL;
          break;
        case 11:
          v7 = 3LL;
          break;
      }
    }
    return ((unsigned int (__fastcall *)(void (__fastcall ***)(struct IImmersiveApplicationInternal *, GUID *, CImmersiveAppFinderByApplication *), struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, __int64, struct ITaskWindow *))(*a2)[6])(
             a2,
             a4,
             v7,
             a6);
  }
  return v8;
}
