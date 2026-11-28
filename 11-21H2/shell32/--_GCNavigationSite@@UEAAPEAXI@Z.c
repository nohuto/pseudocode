/*
 * XREFs of ??_GCNavigationSite@@UEAAPEAXI@Z @ 0x1802D88B8
 * Callers:
 *     ??_ECNavigationSite@@WDA@EAAPEAXI@Z @ 0x180139D40 (--_ECNavigationSite@@WDA@EAAPEAXI@Z.c)
 *     ?Release@CNavigationSite@@UEAAKXZ @ 0x180169150 (-Release@CNavigationSite@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CNavigationSite@@UEAA@XZ @ 0x1802D2CD0 (--1CNavigationSite@@UEAA@XZ.c)
 */

CNavigationSite *__fastcall CNavigationSite::`scalar deleting destructor'(CNavigationSite *this, char a2)
{
  CNavigationSite::~CNavigationSite(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
