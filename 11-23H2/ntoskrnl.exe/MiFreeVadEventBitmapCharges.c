/*
 * XREFs of MiFreeVadEventBitmapCharges
 * Callers:
 *     MiFreeVadEventBitmap
 *     MiReleaseVadEventBlocks
 * Callees:
 *     PsReturnProcessNonPagedPoolQuota
 */

signed __int64 __fastcall MiFreeVadEventBitmapCharges(ULONG_PTR a1, __int64 a2)
{
  return PsReturnProcessNonPagedPoolQuota(
           a1,
           8 * ((*(_QWORD *)(a2 + 8) >> 6) + ((*(_QWORD *)(a2 + 8) & 0x3F) != 0) + 9LL));
}
