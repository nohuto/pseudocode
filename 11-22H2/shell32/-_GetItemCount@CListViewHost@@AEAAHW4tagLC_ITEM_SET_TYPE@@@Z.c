/*
 * XREFs of ?_GetItemCount@CListViewHost@@AEAAHW4tagLC_ITEM_SET_TYPE@@@Z @ 0x1800DBA54
 * Callers:
 *     ?_GetItemArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z @ 0x1800DB980 (-_GetItemArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV-$CDPARele.c)
 *     ?GetItemCount@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@PEAI@Z @ 0x1800DBA30 (-GetItemCount@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@PEAI@Z.c)
 * Callees:
 *     IListView_GetItemCount @ 0x1800B4828 (IListView_GetItemCount.c)
 *     IListView_GetSelectedCount @ 0x1800DBAAC (IListView_GetSelectedCount.c)
 *     IListView_IsItemChecked @ 0x180654358 (IListView_IsItemChecked.c)
 */

__int64 __fastcall CListViewHost::_GetItemCount(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  int v6; // edx
  unsigned int ItemCount; // edi
  __int64 v8; // r8

  v2 = 0;
  if ( !a2 )
    return (unsigned int)IListView_GetItemCount(*(_QWORD *)(a1 + 896));
  v6 = a2 - 1;
  if ( !v6 )
    return (unsigned int)IListView_GetSelectedCount(*(_QWORD *)(a1 + 896));
  if ( v6 == 1 )
  {
    ItemCount = IListView_GetItemCount(*(_QWORD *)(a1 + 896));
    while ( (--ItemCount & 0x80000000) == 0 )
    {
      if ( (unsigned int)IListView_IsItemChecked(*(_QWORD *)(a1 + 896), ItemCount, v8) )
        ++v2;
    }
  }
  return v2;
}
