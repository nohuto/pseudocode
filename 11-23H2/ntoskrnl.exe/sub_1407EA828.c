/*
 * XREFs of sub_1407EA828
 * Callers:
 *     sub_140708500
 *     sub_1407086B8
 *     sub_140A502F4
 *     sub_140A504DC
 *     WbFreeMemoryBlock
 * Callees:
 *     IoFreeMdl
 *     MmUnlockPages
 */

void __fastcall sub_1407EA828(PMDL Mdl)
{
  if ( Mdl )
  {
    MmUnlockPages(Mdl);
    IoFreeMdl(Mdl);
  }
}
