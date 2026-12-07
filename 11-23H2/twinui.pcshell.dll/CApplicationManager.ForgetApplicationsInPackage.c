/*
 * XREFs of ?ForgetApplicationsInPackage@CApplicationManager@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_DeleteApplicationData@CApplicationManager@@AEAAJPEBG@Z
 *     ?_ForgetApplicationNoLock@CApplicationManager@@AEAAXPEAUIImmersiveApplicationInternal@@W4ForgetReason@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CApplicationManager::ForgetApplicationsInPackage(
        CApplicationManager *this,
        const unsigned __int16 *a2)
{
  __int64 i; // rsi
  void (__fastcall ***v5)(struct IImmersiveApplicationInternal *, GUID *, CImmersiveAppFinderByApplication *); // rbx
  __int64 v6; // r8
  const unsigned __int16 *v7; // rax
  void (__fastcall *v8)(char *, GUID *, IUnknown **); // rbx
  void (__fastcall ***v10)(struct IImmersiveApplicationInternal *, GUID *, CImmersiveAppFinderByApplication *); // [rsp+50h] [rbp+30h] BYREF
  IUnknown *punk; // [rsp+60h] [rbp+40h] BYREF
  void *ppvOut; // [rsp+68h] [rbp+48h] BYREF

  LODWORD(v10) = 0;
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  for ( i = *((_QWORD *)this + 61); i; --i )
  {
    v10 = *(void (__fastcall ****)(struct IImmersiveApplicationInternal *, GUID *, CImmersiveAppFinderByApplication *))(*((_QWORD *)this + 60) + 8 * i - 8);
    v5 = v10;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v10);
    LOBYTE(v6) = 1;
    if ( ((unsigned __int8 (__fastcall *)(_QWORD, const unsigned __int16 *, __int64))(*v5)[40])(v5, a2, v6) )
    {
      CApplicationManager::_ForgetApplicationNoLock((CApplicationManager *)((char *)this - 152), v5, 2u);
      v7 = (const unsigned __int16 *)((__int64 (__fastcall *)(void (__fastcall ***)(struct IImmersiveApplicationInternal *, GUID *, CImmersiveAppFinderByApplication *)))(*v5)[3])(v5);
      CApplicationManager::_DeleteApplicationData((CApplicationManager *)((char *)this - 152), v7);
    }
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v10);
  }
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&ppvOut);
  punk = 0LL;
  LODWORD(v10) = 2;
  v8 = *(void (__fastcall **)(char *, GUID *, IUnknown **))(*((_QWORD *)this - 13) + 32LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
  v8((char *)this - 104, &GUID_00000000_0000_0000_c000_000000000046, &punk);
  LOBYTE(v8) = IUnknown_QueryService(
                 punk,
                 &GUID_b70e7ce8_5eb0_4e5a_af6c_05e57f1e87a3,
                 &GUID_b70e7ce8_5eb0_4e5a_af6c_05e57f1e87a3,
                 &ppvOut) >= 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
  if ( (_BYTE)v8 )
  {
    (*(void (__fastcall **)(void *, const unsigned __int16 *))(*(_QWORD *)ppvOut + 56LL))(ppvOut, a2);
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&ppvOut);
  return 0LL;
}
