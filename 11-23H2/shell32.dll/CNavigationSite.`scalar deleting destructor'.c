/*
 * XREFs of ??_GCNavigationSite@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECNavigationSite@@WDA@EAAPEAXI@Z
 *     ?Release@CNavigationSite@@UEAAKXZ
 * Callees:
 *     ??1CNavigationSite@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CNavigationSite *__fastcall CNavigationSite::`scalar deleting destructor'(CNavigationSite *this, char a2)
{
  CNavigationSite::~CNavigationSite(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
