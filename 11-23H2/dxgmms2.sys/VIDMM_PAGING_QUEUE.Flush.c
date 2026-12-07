/*
 * XREFs of ?Flush@VIDMM_PAGING_QUEUE@@QEAAXXZ
 * Callers:
 *     ??1VIDMM_DEVICE@@QEAA@XZ
 *     ?Destroy@VIDMM_PAGING_QUEUE@@QEAAXXZ
 *     ?VidMmFlushPagingQueue@@YAXPEAVVIDMM_PAGING_QUEUE@@@Z
 *     ?VidMmTerminateCompanionContext@VIDMM_GLOBAL@@SAXPEAUVIDMM_COMPANION_CONTEXT@@@Z
 * Callees:
 *     ?EnsureSchedulable@VIDMM_DEVICE@@QEAAX_N@Z
 */

void __fastcall VIDMM_PAGING_QUEUE::Flush(VIDMM_PAGING_QUEUE *this)
{
  __int64 v2; // rbx
  int v3; // eax
  bool v4; // bl
  unsigned __int64 *v5; // rcx

  if ( *((_QWORD *)this + 10) )
  {
    VIDMM_DEVICE::EnsureSchedulable(*((VIDMM_DEVICE **)this + 17), 0);
    while ( 1 )
    {
      v2 = *((_QWORD *)this + 10);
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(v2 + 144), 0);
      *(_QWORD *)(v2 + 152) = KeGetCurrentThread();
      v3 = *((_DWORD *)this + 28);
      v4 = !v3 || v3 == 2 && *((VIDMM_PAGING_QUEUE **)this + 4) == (VIDMM_PAGING_QUEUE *)((char *)this + 32);
      v5 = (unsigned __int64 *)(*((_QWORD *)this + 10) + 144LL);
      v5[1] = 0LL;
      ExReleasePushLockExclusiveEx(v5, 0);
      KeLeaveCriticalRegion();
      if ( v4 )
      {
        break;
      }
      KeWaitForSingleObject(*((PVOID *)this + 15), Executive, 0, 0, 0LL);
    }
  }
}
