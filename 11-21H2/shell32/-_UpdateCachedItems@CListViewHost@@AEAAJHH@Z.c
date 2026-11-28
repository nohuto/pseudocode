/*
 * XREFs of ?_UpdateCachedItems@CListViewHost@@AEAAJHH@Z @ 0x1800A0514
 * Callers:
 *     ?OnCacheHint@CListViewHost@@UEAAJUtagLVITEMINDEX@@0@Z @ 0x1800A0470 (-OnCacheHint@CListViewHost@@UEAAJUtagLVITEMINDEX@@0@Z.c)
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ @ 0x1800B38EC (-_PrimeCollection@CListViewHost@@AEAAJXZ.c)
 * Callees:
 *     ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ @ 0x180061408 (-_ClearVisibleItemCache@CListViewHost@@AEAAXXZ.c)
 *     ?s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z @ 0x180061470 (-s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z.c)
 *     IListView_GetItemCount @ 0x180061F48 (IListView_GetItemCount.c)
 *     DSA_Create @ 0x1800863F4 (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     DSA_DestroyCallback @ 0x18009DFA8 (DSA_DestroyCallback.c)
 *     DSA_InsertItem @ 0x1800A06A0 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall CListViewHost::_UpdateCachedItems(CListViewHost *this, int a2, int a3)
{
  unsigned int v3; // ebx
  int v8; // esi
  int v9; // ebp
  int v10; // r13d
  int *v11; // rax
  int v12; // r8d
  int v13; // ecx
  int v14; // edx
  int v15; // r15d
  struct _DSA *v16; // rbx
  int i; // esi
  int v18; // eax
  __int128 *ItemPtr; // rax
  int v20; // [rsp+20h] [rbp-58h]
  __int128 pitem; // [rsp+28h] [rbp-50h] BYREF

  v3 = 0;
  if ( *((_DWORD *)this + 46) == a2 && *((_DWORD *)this + 47) == a3 )
    return v3;
  v8 = a3 - a2 + 1;
  if ( a3 - a2 == -1 )
  {
    CListViewHost::_ClearVisibleItemCache(this);
    goto LABEL_24;
  }
  if ( *((_DWORD *)this + 226) )
    v9 = IListView_GetItemCount(*((_QWORD *)this + 112)) - 1;
  else
    v9 = a3;
  v10 = 0;
  if ( a2 - v8 / 3 >= 0 )
    v10 = a2 - v8 / 3;
  v11 = (int *)*((_QWORD *)this + 20);
  if ( v9 >= v8 + a2 + v8 / 3 )
    v9 = v8 + a2 + v8 / 3;
  v12 = v9 - v10 + 1;
  if ( v11 )
    v13 = *v11;
  else
    v13 = 0;
  v14 = *((_DWORD *)this + 42);
  v20 = v14 + v13 - 1;
  if ( !v11 )
  {
    v15 = 0;
    goto LABEL_16;
  }
  v15 = *v11;
  if ( *v11 && v12 == v15 && v10 == v14 )
  {
LABEL_24:
    *((_DWORD *)this + 46) = a2;
    *((_DWORD *)this + 47) = a3;
    return v3;
  }
LABEL_16:
  v16 = DSA_Create(16, v12);
  if ( !v16 )
    return (unsigned int)-2147024882;
  for ( i = v10; ; ++i )
  {
    if ( i > v9 )
    {
      CListViewHost::_ClearVisibleItemCache(this);
      *((_QWORD *)this + 20) = v16;
      v3 = 0;
      *((_DWORD *)this + 42) = v10;
      goto LABEL_23;
    }
    pitem = 0LL;
    if ( v15 )
    {
      v18 = *((_DWORD *)this + 42);
      if ( i >= v18 && i <= v20 )
      {
        ItemPtr = (__int128 *)DSA_GetItemPtr(*((HDSA *)this + 20), i - v18);
        pitem = *ItemPtr;
        *ItemPtr = 0LL;
      }
    }
    if ( DSA_InsertItem(v16, 0x7FFFFFFF, &pitem) == -1 )
      break;
  }
  CListViewHost::s_ClearViewItemEntry((unsigned int *)&pitem, 0LL);
  DSA_DestroyCallback(v16, (PFNDAENUMCALLBACK)CListViewHost::s_ClearViewItemEntry, 0LL);
  v3 = -2147024882;
LABEL_23:
  if ( (v3 & 0x80000000) == 0 )
    goto LABEL_24;
  return v3;
}
