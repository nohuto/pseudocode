/*
 * XREFs of ??1CMultipleValues@@AEAA@XZ @ 0x1801F2C94
 * Callers:
 *     ?Release@CMultipleValues@@UEAAKXZ @ 0x1801F4CD0 (-Release@CMultipleValues@@UEAAKXZ.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x18009DFA8 (DSA_DestroyCallback.c)
 */

void __fastcall CMultipleValues::~CMultipleValues(CMultipleValues *this)
{
  struct _DSA *v2; // rcx

  *(_QWORD *)this = &CMultipleValues::`vftable';
  v2 = (struct _DSA *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    DSA_DestroyCallback(v2, (PFNDAENUMCALLBACK)CMultipleValues::s_ClearPropVariant, 0LL);
    *((_QWORD *)this + 7) = 0LL;
  }
  PropVariantClear((PROPVARIANT *)((char *)this + 32));
}
