/*
 * XREFs of ??_G?$collate@G@std@@MEAAPEAXI@Z @ 0x1800CE270
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 */

void **__fastcall std::collate<unsigned short>::`scalar deleting destructor'(void **Block, char a2)
{
  *Block = &std::collate<unsigned short>::`vftable';
  free(Block[3]);
  std::locale::facet::~facet((std::locale::facet *)Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
