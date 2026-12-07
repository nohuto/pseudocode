/*
 * XREFs of ?IsActiveApp@CClassicWindowManager@@UEAA_NPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_FindClassicWindow@CClassicWindowManager@@AEAAJPEAUHWND__@@PEAPEAUIClassicWindow@@PEA_K@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
bool __fastcall CClassicWindowManager::IsActiveApp(struct IUnknown ***this, HWND a2)
{
  _RTL_CRITICAL_SECTION *v4; // r14
  int v5; // r15d
  bool v6; // si
  struct IUnknown *v7; // rbx
  struct IClassicWindow *v9; // [rsp+60h] [rbp+30h] BYREF
  unsigned __int64 v10; // [rsp+70h] [rbp+40h] BYREF

  v4 = (_RTL_CRITICAL_SECTION *)((unsigned __int64)(this + 8) & -(__int64)(this != (struct IUnknown ***)72));
  v5 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v4, 1);
  v6 = 0;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v9);
  if ( (int)CClassicWindowManager::_FindClassicWindow((CClassicWindowManager *)(this - 9), a2, &v9, &v10) >= 0 )
  {
    if ( v10 )
    {
      v6 = 0;
      if ( (*(unsigned __int8 (__fastcall **)(struct IClassicWindow *))(*(_QWORD *)v9 + 160LL))(v9) )
      {
        v7 = *(struct IUnknown **)(*(__int64 (__fastcall **)(struct IClassicWindow *))(*(_QWORD *)v9 + 96LL))(v9);
        v10 = (unsigned __int64)v7;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v10);
        if ( v7 )
        {
          v6 = (unsigned int)SHIsSameObject(v7, *this[15]) != 0;
        }
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v10);
      }
    }
    else
    {
      v6 = 1;
    }
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v9);
  if ( v5 >= 0 )
  {
    LeaveCriticalSection(v4);
  }
  return v6;
}
