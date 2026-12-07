/*
 * XREFs of ?FindProjectedViewOnMonitor@CProjectingAppList@@QEAAJPEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z
 * Callers:
 *     ?DisplaySettingsChange@CProjectionManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 * Callees:
 *     ??$FindEx@VCImmersiveAppFinderByMonitor@@@?$CTSimpleFixedArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QEBAJAEBVCImmersiveAppFinderByMonitor@@AEBV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@PEA_K_K@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CProjectingAppList::FindProjectedViewOnMonitor(
        RTL_SRWLOCK *this,
        struct IUnknown *a2,
        struct IImmersiveApplication **a3)
{
  RTL_SRWLOCK *v3; // rbx
  int v7; // edi
  struct IUnknown *v8; // r8
  struct IUnknown *v9; // rcx
  struct IUnknown *v11; // [rsp+50h] [rbp+8h] BYREF
  __int64 v12; // [rsp+60h] [rbp+18h] BYREF

  v3 = this + 4;
  AcquireSRWLockShared(this + 4);
  *a3 = 0LL;
  v7 = -2147319765;
  if ( this[1].Ptr )
  {
    v11 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v11);
    v7 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IProjectionContext>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::FindEx<CImmersiveAppFinderByMonitor>(
           this,
           &v11,
           v8,
           &v12);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v11);
    if ( v7 >= 0 )
    {
      v11 = 0LL;
      v7 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IUnknown **))this->Ptr + v12))(
             *((_QWORD *)this->Ptr + v12),
             &GUID_d0dbbfe2_3d27_4669_8d17_966787361ffb,
             &v11);
      if ( v7 >= 0 )
      {
        v7 = ((__int64 (__fastcall *)(struct IUnknown *, struct IImmersiveApplication **))v11->lpVtbl[4].QueryInterface)(
               v11,
               a3);
      }
      v9 = v11;
      if ( v11 )
      {
        v11 = 0LL;
        ((void (__fastcall *)(struct IUnknown *))v9->lpVtbl->Release)(v9);
      }
    }
  }
  if ( v3 )
  {
    ReleaseSRWLockShared(v3);
  }
  return (unsigned int)v7;
}
