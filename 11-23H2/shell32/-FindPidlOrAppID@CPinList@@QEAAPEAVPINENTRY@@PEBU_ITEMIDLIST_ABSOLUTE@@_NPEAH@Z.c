/*
 * XREFs of ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z @ 0x18001036C
 * Callers:
 *     ?IsPinned@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18000FAF0 (-IsPinned@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z @ 0x1800CB0E0 (-ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z.c)
 *     ?AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1805915C4 (-AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180593730 (-GetPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z @ 0x180596688 (-ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@.c)
 *     ?Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z @ 0x180596AE0 (-Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z.c)
 * Callees:
 *     _GetAppIDFromIDList @ 0x18000F17C (_GetAppIDFromIDList.c)
 *     ?FindPidl@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x18000F8FC (-FindPidl@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z.c)
 *     ?FindPinEntryFromAppId@CPinList@@QEAAPEAVPINENTRY@@PEBG_NPEAH@Z @ 0x180092488 (-FindPinEntryFromAppId@CPinList@@QEAAPEAVPINENTRY@@PEBG_NPEAH@Z.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1800CD6C4 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAPEAG@Z @ 0x1800DA768 (-ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

LPCITEMIDLIST *__fastcall CPinList::FindPidlOrAppID(HDSA *this, const ITEMIDLIST *a2, bool a3, int *a4)
{
  LPCITEMIDLIST *Pidl; // rbx
  void *v9; // rcx
  struct PINENTRY *PinEntryFromAppId; // rax
  LPVOID v11; // rdx
  LPVOID pv; // [rsp+30h] [rbp-48h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-40h] BYREF

  Pidl = CPinList::FindPidl(this, a2, a4);
  if ( !Pidl )
  {
    pv = 0LL;
    ppv = 0LL;
    if ( !(unsigned int)ILGetHiddenStringAllocW(a2, 3203334173LL, &pv)
      && CoCreateInstance(
           &CLSID_StartMenuCacheAndAppResolver,
           0LL,
           3u,
           &GUID_de25675a_72de_44b4_9373_05170450c140,
           &ppv) >= 0 )
    {
      GetAppIDFromIDList((__int64)ppv, a2, (unsigned __int16 **)&pv, 0LL);
    }
    v9 = pv;
    if ( pv )
    {
      PinEntryFromAppId = CPinList::FindPinEntryFromAppId((CPinList *)this, (const unsigned __int16 *)pv, a3, a4);
      v9 = pv;
      Pidl = (LPCITEMIDLIST *)PinEntryFromAppId;
    }
    v11 = ppv;
    ppv = 0LL;
    if ( v11 )
    {
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v11 + 16LL))(v11);
      v9 = pv;
    }
    CoTaskMemFree(v9);
  }
  if ( !a3 )
  {
    if ( Pidl )
    {
      if ( ILFindHiddenIDOn(*Pidl, 3203334188LL) )
      {
        Pidl = 0LL;
        if ( a4 )
          *a4 = -1;
      }
    }
  }
  return Pidl;
}
