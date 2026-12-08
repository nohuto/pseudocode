/*
 * XREFs of ?ValidateHistoryBuffers@VIDMM_GLOBAL@@QEAAJPEAPEAU_VIDMM_MULTI_ALLOC@@_K@Z
 * Callers:
 *     VidMmValidateHistoryBuffers
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     VidSchMarkDeviceAsError
 */

__int64 __fastcall VIDMM_GLOBAL::ValidateHistoryBuffers(VIDMM_GLOBAL *this, __int64 ***a2, __int64 a3)
{
  struct _VIDMM_MULTI_ALLOC **v3; // r9
  __int64 **v4; // rbx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // r8

  v3 = (struct _VIDMM_MULTI_ALLOC **)&a2[a3];
  while ( 1 )
  {
    if ( a2 == (__int64 ***)v3 )
    {
      return 0LL;
    }
    v4 = *a2++;
    if ( (**(_DWORD **)(**v4 + 552) & 0x4000) == 0 )
    {
      break;
    }
    if ( *((int *)v4 + 42) < 2 )
    {
      WdLogSingleEntry2(1LL, (__int64)v4, *((int *)v4 + 42));
      DxgkLogInternalTriageEvent(v6, 0x40000LL, v7);
      VidSchMarkDeviceAsError(v4[1][4], 0x11u, 0LL);
      return 3221225473LL;
    }
  }
  WdLogSingleEntry2(1LL, (__int64)v4, **v4);
  DxgkLogInternalTriageEvent(v8, 0x40000LL, v9);
  return 3221225473LL;
}
