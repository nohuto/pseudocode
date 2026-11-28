/*
 * XREFs of ?CreateInstance@RudeWindowManagerClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800254E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall RudeWindowManagerClassFactory::CreateInstance(
        RudeWindowManagerClassFactory *this,
        struct IUnknown *a2,
        const struct _GUID *a3,
        struct IUnknown **a4)
{
  *a4 = 0LL;
  if ( a2 )
    return 2147746064LL;
  else
    return RudeWindowManager_CreateInstance(this, a3, a4);
}
