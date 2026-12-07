/*
 * XREFs of ?CloseAllocation@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_MULTI_ALLOC@@EPEAPEAU_VIDMM_LOCAL_ALLOC@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAPEAU_KEVENT@@@Z
 * Callers:
 *     VidMmCloseAllocation
 *     VidMmTryCloseAllocation
 * Callees:
 *     ??1DXGPROCESSVIDMMLOCK@@QEAA@XZ
 *     ?CloseOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@PEAPEAU_VIDMM_LOCAL_ALLOC@@EU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAPEAU_KEVENT@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall VIDMM_GLOBAL::CloseAllocation(
        VIDMM_GLOBAL *this,
        _EX_RUNDOWN_REF *a2,
        char a3,
        struct _VIDMM_LOCAL_ALLOC **a4,
        struct _D3DDDICB_DESTROYALLOCATION2FLAGS a5,
        struct _KEVENT **a6)
{
  struct DXGPROCESS *v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // r8
  int v14; // r9d
  struct DXGPROCESS *Current; // [rsp+58h] [rbp+10h] BYREF

  ExWaitForRundownProtectionRelease(a2 + 31);
  Current = DXGPROCESS::GetCurrent();
  v10 = Current;
  if ( Current )
  {
    if ( *((struct _KTHREAD **)Current + 24) == KeGetCurrentThread() )
    {
      v10 = 0LL;
      Current = 0LL;
    }
    else
    {
      KeEnterCriticalRegion();
      if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)v10 + 23, 0) )
      {
        if ( bTracingEnabled )
        {
          v14 = *((_DWORD *)v10 + 52);
          if ( v14 != -1 && (byte_1C0076A41 & 1) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v11, (const EVENT_DESCRIPTOR *)"g", v12, v14);
          }
        }
        ExAcquirePushLockExclusiveEx((PULONG_PTR)v10 + 23, 0);
      }
      *((_QWORD *)v10 + 24) = KeGetCurrentThread();
      v10 = Current;
    }
  }
  if ( a4 )
  {
    *a4 = 0LL;
  }
  if ( (int)VIDMM_GLOBAL::CloseOneAllocation(this, (_KEVENT *)a2, a4, a3, a5, a6) < 0 )
  {
    DXGPROCESSVIDMMLOCK::~DXGPROCESSVIDMMLOCK((DXGPROCESSVIDMMLOCK *)&Current);
    return 3223191810LL;
  }
  else
  {
    if ( v10 )
    {
      *((_QWORD *)v10 + 24) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)v10 + 23, 0);
      KeLeaveCriticalRegion();
    }
    return 0LL;
  }
}
