/*
 * XREFs of ?CreateInstance@CMVQueryEnumFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CMVQueryEnumString_Create@@YAJAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CMVQueryEnumFactory::CreateInstance(
        CMVQueryEnumFactory *this,
        struct IUnknown *a2,
        struct _GUID *a3,
        void **a4)
{
  return CMVQueryEnumString_Create((const struct _tagpropertykey *)((char *)this + 12), a3, a4);
}
