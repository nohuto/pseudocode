/*
 * XREFs of ?_PrepareAppForActivation@CApplicationManager@@AEAAJW4IAM_ACTIVATE_APPLICATION_OPTION@@PEAUIImmersiveApplication@@PEAPEAUHWND__@@@Z
 * Callers:
 *     ?ActivateApplicationInternal@CApplicationManager@@UEAAJW4IAM_ACTIVATE_APPLICATION_OPTION@@PEAUIImmersiveApplication@@@Z
 * Callees:
 *     ??$_FindFirstApplication@VCImmersiveAppFinderByApplication@@@CApplicationManager@@AEAAJAEBVCImmersiveAppFinderByApplication@@PEAPEAUIImmersiveApplicationInternal@@PEA_K@Z
 *     ?_ForgetApplicationNoLock@CApplicationManager@@AEAAXPEAUIImmersiveApplicationInternal@@W4ForgetReason@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CApplicationManager::_PrepareAppForActivation(
        CApplicationManager *a1,
        unsigned int a2,
        __int64 a3,
        _QWORD *a4)
{
  int First; // ebx
  int v9; // eax
  void (__fastcall ***v11)(struct IImmersiveApplicationInternal *, GUID *, CImmersiveAppFinderByApplication *); // [rsp+40h] [rbp+20h] BYREF
  __int64 v12; // [rsp+58h] [rbp+38h] BYREF

  if ( a4 )
  {
    *a4 = 0LL;
  }
  if ( *((_DWORD *)a1 + 240) == 2 )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v11);
    v12 = a3;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v12);
    First = CApplicationManager::_FindFirstApplication<CImmersiveAppFinderByApplication>((__int64)a1, &v12, &v11, 0LL);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v12);
    if ( First >= 0 )
    {
      v9 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64 *))(*v11)[39])(v11, a2, &v12);
      First = v9;
      if ( v9 == -2147023598 )
      {
        CApplicationManager::_ForgetApplicationNoLock(a1, v11, 1u);
      }
      else if ( v9 >= 0 && a4 )
      {
        *a4 = v12;
      }
    }
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v11);
  }
  else
  {
    return (unsigned int)-2147024891;
  }
  return (unsigned int)First;
}
