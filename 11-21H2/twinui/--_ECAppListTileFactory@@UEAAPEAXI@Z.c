/*
 * XREFs of ??_ECAppListTileFactory@@UEAAPEAXI@Z @ 0x1802A4180
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAppListTileFactory@@UEAA@XZ @ 0x1802A4130 (--1CAppListTileFactory@@UEAA@XZ.c)
 */

CAppListTileFactory *__fastcall CAppListTileFactory::`vector deleting destructor'(CAppListTileFactory *this, char a2)
{
  CAppListTileFactory::~CAppListTileFactory(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
