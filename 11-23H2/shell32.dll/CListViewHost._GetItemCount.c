/*
 * XREFs of ?_GetItemCount@CListViewHost@@AEAAHW4tagLC_ITEM_SET_TYPE@@@Z
 * Callers:
 *     ?_GetItemArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z
 *     ?GetItemCount@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@PEAI@Z
 * Callees:
 *     IListView_GetItemCount
 *     IListView_GetSelectedCount
 *     IListView_IsItemChecked
 */

__int64 __fastcall CListViewHost::_GetItemCount(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  int v6; // edx
  unsigned int ItemCount; // edi

  v2 = 0;
  if ( !a2 )
  {
    return (unsigned int)IListView_GetItemCount(*(_QWORD *)(a1 + 896));
  }
  v6 = a2 - 1;
  if ( !v6 )
  {
    return (unsigned int)IListView_GetSelectedCount(*(_QWORD *)(a1 + 896));
  }
  if ( v6 == 1 )
  {
    ItemCount = IListView_GetItemCount(*(_QWORD *)(a1 + 896));
    while ( (--ItemCount & 0x80000000) == 0 )
    {
      if ( (unsigned int)IListView_IsItemChecked(*(_QWORD *)(a1 + 896), ItemCount) )
      {
        ++v2;
      }
    }
  }
  return v2;
}
