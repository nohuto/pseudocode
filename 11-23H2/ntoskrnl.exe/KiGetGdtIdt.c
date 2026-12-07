/*
 * XREFs of KiGetGdtIdt
 * Callers:
 *     FsRtlMdlReadCompleteDevEx
 *     sub_1403E8970
 *     sub_140B1B730
 * Callees:
 *     <none>
 */

void __fastcall KiGetGdtIdt(void *a1, void *a2)
{
  __sgdt(a1);
  __sidt(a2);
}
