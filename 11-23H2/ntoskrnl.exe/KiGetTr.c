/*
 * XREFs of KiGetTr
 * Callers:
 *     FsRtlMdlReadCompleteDevEx
 *     sub_1403E8970
 * Callees:
 *     <none>
 */

__int16 KiGetTr()
{
  __int16 result; // ax

  __asm { str     ax }
  return result;
}
