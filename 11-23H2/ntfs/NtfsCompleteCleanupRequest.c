/*
 * XREFs of NtfsCompleteCleanupRequest @ 0x1C0136760
 * Callers:
 *     NtfsCommonCleanup @ 0x1C0136920 (NtfsCommonCleanup.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsCompleteCleanupRequest(__int64 a1, _IRP *a2, int a3, __int64 a4)
{
  int v4; // eax
  int v8; // eax

  v4 = *(_DWORD *)(a1 + 16);
  if ( (v4 & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      if ( !a3 || a3 == 294 || (unsigned int)(a3 - 298) <= 1 )
        goto LABEL_4;
      if ( (unsigned int)a3 < 0xFFFFFFED )
      {
        switch ( a3 )
        {
          case -1073741802:
          case -2147483642:
          case -1073741807:
            goto LABEL_8;
          case 259:
            goto LABEL_4;
          case -2147483643:
          case -1073741608:
            goto LABEL_8;
        }
        NtfsStatusTraceAndDebugInternal(a1, a3, 0x7195Du);
      }
    }
    if ( a3 < 0 )
    {
LABEL_8:
      v8 = 0;
      goto LABEL_5;
    }
LABEL_4:
    v8 = 1;
LABEL_5:
    LOBYTE(a4) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, a3, a4, v8);
    return;
  }
  *(_DWORD *)(a1 + 16) = v4 | 2;
}
