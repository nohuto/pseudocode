/*
 * XREFs of ?InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x1802FF7B0
 * Callers:
 *     ?CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F9D34 (-CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x1803FF5A0 (DSA_DestroyCallback.c)
 */

HRESULT __fastcall CMultipleValues::InitValue(CMultipleValues *this, const struct tagPROPVARIANT *a2)
{
  struct _DSA *v4; // rcx

  v4 = (struct _DSA *)*((_QWORD *)this + 7);
  if ( v4 )
  {
    g_pfn_DSA_DestroyCallback(v4, CMultipleValues::s_ClearPropVariant, 0LL);
    *((_QWORD *)this + 7) = 0LL;
  }
  PropVariantClear((PROPVARIANT *)((char *)this + 32));
  return PropVariantCopy((PROPVARIANT *)((char *)this + 32), a2);
}
