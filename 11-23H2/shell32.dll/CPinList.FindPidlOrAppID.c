/*
 * XREFs of ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z
 * Callers:
 *     ?AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z
 *     ?GetPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z
 *     ?IsPinned@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z
 *     ?Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z
 * Callees:
 *     ?FindPidl@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z
 *     ?FindPinEntryFromAppId@CPinList@@QEAAPEAVPINENTRY@@PEBG_NPEAH@Z
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z
 *     ?ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAPEAG@Z
 *     __security_check_cookie
 *     _GetAppIDFromIDList
 *     _guard_xfg_dispatch_icall_nop
 */

unsigned __int16 **__fastcall CPinList::FindPidlOrAppID(HDSA *this, ITEMIDLIST *a2, char a3, int *a4)
{
  unsigned __int16 **Pidl; // rbx
  void *v9; // rcx
  unsigned __int16 **PinEntryFromAppId; // rax
  LPVOID v11; // rdx
  LPVOID pv; // [rsp+30h] [rbp-48h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-40h] BYREF

  Pidl = (unsigned __int16 **)CPinList::FindPidl(this, a2, a4);
  if ( !Pidl )
  {
    pv = 0LL;
    ppv = 0LL;
    if ( !ILGetHiddenStringAllocW(&a2->mkid.cb, -1091633123, &pv)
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
      PinEntryFromAppId = CPinList::FindPinEntryFromAppId(this, (const unsigned __int16 *)pv, a3, a4);
      v9 = pv;
      Pidl = PinEntryFromAppId;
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
      if ( ILFindHiddenIDOn(*Pidl, -1091633108) )
      {
        Pidl = 0LL;
        if ( a4 )
        {
          *a4 = -1;
        }
      }
    }
  }
  return Pidl;
}
