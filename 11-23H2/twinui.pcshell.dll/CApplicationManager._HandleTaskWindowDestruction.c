/*
 * XREFs of ?_HandleTaskWindowDestruction@CApplicationManager@@AEAAXAEBVCTaskWindowFinder@@@Z
 * Callers:
 *     ?_HandleViewEvent@CApplicationManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 * Callees:
 *     ??$_FindFirstApplication@VCImmersiveAppFinderByTaskWindow@@@CApplicationManager@@AEAAJAEBVCImmersiveAppFinderByTaskWindow@@PEAPEAUIImmersiveApplicationInternal@@PEA_K@Z
 *     ??$GetAppPosition@VCImmersiveAppFinderByTaskWindow@@@?$CActivationBasedCollection@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@QEBAJAEBVCImmersiveAppFinderByTaskWindow@@_KPEA_K@Z
 *     ?_RemoveWindowFromGlom@CApplicationManager@@AEAA_NAEBVCTaskWindowFinder@@PEAUIImmersiveApplicationInternal@@W4RemoveWindowReason@1@PEAPEAUITaskWindow@@@Z
 *     ?_UpdatePerApplicationDataIfNeeded@CApplicationManager@@AEAAXPEAUIImmersiveApplicationInternal@@PEAUITaskWindow@@W4UpdateAppDataReason@1@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
void __fastcall CApplicationManager::_HandleTaskWindowDestruction(
        CApplicationManager *this,
        const struct CTaskWindowFinder *a2)
{
  char *v4; // r15
  __int64 v5; // r8
  bool v6; // bl
  __int64 v7; // rbx
  __int64 v8; // r12
  void (__fastcall ***v9)(struct IImmersiveApplicationInternal *, GUID *, CImmersiveAppFinderByApplication *); // rbx
  void (__fastcall *v10)(struct IImmersiveApplicationInternal *, GUID *, CImmersiveAppFinderByApplication *); // rdi
  bool v11; // bl
  __int64 v12; // r9
  __int64 v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h] BYREF
  char v15; // [rsp+40h] [rbp-10h]
  int v16; // [rsp+48h] [rbp-8h]
  void (__fastcall ***v17)(struct IImmersiveApplicationInternal *, GUID *, CImmersiveAppFinderByApplication *); // [rsp+90h] [rbp+40h] BYREF
  struct IUnknown *v18; // [rsp+98h] [rbp+48h] BYREF
  __int64 v19; // [rsp+A0h] [rbp+50h] BYREF

  v17 = 0LL;
  v18 = 0LL;
  v4 = (char *)this + 704;
  v13 = *(_QWORD *)a2;
  v14 = *((_QWORD *)a2 + 1);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v14);
  v15 = *((_BYTE *)a2 + 16);
  v16 = 1;
  v6 = (int)CActivationBasedCollection<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>::GetAppPosition<CImmersiveAppFinderByTaskWindow>(
              (__int64)v4,
              (__int64)&v13,
              v5,
              &v19) >= 0;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v14);
  if ( v6 )
  {
    v7 = *((_QWORD *)this + 89);
    v8 = v19;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v17);
    (***(void (__fastcall ****)(_QWORD, GUID *, _QWORD))(v7 + 8 * v8))(
      *(_QWORD *)(v7 + 8 * v8),
      &GUID_c9301630_27da_428e_a432_0a5e49c0ffee,
      &v17);
    v9 = v17;
    v10 = (*v17)[10];
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v18);
    if ( ((unsigned int (__fastcall *)(_QWORD, const struct CTaskWindowFinder *, struct IUnknown **))v10)(v9, a2, &v18) == 6 )
    {
      (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v4 + 16LL))(v4, v8);
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v17);
    v13 = *(_QWORD *)a2;
    v14 = *((_QWORD *)a2 + 1);
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v14);
    v15 = *((_BYTE *)a2 + 16);
    v16 = 1;
    v11 = (int)CApplicationManager::_FindFirstApplication<CImmersiveAppFinderByTaskWindow>(
                 (__int64)this,
                 (__int64)&v13,
                 &v17,
                 &v19) >= 0;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v14);
    if ( v11 )
    {
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v18);
      CApplicationManager::_RemoveWindowFromGlom(this, (__int64)a2, v17, v12, &v18);
    }
  }
  if ( v17 )
  {
    CApplicationManager::_UpdatePerApplicationDataIfNeeded(
      (__int64)this,
      (int (__fastcall ***)(_QWORD, GUID *, __int64 *))v17,
      v18);
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v18);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v17);
}
