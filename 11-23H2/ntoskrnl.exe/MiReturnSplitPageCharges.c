/*
 * XREFs of MiReturnSplitPageCharges
 * Callers:
 *     MiDeleteSparseRange
 *     MiInitializeDynamicBitmap
 * Callees:
 *     MiReturnCommit
 *     MiReturnSystemCharges
 */

unsigned __int64 __fastcall MiReturnSplitPageCharges(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // ebx

  v4 = a3;
  MiReturnCommit(a1, a2, a3, a4);
  return MiReturnSystemCharges(a1, a2, v4);
}
