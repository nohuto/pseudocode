/*
 * XREFs of ??_GCNavigationSite@@UEAAPEAXI@Z @ 0x18032B968
 * Callers:
 *     ??_ECNavigationSite@@WDA@EAAPEAXI@Z @ 0x18016D990 (--_ECNavigationSite@@WDA@EAAPEAXI@Z.c)
 *     ?Release@CNavigationSite@@UEAAKXZ @ 0x1801AC980 (-Release@CNavigationSite@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CNavigationSite@@UEAA@XZ @ 0x18032B56C (--1CNavigationSite@@UEAA@XZ.c)
 */

CNavigationSite *__fastcall CNavigationSite::`scalar deleting destructor'(CNavigationSite *this, char a2)
{
  CNavigationSite::~CNavigationSite(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
