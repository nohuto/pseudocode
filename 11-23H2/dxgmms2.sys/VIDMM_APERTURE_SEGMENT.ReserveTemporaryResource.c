/*
 * XREFs of ?ReserveTemporaryResource@VIDMM_APERTURE_SEGMENT@@UEAAJPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Allocate@VIDMM_LINEAR_POOL@@QEAAJ_KKE00EEPEAXPEAT_LARGE_INTEGER@@PEAPEAX@Z
 *     _guard_dispatch_icall_nop
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_APERTURE_SEGMENT::ReserveTemporaryResource(
        VIDMM_LINEAR_POOL **this,
        struct _VIDMM_GLOBAL_ALLOC *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  int v7; // eax
  __int64 v8; // rcx
  unsigned int v9; // esi
  _QWORD *v10; // rax

  if ( g_IsInternalReleaseOrDbg )
  {
    WdLogNewEntry5_WdTrace(this);
    v5 = WdLogNewEntry5_WdTrace(v4);
    *(_QWORD *)(v5 + 24) = this;
    *(_QWORD *)(v5 + 32) = a2;
  }
  if ( *((_QWORD *)a2 + 2) > (unsigned __int64)this[6] )
  {
    return 3223191808LL;
  }
  if ( ((_DWORD)this[10] & 0x20) != 0 )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 13LL, 0LL, 0LL, 0LL);
  }
  (*((void (__fastcall **)(VIDMM_LINEAR_POOL **, struct _VIDMM_GLOBAL_ALLOC *))*this + 7))(this, a2);
  v7 = VIDMM_LINEAR_POOL::Allocate(
         this[19],
         *((_QWORD *)a2 + 2),
         *((_DWORD *)a2 + 8),
         1,
         0LL,
         0LL,
         0,
         0,
         a2,
         (union _LARGE_INTEGER *)a2 + 29,
         (void **)a2 + 28);
  v9 = v7;
  if ( v7 < 0 )
  {
    if ( g_IsInternalReleaseOrDbg )
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v8) + 24) = v7;
    }
  }
  else
  {
    *((_QWORD *)a2 + 30) = this;
    if ( g_IsInternalReleaseOrDbg )
    {
      v10 = (_QWORD *)WdLogNewEntry5_WdTrace(*(_QWORD *)&g_IsInternalReleaseOrDbg);
      v10[3] = *((_QWORD *)a2 + 28);
      v10[4] = *((int *)a2 + 59);
      v10[5] = *((unsigned int *)a2 + 58);
    }
  }
  return v9;
}
