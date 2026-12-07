/*
 * XREFs of ?HampHostComputeWaitType@@YA?AW4_HAM_HOST_WAIT_TYPE@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?RmpEnforcementOptimizeHost@@YAXPEAU_RM_ACTIVITY_HOST@@T_RM_OPTIMIZATION_STATE@@@Z
 * Callees:
 *     ?HampHostShouldSendDesktopWindowClose@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostShouldSendPsmQuiesceAndQueryRestart@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampPkgAcquireLockShared@@YAXPEAU_HAM_PACKAGE@@@Z
 *     ?HampPkgReleaseLockShared@@YAXPEAU_HAM_PACKAGE@@@Z
 */

__int64 __fastcall HampHostComputeWaitType(struct _RM_HAM_ACTIVITY_HOST *a1)
{
  int v1; // eax
  __int64 v2; // rdx
  __int64 v3; // r8
  unsigned int v4; // edi
  __int64 v5; // rbx
  int v6; // edi
  __int64 v7; // rdx
  int v8; // eax
  __int64 v9; // r8
  char v10; // al

  LOBYTE(v1) = HampHostShouldSendDesktopWindowClose(a1);
  v4 = 0;
  if ( v1 )
  {
    v5 = *(_QWORD *)(*(_QWORD *)(v3 + 792) + 88LL);
    HampPkgAcquireLockShared((_RTL_SRWLOCK *)v5, v2);
    v6 = *(_DWORD *)(v5 + 340);
    HampPkgReleaseLockShared((_RTL_SRWLOCK *)v5, v7);
    return (v6 & 2 | 4u) >> 1;
  }
  else
  {
    LOBYTE(v8) = HampHostShouldSendPsmQuiesceAndQueryRestart((struct _RM_HAM_ACTIVITY_HOST *)v3);
    if ( v8 )
    {
      return 4;
    }
    else
    {
      v10 = *(_BYTE *)(v9 + 592);
      if ( !v10
        || v10 == 1
        && *(char *)((*(_QWORD *)(*(_QWORD *)((*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 792) + 88LL) + 32LL) & 0xFFFFFFFFFFFFFFFCuLL)
                                            + 120)
                                + 32LL) & 0xFFFFFFFFFFFFFFFCuLL)
                   - 2132) < 0
        && (*(_DWORD *)(v9 + 664) & 0xFF00) == 0x1100 )
      {
        return 1;
      }
    }
  }
  return v4;
}
