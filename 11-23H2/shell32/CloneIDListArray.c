/*
 * XREFs of CloneIDListArray @ 0x1806436E8
 * Callers:
 *     ?_CreateIEnumIDListOnIDLists@@YAJPEBQEFBU_ITEMID_CHILD@@IIPEAPEAUIEnumIDList@@@Z @ 0x18037A728 (-_CreateIEnumIDListOnIDLists@@YAJPEBQEFBU_ITEMID_CHILD@@IIPEAPEAUIEnumIDList@@@Z.c)
 *     ?_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPEAUHDROP__@@@Z @ 0x18055D8C8 (-_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPE.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800880B4 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D1C70 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     FreeIDListArray @ 0x180385CB4 (FreeIDListArray.c)
 */

__int64 __fastcall CloneIDListArray(void *a1, const struct _ITEMIDLIST_RELATIVE **a2, UINT *a3, LPITEMIDLIST **a4)
{
  UINT v4; // edi
  const struct _ITEMIDLIST_RELATIVE **v7; // r14
  LPITEMIDLIST *v8; // rsi
  int v9; // eax
  int v10; // ebx
  UINT i; // ebp
  __int64 result; // rax
  LPITEMIDLIST *ppidls; // [rsp+20h] [rbp-58h] BYREF

  v4 = (unsigned int)a1;
  v7 = a2;
  if ( (_DWORD)a1 && a2 )
  {
    ppidls = 0LL;
    v8 = 0LL;
    if ( is_mul_ok((unsigned int)a1, 8uLL) )
    {
      v9 = CTCoAllocPolicy::Alloc(a1, 1, 8LL * (unsigned int)a1, (void **)&ppidls);
      v8 = ppidls;
      v10 = v9;
    }
    else
    {
      v10 = -2147024362;
    }
    for ( i = 0; i < v4; ++v7 )
    {
      if ( v10 < 0 )
        break;
      v10 = SHILClone(*v7, (struct _ITEMIDLIST_RELATIVE **)&v8[i]);
      if ( v10 < 0 )
      {
        FreeIDListArray(v8, i);
        v8 = 0LL;
      }
      ++i;
    }
  }
  else
  {
    v8 = 0LL;
    v10 = 1;
  }
  *a4 = v8;
  result = (unsigned int)v10;
  if ( v10 < 0 )
    v4 = 0;
  *a3 = v4;
  return result;
}
