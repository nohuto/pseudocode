/*
 * XREFs of ??1CMultipleValues@@AEAA@XZ @ 0x180302C5C
 * Callers:
 *     ?Release@CMultipleValues@@UEAAKXZ @ 0x18030B070 (-Release@CMultipleValues@@UEAAKXZ.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x1803FC940 (DSA_DestroyCallback.c)
 */

void __fastcall CMultipleValues::~CMultipleValues(CMultipleValues *this)
{
  struct _DSA *v2; // rcx

  *(_QWORD *)this = &CMultipleValues::`vftable';
  v2 = (struct _DSA *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    g_pfn_DSA_DestroyCallback(v2, CMultipleValues::s_ClearPropVariant, 0LL);
    *((_QWORD *)this + 7) = 0LL;
  }
  PropVariantClear((PROPVARIANT *)((char *)this + 32));
  DllRelease();
}
