/*
 * XREFs of ?RefreshObject@CDefView@@UEAAJPEFAU_ITEMID_CHILD@@PEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z
 *     ?_FindItemAndIndex@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDefView::RefreshObject(IShellFolder **this, const ITEMIDLIST *a2, unsigned int *a3)
{
  int ItemAndIndex; // ebx
  IShellFolder *v6; // rcx
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v9; // [rsp+28h] [rbp-30h]

  ItemAndIndex = CDefView::_FindItemAndIndex(this - 3, a2, (struct tagLCITEM *)&v8);
  if ( ItemAndIndex < 0 )
  {
    *a3 = -1;
  }
  else
  {
    v6 = this[155];
    if ( v6 )
    {
      ItemAndIndex = ((__int64 (__fastcall *)(IShellFolder *, __int64 *))v6->lpVtbl[1].SetNameOf)(v6, &v8);
      if ( ItemAndIndex >= 0 )
      {
        *a3 = v9;
      }
    }
    else
    {
      ItemAndIndex = -2147467259;
    }
    SafeRelease<IItem>(&v8);
  }
  return (unsigned int)ItemAndIndex;
}
