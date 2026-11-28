/*
 * XREFs of ?Select@CListViewHost@@UEAAJW4tagLC_SELECTION_MODE@@@Z @ 0x180562870
 * Callers:
 *     <none>
 * Callees:
 *     IListView_GetItemCount @ 0x1800B4828 (IListView_GetItemCount.c)
 *     ?_FocusOnSomething@CListViewHost@@AEAAXXZ @ 0x1800B4AEC (-_FocusOnSomething@CListViewHost@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     IListView_GetItemState @ 0x180654304 (IListView_GetItemState.c)
 */

__int64 __fastcall CListViewHost::Select(__int64 a1, int a2)
{
  int v2; // edi
  unsigned int v4; // esi
  int v5; // edx
  int ItemCount; // ebp
  int ItemState; // eax
  unsigned int v8; // eax

  v2 = 0;
  v4 = -2147467259;
  if ( !a2 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, _DWORD))(**(_QWORD **)(a1 + 824) + 160LL))(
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
    v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, int))(**(_QWORD **)(a1 + 824) + 160LL))(
           *(_QWORD *)(a1 + 824),
           0xFFFFFFFFLL,
           0xFFFFFFFFLL,
           2LL,
           2);
LABEL_9:
    v4 = v8;
    goto LABEL_10;
  }
  if ( v5 == 1 )
  {
    ItemCount = IListView_GetItemCount(*(_QWORD *)(a1 + 824));
    if ( ItemCount > 0 )
    {
      do
      {
        ItemState = IListView_GetItemState(*(_QWORD *)(a1 + 824));
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64, int))(**(_QWORD **)(a1 + 824) + 160LL))(
          *(_QWORD *)(a1 + 824),
          (unsigned int)v2++,
          0xFFFFFFFFLL,
          2LL,
          ItemState ^ 2);
      }
      while ( v2 < ItemCount );
    }
  }
LABEL_10:
  CListViewHost::_FocusOnSomething((CListViewHost *)(a1 - 72));
  return v4;
}
