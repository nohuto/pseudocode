/*
 * XREFs of ?PurgeCpuVisibleAllocations@VIDMM_MEMORY_SEGMENT@@QEAAXU_VIDMM_PURGE_FLAGS@@PEA_K@Z
 * Callers:
 *     ?ProcessSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 * Callees:
 *     ?PurgeAllocation@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@U_VIDMM_PURGE_FLAGS@@PEA_K@Z
 *     ?ReleaseRange@VIDMM_CPU_HOST_APERTURE@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?Rotate@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_PROCESS_HEAP_INTERFACE@@PEAXW4_MM_ROTATE_DIRECTION@@PEAU_MDL@@_KP6AJ331@Z1TVIDMM_ROTATE_FLAGS@@PEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?SuspendAccessToAllocation@VIDMM_WORKER_THREAD@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?UnmapRange@VIDMM_CPU_HOST_APERTURE@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     __security_check_cookie
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_MEMORY_SEGMENT::PurgeCpuVisibleAllocations(__int64 a1, unsigned int a2, _QWORD *a3)
{
  _QWORD *v3; // r13
  _QWORD *v6; // rsi
  struct _VIDMM_GLOBAL_ALLOC *v7; // rdx
  __int64 v8; // rax
  _QWORD *v9; // r14
  __int64 v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // r13
  int v15; // eax
  _KAPC_STATE ApcState; // [rsp+58h] [rbp-60h] BYREF

  v3 = a3;
  if ( (*(_DWORD *)(a1 + 80) & 0x6004) != 0 )
  {
    if ( g_IsInternalReleaseOrDbg )
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace(a1) + 24) = a1;
    }
    v6 = *(_QWORD **)(a1 + 160);
    while ( v6 != (_QWORD *)(a1 + 160) )
    {
      v7 = (struct _VIDMM_GLOBAL_ALLOC *)(v6 - 53);
      v6 = (_QWORD *)*v6;
      v8 = *((_QWORD *)v7 + 11);
      if ( v8 && (*(_BYTE *)(v8 + 32) & 1) != 0 )
      {
        VIDMM_WORKER_THREAD::SuspendAccessToAllocation(**(VIDMM_GLOBAL ****)(a1 + 8), v7);
      }
    }
    v9 = *(_QWORD **)(a1 + 176);
    while ( v9 != (_QWORD *)(a1 + 176) )
    {
      v10 = (__int64)(v9 - 53);
      v9 = (_QWORD *)*v9;
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(v10 + 520), 0);
      if ( *(int *)(v10 + 360) <= 0 )
      {
        v13 = *(_QWORD *)(v10 + 88);
        if ( v13 && (*(_BYTE *)(v13 + 32) & 1) != 0 )
        {
          if ( g_IsInternalReleaseOrDbg )
          {
            *(_QWORD *)(WdLogNewEntry5_WdTrace(v11) + 24) = v10;
          }
          v14 = *(_QWORD *)(v10 + 88);
          memset(&ApcState, 0, sizeof(ApcState));
          KeStackAttachProcess(**(PRKPROCESS **)(v14 + 8), &ApcState);
          v15 = VIDMM_GLOBAL::Rotate(
                  *(_QWORD *)(a1 + 8),
                  *(_QWORD *)(*(_QWORD *)(v14 + 8) + 24LL),
                  *(_QWORD *)(v14 + 24),
                  3u,
                  0LL,
                  0LL,
                  0LL,
                  0LL,
                  1,
                  v10);
          if ( (int)(v15 + 0x80000000) >= 0 && v15 != -1073741558 )
          {
            g_DxgMmsBugcheckExportIndex = 1;
            WdLogSingleEntry5(0LL, 270LL, 4LL, 3LL, v15, 0LL);
          }
          *(_BYTE *)(v14 + 32) &= ~1u;
          KeUnstackDetachProcess(&ApcState);
          if ( *(_QWORD *)(v10 + 488) )
          {
            VIDMM_CPU_HOST_APERTURE::UnmapRange(
              *(VIDMM_CPU_HOST_APERTURE **)(a1 + 504),
              (struct _VIDMM_GLOBAL_ALLOC *)v10);
            VIDMM_CPU_HOST_APERTURE::ReleaseRange(
              *(VIDMM_CPU_HOST_APERTURE **)(a1 + 504),
              (struct _VIDMM_GLOBAL_ALLOC *)v10);
          }
          v3 = a3;
        }
        ExReleasePushLockExclusiveEx((PULONG_PTR)(v10 + 520), 0);
        KeLeaveCriticalRegion();
      }
      else
      {
        ExReleasePushLockExclusiveEx((PULONG_PTR)(v10 + 520), 0);
        KeLeaveCriticalRegion();
        if ( g_IsInternalReleaseOrDbg )
        {
          *(_QWORD *)(WdLogNewEntry5_WdTrace(v12) + 24) = v10;
        }
        if ( (*(_DWORD *)(v10 + 68) & 0x100) != 0 )
        {
          if ( g_IsInternalRelease )
          {
            g_DxgMmsBugcheckExportIndex = 1;
            WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
          }
        }
        VIDMM_GLOBAL::PurgeAllocation(*(VIDMM_GLOBAL **)(a1 + 8), v10, a2, v3);
      }
    }
  }
}
