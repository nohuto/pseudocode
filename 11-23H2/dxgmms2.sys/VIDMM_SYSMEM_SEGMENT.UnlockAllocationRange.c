/*
 * XREFs of ?UnlockAllocationRange@VIDMM_SYSMEM_SEGMENT@@UEAAXPEAU_VIDMM_GLOBAL_ALLOC@@E@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?UnlockAllocation@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_LOCAL_ALLOC@@_K1EE@Z
 *     ?VidMmMapViewOfAllocation@@YAPEAXPEAU_VIDMM_LOCAL_ALLOC@@_K1PEAPEAXH@Z
 *     ?VidMmUnmapViewOfAllocation@@YAXPEAU_VIDMM_LOCAL_ALLOC@@PEAX@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     memset
 */

void __fastcall VIDMM_SYSMEM_SEGMENT::UnlockAllocationRange(VIDMM_SYSMEM_SEGMENT *this, LARGE_INTEGER *a2, char a3)
{
  int v6; // r14d
  PRKPROCESS **QuadPart; // rsi
  char *v8; // rax
  void *v9[4]; // [rsp+58h] [rbp-70h] BYREF
  _KAPC_STATE ApcState; // [rsp+78h] [rbp-50h] BYREF

  v9[2] = this;
  v9[1] = a2;
  memset(&ApcState, 0, sizeof(ApcState));
  v6 = 0;
  QuadPart = (PRKPROCESS **)a2[11].QuadPart;
  v9[3] = QuadPart;
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(this) + 24) = a2;
  }
  if ( (a2[9].LowPart & 0x2000) == 0 )
  {
    if ( LOBYTE(a2[33].LowPart) )
    {
      if ( (*(_DWORD *)a2[69].QuadPart & 8) == 0 && QuadPart )
      {
        KeStackAttachProcess(*QuadPart[1], &ApcState);
        v6 = 1;
      }
      v9[0] = 0LL;
      v8 = VidMmMapViewOfAllocation((struct _VIDMM_LOCAL_ALLOC *)QuadPart, a2[31], a2[32].QuadPart, v9, 0);
      if ( v8 )
      {
        memmove(v8, *((const void **)this + 32), a2[32].QuadPart);
        VidMmUnmapViewOfAllocation((struct _VIDMM_LOCAL_ALLOC *)QuadPart, v9[0]);
      }
      else
      {
        memset(*((void **)this + 32), 0, a2[32].QuadPart);
        a2[8].HighPart |= 0x200000u;
      }
      if ( v6 )
      {
        KeUnstackDetachProcess(&ApcState);
      }
    }
    else
    {
      VIDMM_GLOBAL::UnlockAllocation(
        *((VIDMM_GLOBAL **)this + 1),
        (struct _VIDMM_LOCAL_ALLOC *)QuadPart,
        a2[31].QuadPart,
        a2[32].QuadPart,
        1,
        a3);
    }
  }
  a2[32].QuadPart = 0LL;
  a2[31].QuadPart = 0LL;
  LOWORD(a2[33].LowPart) = 0;
}
