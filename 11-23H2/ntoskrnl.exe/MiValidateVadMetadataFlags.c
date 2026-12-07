/*
 * XREFs of MiValidateVadMetadataFlags
 * Callers:
 *     MiMapViewOfSection
 * Callees:
 *     PdcCreateWatchdogAroundClientCall
 */

__int64 __fastcall MiValidateVadMetadataFlags(__int64 a1)
{
  int v1; // r9d
  int v2; // eax
  int v3; // r8d
  int v4; // edx

  v1 = 0;
  if ( (*(_DWORD *)(a1 + 60) & 8) == 0 )
  {
    goto LABEL_5;
  }
  v2 = PdcCreateWatchdogAroundClientCall(
         a1,
         *(_QWORD *)(*(_QWORD *)(a1 + 88) + 1680LL),
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 1680LL) + 432LL) != 0LL,
         0LL);
  v4 = v3 | 4;
  if ( !v2 )
  {
    v4 = v3;
  }
  v1 = v4;
  if ( (v4 & 1) == 0 )
  {
LABEL_5:
    *(_DWORD *)(a1 + 120) &= ~2u;
  }
  if ( (v1 & 4) == 0 && (*(_DWORD *)(a1 + 120) & 8) != 0 )
  {
    return 3221225485LL;
  }
  *(_DWORD *)(a1 + 120) |= v1;
  return 0LL;
}
