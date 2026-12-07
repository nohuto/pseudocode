/*
 * XREFs of ?ndisFreeMdlInternal@@YAXPEAU_MDL@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ndisFreeMdlInternal(PMDL Mdl)
{
  if ( (Mdl->MdlFlags & 0x20) != 0 )
  {
    MmUnmapLockedPages(Mdl->MappedSystemVa, Mdl);
  }
  ExFreePoolWithTag(Mdl, 0);
}
