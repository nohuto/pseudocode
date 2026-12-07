/*
 * XREFs of ?Remove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@@Z
 * Callers:
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z
 *     ?DisplaySettingsChange@CProjectionManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 * Callees:
 *     ??$FindEx@VCImmersiveAppFinderByApplication@@@?$CTSimpleFixedArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QEBAJAEBVCImmersiveAppFinderByApplication@@AEBV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@PEA_K_K@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QEAAJ_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CProjectingAppList::Remove(RTL_SRWLOCK *this, struct IUnknown *a2)
{
  RTL_SRWLOCK *v2; // rbx
  int v5; // edi
  struct IUnknown *v6; // r8
  struct IUnknown *v8; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 v9; // [rsp+60h] [rbp+18h] BYREF

  v2 = this + 4;
  AcquireSRWLockExclusive(this + 4);
  v5 = -2147319765;
  if ( this[1].Ptr )
  {
    v8 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v8);
    v5 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IProjectionContext>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::FindEx<CImmersiveAppFinderByApplication>(
           (__int64 *)this,
           &v8,
           v6,
           &v9);
    if ( v5 >= 0 )
    {
      v5 = CTSimpleArray<Microsoft::WRL::ComPtr<IProjectionContext>,4294967294,CTPolicyLocalMem<Microsoft::WRL::ComPtr<IProjectionContext>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::RemoveAt(
             this,
             v9);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8);
    if ( v5 >= 0 )
    {
      v5 = ((__int64 (__fastcall *)(struct IUnknown *, __int64))a2->lpVtbl[11].AddRef)(a2, 3LL);
    }
  }
  if ( v2 )
  {
    ReleaseSRWLockExclusive(v2);
  }
  return (unsigned int)v5;
}
