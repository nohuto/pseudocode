/*
 * XREFs of ?GetSelectionState@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z
 *     ?_FindItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDefView::GetSelectionState(IShellFolder **this, const ITEMIDLIST *a2, unsigned int *a3)
{
  int Item; // edi
  IShellFolder *v6; // rcx
  char v7; // cl
  int v9; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10[2]; // [rsp+28h] [rbp-30h] BYREF

  *a3 = 0;
  Item = CDefView::_FindItem(this - 1, a2, (struct tagLCITEM *)v10);
  if ( Item >= 0 )
  {
    v9 = 0;
    v6 = this[157];
    if ( v6 )
    {
      Item = ((__int64 (__fastcall *)(IShellFolder *, __int64 *, int *))v6->lpVtbl[1].GetAttributesOf)(v6, v10, &v9);
      if ( Item >= 0 )
      {
        v7 = v9;
        if ( (v9 & 2) != 0 )
        {
          *a3 |= 0x10u;
        }
        if ( (v7 & 1) != 0 )
        {
          *a3 |= 1u;
        }
        if ( (v7 & 8) != 0 )
        {
          *a3 |= 0x100u;
        }
        if ( (v7 & 0x10) != 0 )
        {
          *a3 |= 0x200u;
        }
      }
    }
    else
    {
      Item = -2147467259;
    }
    SafeRelease<IItem>(v10);
  }
  return (unsigned int)Item;
}
