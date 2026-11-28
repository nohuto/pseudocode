/*
 * XREFs of ??_G?$collate@G@std@@MEAAPEAXI@Z @ 0x1800CD120
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1?$collate@G@std@@MEAA@XZ @ 0x1800CC80C (--1-$collate@G@std@@MEAA@XZ.c)
 */

void **__fastcall std::collate<unsigned short>::`scalar deleting destructor'(void **Block, char a2)
{
  std::collate<unsigned short>::~collate<unsigned short>(Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
