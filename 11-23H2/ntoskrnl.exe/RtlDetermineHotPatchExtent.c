/*
 * XREFs of RtlDetermineHotPatchExtent
 * Callers:
 *     MiCheckPatchPagesCallback
 *     MiLockHotPatchPages
 *     MiPrepareToHotPatchImagePatchCallback
 *     RtlValidateHotPatchBase
 * Callees:
 *     RtlpDetermineHotPatchExtent
 */

char __fastcall RtlDetermineHotPatchExtent(int a1, unsigned int a2, __int16 a3, unsigned int *a4, unsigned int *a5)
{
  int v7; // ecx
  int v9; // [rsp+20h] [rbp-18h] BYREF
  int v10; // [rsp+24h] [rbp-14h] BYREF

  if ( !RtlpDetermineHotPatchExtent(a1, a3, &v9, &v10, 0LL) || v9 < 0 && -v9 > a2 )
  {
    return 0;
  }
  v7 = v10 - 1;
  *a4 = (v9 + a2) >> 12;
  *a5 = (a2 + v7) >> 12;
  return 1;
}
