/*
 * XREFs of MiReturnSplitPageCharges
 * Callers:
 *     MiDeleteSparseRange
 *     MiInitializeDynamicBitmap
 * Callees:
 *     MiReturnCommit
 *     MiReturnSystemCharges
 */

unsigned __int64 __fastcall MiReturnSplitPageCharges(__int64 a1, unsigned __int64 a2, int a3)
{
  MiReturnCommit(a1, a2);
  return MiReturnSystemCharges(a1, a2, a3);
}
