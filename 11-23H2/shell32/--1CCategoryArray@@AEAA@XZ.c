/*
 * XREFs of ??1CCategoryArray@@AEAA@XZ @ 0x1802D7424
 * Callers:
 *     ?Release@CCategoryArray@@UEAAKXZ @ 0x1802DBBF0 (-Release@CCategoryArray@@UEAAKXZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x1800833EC (DPA_DestroyCallback.c)
 */

void __fastcall CCategoryArray::~CCategoryArray(CCategoryArray *this)
{
  struct _DPA *v2; // rcx

  *(_QWORD *)this = &CCategoryArray::`vftable';
  v2 = (struct _DPA *)*((_QWORD *)this + 1);
  if ( v2 )
  {
    DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_ReleaseCB<ICategoryDescription>, 0LL);
    *((_QWORD *)this + 1) = 0LL;
  }
}
