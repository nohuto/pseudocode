/*
 * XREFs of ??_ECAppListTileFactory@@UEAAPEAXI@Z @ 0x1802BDDE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAppListTileFactory@@UEAA@XZ @ 0x18010F684 (--1CAppListTileFactory@@UEAA@XZ.c)
 */

CAppListTileFactory *__fastcall CAppListTileFactory::`vector deleting destructor'(CAppListTileFactory *this, char a2)
{
  CAppListTileFactory::~CAppListTileFactory(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
