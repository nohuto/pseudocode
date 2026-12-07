/*
 * XREFs of KiGetLdtr
 * Callers:
 *     FsRtlMdlReadCompleteDevEx
 *     sub_1403E8970
 * Callees:
 *     <none>
 */

__int16 KiGetLdtr()
{
  __int16 result; // ax

  __asm { sldt    ax }
  return result;
}
