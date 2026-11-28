/*
 * XREFs of ?CreateInstance@RudeWindowManagerClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18008E680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall RudeWindowManagerClassFactory::CreateInstance(
        RudeWindowManagerClassFactory *this,
        struct IUnknown *a2,
        const struct _GUID *a3,
        void **a4)
{
  *a4 = 0LL;
  if ( a2 )
    return -2147221232;
  else
    return RudeWindowManager_CreateInstance(this, a3, a4);
}
