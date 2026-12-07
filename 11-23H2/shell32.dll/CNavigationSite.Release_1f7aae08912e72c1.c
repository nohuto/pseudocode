/*
 * XREFs of ?Release@CNavigationSite@@UEAAKXZ
 * Callers:
 *     ?Release@CNavigationSite@@WDA@EAAKXZ
 *     ?Release@CNavigationSite@@WEA@EAAKXZ
 *     ?Release@CNavigationSite@@WEI@EAAKXZ
 *     ?s_CreateInstance@CNavigationSite@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??_GCNavigationSite@@UEAAPEAXI@Z
 */

__int64 __fastcall CNavigationSite::Release(CNavigationSite *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 20);
  if ( !v1 && this )
  {
    CNavigationSite::`scalar deleting destructor'(this, 1);
  }
  return v1;
}
