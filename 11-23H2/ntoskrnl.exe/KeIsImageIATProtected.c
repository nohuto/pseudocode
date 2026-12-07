/*
 * XREFs of KeIsImageIATProtected
 * Callers:
 *     MiApplyHotPatchToLoadedDriver
 *     MiMapAndApplyPatchInSession
 *     VfUtilIsProtectedDriver
 * Callees:
 *     <none>
 */

__int64 __fastcall KeIsImageIATProtected(__int64 a1)
{
  return HIBYTE(*(unsigned __int16 *)(a1 + 110)) & 1;
}
