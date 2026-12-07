/*
 * XREFs of ILExpungeRemovedHiddenIDs
 * Callers:
 *     ?SetPinSourceForPinnedItem@@YAJPEFAU_ITEMIDLIST@@PEAPEFAU1@W4TaskbarPinningSource@@@Z
 *     ?v_UpgradeItem@CPinnedList@@UEAAJKPEFAU_ITEMIDLIST@@PEAPEFAU2@@Z
 * Callees:
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST@@W4IDLHID@@H@Z
 *     memmove_0
 */

void __fastcall ILExpungeRemovedHiddenIDs(const ITEMIDLIST *a1)
{
  LPITEMIDLIST i; // rdi
  struct _ITEMIDLIST *v2; // rax
  __int64 cb; // rbx

  if ( a1 )
  {
    for ( i = ILFindLastID(a1); ; i->mkid.cb -= cb )
    {
      v2 = (struct _ITEMIDLIST *)ILFindHiddenIDOn(i, -1091633152);
      if ( !v2 )
      {
        break;
      }
      cb = v2->mkid.cb;
      memmove_0(v2, (char *)v2 + cb, (size_t)&i->mkid.abID[i->mkid.cb - ((_QWORD)v2 + cb)]);
    }
  }
}
