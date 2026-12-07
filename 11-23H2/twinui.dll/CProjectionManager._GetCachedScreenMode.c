/*
 * XREFs of ?_GetCachedScreenMode@CProjectionManager@@AEAA?AW4ScreenMode@1@XZ
 * Callers:
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z
 *     ?_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4GlomFlags@1@2@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CProjectionManager::_GetCachedScreenMode(__int64 a1)
{
  RTL_SRWLOCK *v1; // rbx
  unsigned int v3; // edi

  v1 = (RTL_SRWLOCK *)(a1 + 256);
  AcquireSRWLockShared((PSRWLOCK)(a1 + 256));
  v3 = *(_DWORD *)(a1 + 248);
  if ( v1 )
  {
    ReleaseSRWLockShared(v1);
  }
  return v3;
}
