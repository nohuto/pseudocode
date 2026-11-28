/*
 * XREFs of ??_ECItemTile@@UEAAPEAXI@Z @ 0x1805317B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CItemTile@@UEAA@XZ @ 0x180531680 (--1CItemTile@@UEAA@XZ.c)
 */

CItemTile *__fastcall CItemTile::`vector deleting destructor'(CItemTile *this, char a2)
{
  CItemTile::~CItemTile(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
