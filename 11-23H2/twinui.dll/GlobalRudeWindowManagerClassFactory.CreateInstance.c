/*
 * XREFs of ?CreateInstance@GlobalRudeWindowManagerClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GlobalRudeWindowManager_CreateInstance@@YAJPEAUIRudeWindowWin32Functions@@AEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall GlobalRudeWindowManagerClassFactory::CreateInstance(
        GlobalRudeWindowManagerClassFactory *this,
        struct IUnknown *a2,
        struct _GUID *a3,
        struct IUnknown **a4)
{
  *a4 = 0LL;
  if ( a2 )
  {
    return 2147746064LL;
  }
  else
  {
    return GlobalRudeWindowManager_CreateInstance(this, a3, a4);
  }
}
