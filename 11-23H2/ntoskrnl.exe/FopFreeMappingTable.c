/*
 * XREFs of FopFreeMappingTable
 * Callers:
 *     FopFreeFontData
 *     FopReadMappingTable
 * Callees:
 *     BgpFwFreeMemory
 */

void __fastcall FopFreeMappingTable(_QWORD *p3)
{
  _DWORD *v2; // rcx

  v2 = (_DWORD *)p3[1];
  if ( v2 )
  {
    BgpFwFreeMemory(v2);
  }
  BgpFwFreeMemory(p3);
}
