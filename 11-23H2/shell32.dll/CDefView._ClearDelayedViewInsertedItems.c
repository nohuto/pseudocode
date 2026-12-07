/*
 * XREFs of ?_ClearDelayedViewInsertedItems@CDefView@@AEAAXXZ
 * Callers:
 *     ?_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ
 * Callees:
 *     ?s_DSAFreeDelaySelectCB@CDefView@@CAHPEAUSAP_ITEM@@PEAX@Z
 *     DSA_DeleteItem
 *     DSA_GetItemPtr
 */

void __fastcall CDefView::_ClearDelayedViewInsertedItems(CDefView *this)
{
  int *v1; // rax
  int v3; // ebx
  LPVOID *ItemPtr; // rax

  v1 = (int *)*((_QWORD *)this + 115);
  if ( v1 )
  {
    v3 = *v1;
    while ( --v3 >= 0 )
    {
      ItemPtr = (LPVOID *)DSA_GetItemPtr(*((HDSA *)this + 115), v3);
      if ( *((_DWORD *)ItemPtr + 6) )
      {
        if ( *ItemPtr )
        {
          CDefView::s_DSAFreeDelaySelectCB(ItemPtr, 0LL);
          DSA_DeleteItem(*((HDSA *)this + 115), v3);
        }
      }
    }
  }
}
