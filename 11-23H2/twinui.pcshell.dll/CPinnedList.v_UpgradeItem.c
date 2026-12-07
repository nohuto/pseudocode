/*
 * XREFs of ?v_UpgradeItem@CPinnedList@@UEAAJKPEFAU_ITEMIDLIST@@PEAPEFAU2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPinSourceForPinnedItem@@YAJPEFBU_ITEMIDLIST@@PEAW4TaskbarPinningSource@@@Z
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST@@W4IDLHID@@H@Z
 *     ?SetPinSourceForPinnedItem@@YAJPEFAU_ITEMIDLIST@@PEAPEFAU1@W4TaskbarPinningSource@@@Z
 *     __security_check_cookie
 *     _CacheAppIDInIDList
 *     ILExpungeRemovedHiddenIDs
 */

__int64 __fastcall CPinnedList::v_UpgradeItem(
        CPinnedList *this,
        int a2,
        struct _ITEMIDLIST *a3,
        struct _ITEMIDLIST **a4)
{
  struct _ITEMIDLIST *v4; // rbx
  const struct _ITEMIDLIST *v6; // rax
  int *v7; // r9
  _BYTE v9[8]; // [rsp+20h] [rbp-28h] BYREF
  struct _ITEMIDLIST *v10; // [rsp+28h] [rbp-20h] BYREF

  v4 = a3;
  v10 = a3;
  if ( a2 )
  {
    v6 = ILFindHiddenIDOn(a3, -1091633123);
    if ( v6 )
    {
      *(_DWORD *)((char *)&v6[1].mkid.cb + 1) = -1091633152;
      ILExpungeRemovedHiddenIDs(v4);
    }
    if ( (int)GetPinSourceForPinnedItem(v4, (enum TaskbarPinningSource *)v9) < 0 )
    {
      SetPinSourceForPinnedItem(v4, &v10, 0LL, v7);
      v4 = v10;
    }
  }
  return CacheAppIDInIDList(v4, a4);
}
