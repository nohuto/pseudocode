/*
 * XREFs of MiLockPage
 * Callers:
 *     MiScanPagefileSpace
 *     MmAreMdlPagesLocked
 * Callees:
 *     MiLockPageInline
 */

__int64 __fastcall MiLockPage(__int64 a1)
{
  return MiLockPageInline(a1);
}
