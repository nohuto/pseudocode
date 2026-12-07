/*
 * XREFs of ?s_InitSupportStatusProperty@CGetSupportStatusTask@@CAJPEAUILocationDescription@@PEAUIShellItem@@HPEAUtagPROPVARIANT@@@Z
 * Callers:
 *     ?s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SAKPEAX@Z
 * Callees:
 *     ?AllowFullLibraryExperience@@YAHXZ
 *     ?IsFastLocation@@YAHPEAUIShellItem@@W4INDEXER_CHECK_FLAGS@@PEAW4INDEXER_CACHE_STATE@@@Z
 *     ?IsNetworkItem@@YAHPEAUIShellItem@@@Z
 *     ?IsUnsupportedLocation@@YAHPEAUILocationDescription@@@Z
 *     CanEnumerateItem
 */

__int64 __fastcall CGetSupportStatusTask::s_InitSupportStatusProperty(
        struct ILocationDescription *a1,
        struct IShellItem *a2,
        int a3,
        struct tagPROPVARIANT *a4)
{
  int v8; // esi

  if ( !(unsigned int)AllowFullLibraryExperience() || a3 && (unsigned int)IsNetworkItem(a2) )
  {
    v8 = 1;
  }
  else
  {
    v8 = 0;
    if ( (unsigned int)IsUnsupportedLocation(a1) )
    {
      a4->lVal = 1;
LABEL_12:
      a4->vt = 19;
      return 0LL;
    }
  }
  a4->lVal = 0;
  a4->vt = 19;
  if ( !(unsigned int)CanEnumerateItem((__int64)a2) )
  {
    a4->lVal = 2;
    goto LABEL_12;
  }
  if ( !v8 && !(unsigned int)IsFastLocation((__int64)a2, 0) )
  {
    a4->lVal = 3;
    goto LABEL_12;
  }
  return 0LL;
}
