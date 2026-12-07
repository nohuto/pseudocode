/*
 * XREFs of ??1DXGPROCESSVIDMMLOCK@@QEAA@XZ
 * Callers:
 *     ?CloseAllocation@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_MULTI_ALLOC@@EPEAPEAU_VIDMM_LOCAL_ALLOC@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAPEAU_KEVENT@@@Z
 * Callees:
 *     <none>
 */

void __fastcall DXGPROCESSVIDMMLOCK::~DXGPROCESSVIDMMLOCK(DXGPROCESSVIDMMLOCK *this)
{
  __int64 v1; // rcx
  unsigned __int64 *v2; // rcx

  v1 = *(_QWORD *)this;
  if ( v1 )
  {
    v2 = (unsigned __int64 *)(v1 + 184);
    v2[1] = 0LL;
    ExReleasePushLockExclusiveEx(v2, 0);
    KeLeaveCriticalRegion();
  }
}
