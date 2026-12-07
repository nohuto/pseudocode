/*
 * XREFs of ?InvalidateOneAllocation@VIDMM_GLOBAL@@QEAAEPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 * Callers:
 *     ?InvalidateAllocation@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_MULTI_GLOBAL_ALLOC@@@Z
 *     ?PurgeContent@VIDMM_SEGMENT@@QEAAXU_VIDMM_PURGE_FLAGS@@PEAVVIDMM_PROCESS@@PEA_K@Z
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?CleanupPrimaryAllocation@VIDMM_GLOBAL@@QEAAEPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?QueueSystemCleanupCommandAndWait@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     memset
 */

char __fastcall VIDMM_GLOBAL::InvalidateOneAllocation(VIDMM_GLOBAL *this, struct _VIDMM_GLOBAL_ALLOC *a2)
{
  VIDMM_GLOBAL *CurrentThread; // rcx
  int v6; // eax
  signed __int32 v7[8]; // [rsp+0h] [rbp-88h] BYREF
  _QWORD v8[12]; // [rsp+20h] [rbp-68h] BYREF

  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(this) + 24) = a2;
  }
  if ( *((_BYTE *)a2 + 81) == 1 )
  {
    WdLogSingleEntry1(4LL, (__int64)a2);
  }
  else
  {
    DXGFASTMUTEX::Acquire((struct _VIDMM_GLOBAL_ALLOC *)((char *)a2 + 296));
    *((_BYTE *)a2 + 81) = 1;
    _InterlockedOr(v7, 0);
    DXGFASTMUTEX::Release((struct _VIDMM_GLOBAL_ALLOC *)((char *)a2 + 296));
    if ( (**((_DWORD **)a2 + 69) & 0x40000000) != 0 )
    {
      CurrentThread = KeGetCurrentThread();
      if ( CurrentThread == *(VIDMM_GLOBAL **)(*(_QWORD *)this + 8LL) )
      {
        return VIDMM_GLOBAL::CleanupPrimaryAllocation(CurrentThread, a2);
      }
      memset(v8, 0, 0x58uLL);
      v6 = *((_DWORD *)a2 + 17) & 0x3F;
      LODWORD(v8[0]) = 103;
      HIDWORD(v8[0]) = v6;
      v8[5] = a2;
      VIDMM_GLOBAL::QueueSystemCleanupCommandAndWait(this, (struct _VIDMM_SYSTEM_COMMAND *)v8);
    }
  }
  return 0;
}
