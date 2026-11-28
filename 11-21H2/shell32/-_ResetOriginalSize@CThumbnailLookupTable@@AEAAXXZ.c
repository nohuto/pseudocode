/*
 * XREFs of ?_ResetOriginalSize@CThumbnailLookupTable@@AEAAXXZ @ 0x180305F78
 * Callers:
 *     ?Resize@CThumbnailLookupTable@@QEAAJHH@Z @ 0x180304B80 (-Resize@CThumbnailLookupTable@@QEAAJHH@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 */

void __fastcall CThumbnailLookupTable::_ResetOriginalSize(CThumbnailLookupTable *this)
{
  int *v2; // rdx
  int v3; // edi
  int i; // ebx
  _DWORD *ItemPtr; // rax

  v2 = *(int **)(*((_QWORD *)this + 2) + 16LL);
  if ( v2 )
  {
    v3 = *v2;
    for ( i = 0; i < v3; ++i )
    {
      ItemPtr = DSA_GetItemPtr(*(HDSA *)(*((_QWORD *)this + 2) + 16LL), i);
      if ( ItemPtr )
      {
        ItemPtr[28] = -1;
        ItemPtr[29] = -1;
      }
    }
  }
}
