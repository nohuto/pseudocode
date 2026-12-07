/*
 * XREFs of ??1CCategoryArray@@AEAA@XZ
 * Callers:
 *     ?Release@CCategoryArray@@UEAAKXZ
 * Callees:
 *     DPA_DestroyCallback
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
