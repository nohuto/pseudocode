/*
 * XREFs of ?v_UpgradeItem@CPinnedList@@UEAAJKPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x18059A220
 * Callers:
 *     <none>
 * Callees:
 *     _CacheAppIDInIDList @ 0x18005805C (_CacheAppIDInIDList.c)
 *     ?GetPinSourceForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4TaskbarPinningSource@@@Z @ 0x1800C7560 (-GetPinSourceForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4TaskbarPinningSource@@@Z.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1800CD6C4 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ILExpungeRemovedHiddenIDs @ 0x180252474 (ILExpungeRemovedHiddenIDs.c)
 *     ?SetPinSourceForPinnedItem@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@W4TaskbarPinningSource@@@Z @ 0x18059722C (-SetPinSourceForPinnedItem@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@W4TaskbarPinningSource@@@Z.c)
 */

__int64 __fastcall CPinnedList::v_UpgradeItem(
        CPinnedList *this,
        int a2,
        ITEMIDLIST *a3,
        struct _ITEMIDLIST_ABSOLUTE **a4)
{
  ITEMIDLIST *v4; // rbx
  unsigned __int16 *v6; // rax
  _BYTE v8[8]; // [rsp+20h] [rbp-28h] BYREF
  ITEMIDLIST *v9; // [rsp+28h] [rbp-20h] BYREF

  v4 = a3;
  v9 = a3;
  if ( a2 )
  {
    v6 = ILFindHiddenIDOn(&a3->mkid.cb, -1091633123);
    if ( v6 )
    {
      *((_DWORD *)v6 + 1) = -1091633152;
      ILExpungeRemovedHiddenIDs(v4);
    }
    if ( (int)GetPinSourceForPinnedItem((const struct _ITEMIDLIST_ABSOLUTE *)v4, (enum TaskbarPinningSource *)v8) < 0 )
    {
      SetPinSourceForPinnedItem(v4, (struct _ITEMIDLIST_RELATIVE **)&v9, 0);
      v4 = v9;
    }
  }
  return CacheAppIDInIDList(v4, a4);
}
