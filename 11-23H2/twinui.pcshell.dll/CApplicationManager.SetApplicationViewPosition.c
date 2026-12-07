/*
 * XREFs of ?SetApplicationViewPosition@CApplicationManager@@UEAAJPEAUIImmersiveApplication@@PEAUIApplicationViewPosition@@W4SET_IMM_APP_POS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_FindFirstApplication@VCImmersiveAppFinderByApplication@@@CApplicationManager@@AEAAJAEBVCImmersiveAppFinderByApplication@@PEAPEAUIImmersiveApplicationInternal@@PEA_K@Z
 *     ?_SetViewPositionHelper@CApplicationManager@@AEAAJPEAUIApplicationViewPosition@@PEBUAPPLICATION_VIEW_DATA_UPDATE@@PEAUIApplicationViewTitlebarConfiguration@@W4SET_IMM_APP_POS@@W4SESSION_IDLE_STATE@@PEAPEAXPEAUAPPLICATION_FRAME_CHROME_CHANGE_DATA@@W4APPLICATION_VIEW_CLOAK_TYPE@@W4ZBID@@PEAUIImmersiveApplication@@PEAUIImmersiveApplicationInternal@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CApplicationManager::SetApplicationViewPosition(__int64 a1, _QWORD **a2, __int64 a3, int a4)
{
  int First; // edi
  int (__fastcall *v9)(_QWORD **, GUID *, struct ISyncIAMEventHandler **); // rbx
  __int64 v11; // [rsp+20h] [rbp-40h]
  __int64 v12; // [rsp+28h] [rbp-38h]
  __int64 v13; // [rsp+40h] [rbp-20h]
  struct ISyncIAMEventHandler *v14; // [rsp+90h] [rbp+30h] BYREF
  _QWORD **v15; // [rsp+98h] [rbp+38h] BYREF

  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v14 = 0LL;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v14);
  v15 = a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v15);
  First = CApplicationManager::_FindFirstApplication<CImmersiveAppFinderByApplication>(a1 - 216, &v15, &v14, 0LL);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v15);
  if ( First >= 0 )
  {
    LODWORD(v13) = 1;
    LODWORD(v12) = *(_DWORD *)(a1 + 744);
    LODWORD(v11) = a4;
    CApplicationManager::_SetViewPositionHelper(
      (CApplicationManager *)(a1 - 216),
      a3,
      0LL,
      0LL,
      v11,
      v12,
      0LL,
      0LL,
      v13,
      0,
      (__int64)a2,
      v14);
  }
  else if ( !a3 && a4 == 2050 )
  {
    v9 = (int (__fastcall *)(_QWORD **, GUID *, struct ISyncIAMEventHandler **))**a2;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v14);
    if ( v9(a2, &GUID_c9301630_27da_428e_a432_0a5e49c0ffee, &v14) >= 0 )
    {
      First = (*(__int64 (__fastcall **)(struct ISyncIAMEventHandler *, __int64))(*(_QWORD *)v14 + 600LL))(v14, 1LL);
    }
  }
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v14);
  return (unsigned int)First;
}
