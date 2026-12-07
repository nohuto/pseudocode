/*
 * XREFs of ?UnlockAllocationRange@VIDMM_APERTURE_SEGMENT@@UEAAXPEAU_VIDMM_GLOBAL_ALLOC@@E@Z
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

void __fastcall VIDMM_APERTURE_SEGMENT::UnlockAllocationRange(VIDMM_GLOBAL **this, LARGE_INTEGER *a2, char a3)
{
  int v4; // r15d
  PRKPROCESS **QuadPart; // rsi
  size_t *p_QuadPart; // r14
  LARGE_INTEGER *v7; // r13
  char *v8; // rax
  char v9; // [rsp+50h] [rbp-A8h]
  const void **v10; // [rsp+58h] [rbp-A0h]
  void *v11[7]; // [rsp+60h] [rbp-98h] BYREF
  _KAPC_STATE ApcState; // [rsp+98h] [rbp-60h] BYREF

  v9 = a3;
  v10 = (const void **)this;
  v11[2] = this;
  v11[1] = a2;
  memset(&ApcState, 0, sizeof(ApcState));
  v4 = 0;
  QuadPart = (PRKPROCESS **)a2[11].QuadPart;
  v11[3] = QuadPart;
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(this) + 24) = a2;
    this = (VIDMM_GLOBAL **)v10;
    a3 = v9;
  }
  v11[4] = &a2[33];
  if ( LOBYTE(a2[33].LowPart) )
  {
    if ( (*(_DWORD *)a2[69].QuadPart & 8) == 0 && QuadPart )
    {
      KeStackAttachProcess(*QuadPart[1], &ApcState);
      v4 = 1;
    }
    v11[0] = 0LL;
    p_QuadPart = (size_t *)&a2[32].QuadPart;
    v11[6] = &a2[32];
    v7 = a2 + 31;
    v11[5] = &a2[31];
    v8 = VidMmMapViewOfAllocation((struct _VIDMM_LOCAL_ALLOC *)QuadPart, a2[31], a2[32].QuadPart, v11, 0);
    if ( v8 )
    {
      memmove(v8, v10[32], *p_QuadPart);
      VidMmUnmapViewOfAllocation((struct _VIDMM_LOCAL_ALLOC *)QuadPart, v11[0]);
    }
    else
    {
      memset((void *)v10[32], 0, *p_QuadPart);
      a2[8].HighPart |= 0x200000u;
    }
    if ( v4 )
    {
      KeUnstackDetachProcess(&ApcState);
    }
  }
  else
  {
    p_QuadPart = (size_t *)&a2[32].QuadPart;
    v7 = a2 + 31;
    VIDMM_GLOBAL::UnlockAllocation(
      this[1],
      (struct _VIDMM_LOCAL_ALLOC *)QuadPart,
      a2[31].QuadPart,
      a2[32].QuadPart,
      1,
      a3);
  }
  v7->QuadPart = 0LL;
  *p_QuadPart = 0LL;
  LOBYTE(a2[33].LowPart) = 0;
  BYTE1(a2[33].LowPart) = 0;
}
