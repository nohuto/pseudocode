/*
 * XREFs of ?Next@CEnumFolderItemsMultiLevel@@UEAAJKPEAUtagVARIANT@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureItem@CFolderItemsMultiLevel@@MEAAJIPEAPEAU_ITEMIDLIST_RELATIVE@@@Z
 *     ?CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z
 *     ?CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CEnumFolderItemsMultiLevel::Next(HDPA **this, int a2, struct tagVARIANT *a3, unsigned int *a4)
{
  unsigned int v4; // edi
  int v7; // esi
  const ITEMIDLIST **v10; // r9
  const struct _ITEMID_CHILD *v11; // r10
  int v12; // ebx
  LPVOID pv; // [rsp+20h] [rbp-58h] BYREF
  struct _ITEMIDLIST_RELATIVE *v14; // [rsp+28h] [rbp-50h] BYREF
  struct FolderItem *v15; // [rsp+30h] [rbp-48h] BYREF

  v4 = 0;
  v7 = a2;
  if ( !a4 )
  {
    if ( a2 == 1 )
    {
      goto LABEL_5;
    }
    return 2147500035LL;
  }
  if ( a2 )
  {
    do
    {
LABEL_5:
      if ( (unsigned int)CFolderItemsMultiLevel::_EnsureItem(this[2], v7 + *((_DWORD *)this + 6) - 1, &v14) )
      {
        break;
      }
      v15 = 0LL;
      if ( this[2][11] )
      {
        if ( (unsigned int)ILIsChild(v14) )
        {
          v12 = CFolderItem_Create((struct CFolder *)v10, v11, &v15);
        }
        else
        {
          v12 = SHILCombine(v10[16], (const ITEMIDLIST *)v11, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
          if ( v12 >= 0 )
          {
            v12 = CFolderItem_CreateFromIDList(
                    *((HWND *)this[2][11] + 18),
                    (const struct _ITEMIDLIST_ABSOLUTE *)pv,
                    &v15);
            CoTaskMemFree(pv);
          }
        }
      }
      else
      {
        v12 = -2147418113;
      }
      ++*((_DWORD *)this + 6);
      if ( v12 < 0 )
      {
        return (unsigned int)v12;
      }
      ++v4;
      a3->llVal = (LONGLONG)v15;
      a3->vt = 9;
      ++a3;
      --v7;
    }
    while ( v7 );
    if ( !a4 )
    {
      return v4 == 0;
    }
  }
  *a4 = v4;
  return v4 == 0;
}
