/*
 * XREFs of ??_GCNavigationSite@@UEAAPEAXI@Z @ 0x18032B178
 * Callers:
 *     ??_ECNavigationSite@@WDA@EAAPEAXI@Z @ 0x18016DEE0 (--_ECNavigationSite@@WDA@EAAPEAXI@Z.c)
 *     ?Release@CNavigationSite@@UEAAKXZ @ 0x1801ACDF0 (-Release@CNavigationSite@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CNavigationSite@@UEAA@XZ @ 0x18032AD7C (--1CNavigationSite@@UEAA@XZ.c)
 */

CNavigationSite *__fastcall CNavigationSite::`scalar deleting destructor'(CNavigationSite *this, char a2)
{
  CNavigationSite::~CNavigationSite(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
