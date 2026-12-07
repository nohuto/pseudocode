/*
 * XREFs of ?Select@CListViewHost@@UEAAJW4tagLC_SELECTION_MODE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_FocusOnSomething@CListViewHost@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     IListView_GetItemCount
 *     IListView_GetItemState
 */

__int64 __fastcall CListViewHost::Select(__int64 a1, int a2)
{
  unsigned int v2; // edi
  unsigned int v4; // esi
  int v5; // edx
  int ItemCount; // ebp
  __int64 v7; // r8
  unsigned int v8; // r9d
  int ItemState; // eax
  unsigned int v10; // eax

  v2 = 0;
  v4 = -2147467259;
  if ( !a2 )
  {
    v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, _DWORD))(**(_QWORD **)(a1 + 824) + 160LL))(
            *(_QWORD *)(a1 + 824),
            0xFFFFFFFFLL,
            0xFFFFFFFFLL,
            2LL,
            0);
    goto LABEL_9;
  }
  v5 = a2 - 1;
  if ( !v5 )
  {
    v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, int))(**(_QWORD **)(a1 + 824) + 160LL))(
            *(_QWORD *)(a1 + 824),
            0xFFFFFFFFLL,
            0xFFFFFFFFLL,
            2LL,
            2);
LABEL_9:
    v4 = v10;
    goto LABEL_10;
  }
  if ( v5 == 1 )
  {
    ItemCount = IListView_GetItemCount(*(_QWORD *)(a1 + 824));
    if ( ItemCount > 0 )
    {
      do
      {
        ItemState = IListView_GetItemState(*(_QWORD *)(a1 + 824), v2, v7, v8);
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64, int))(**(_QWORD **)(a1 + 824) + 160LL))(
          *(_QWORD *)(a1 + 824),
          v2++,
          0xFFFFFFFFLL,
          2LL,
          ItemState ^ 2);
      }
      while ( (int)v2 < ItemCount );
    }
  }
LABEL_10:
  CListViewHost::_FocusOnSomething((CListViewHost *)(a1 - 72));
  return v4;
}
