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
  __int64 v5; // rdi
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // r8

  v3 = (struct _VIDMM_MULTI_ALLOC **)&a2[a3];
  while ( 1 )
  {
    if ( a2 == (__int64 ***)v3 )
    {
      return 0LL;
    }
    v4 = *a2++;
    v5 = **v4;
    if ( (**(_DWORD **)(v5 + 552) & 0x4000) == 0 )
    {
      break;
    }
    if ( *((int *)v4 + 42) < 2 )
    {
      WdLogSingleEntry2(1LL, (__int64)v4, *((int *)v4 + 42));
      DxgkLogInternalTriageEvent(
        v7,
        0x40000LL,
        v8,
        (__int64)L"History buffer 0x%p not made resident. The residency count on history buffer (%d) must be at least 2 du"
                  "e to the OS reference.",
        (__int64)v4,
        *((int *)v4 + 42),
        0LL,
        0LL);
      VidSchMarkDeviceAsError(v4[1][4], 0x11u, 0LL);
      return 3221225473LL;
    }
  }
  WdLogSingleEntry2(1LL, (__int64)v4, **v4);
  DxgkLogInternalTriageEvent(
    v9,
    0x40000LL,
    v10,
    (__int64)L"VidMm Alloc 0x%p (Global Alloc 0x%p) is passed as a history buffer, but isn't one",
    (__int64)v4,
    v5,
    0LL,
    0LL);
  return 3221225473LL;
}
