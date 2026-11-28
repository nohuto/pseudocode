/*
 * XREFs of ??_ECAppListTileFactory@@UEAAPEAXI@Z @ 0x1802BE350
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAppListTileFactory@@UEAA@XZ @ 0x18010FD04 (--1CAppListTileFactory@@UEAA@XZ.c)
 */

CAppListTileFactory *__fastcall CAppListTileFactory::`vector deleting destructor'(CAppListTileFactory *this, char a2)
{
  CAppListTileFactory::~CAppListTileFactory(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
