/*
 * XREFs of ?_MoveBmpPtrsFromFirstToFinal@CImagePrefetchWorkItem@@AEAAXXZ @ 0x18035AD74
 * Callers:
 *     ?DoWork@CImagePrefetchWorkItem@@UEAAJXZ @ 0x180358B10 (-DoWork@CImagePrefetchWorkItem@@UEAAJXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 */

void __fastcall CImagePrefetchWorkItem::_MoveBmpPtrsFromFirstToFinal(CImagePrefetchWorkItem *this)
{
  int *v1; // rax
  int v3; // edi
  int i; // ebx
  _QWORD *ItemPtr; // rax
  __int64 v6; // rcx

  v1 = (int *)*((_QWORD *)this + 9);
  if ( v1 )
  {
    v3 = *v1;
    for ( i = 0; i < v3; ItemPtr[7] = v6 )
    {
      ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 9), i++);
      v6 = ItemPtr[6];
      ItemPtr[6] = 0LL;
    }
  }
}
