/*
 * XREFs of ?_ParentFolder@CFolder@@AEAAJPEAPEAUFolder@@@Z @ 0x180661D40
 * Callers:
 *     ?get_ParentFolder@CFolder@@UEAAJPEAPEAUFolder@@@Z @ 0x180662000 (-get_ParentFolder@CFolder@@UEAAJPEAPEAUFolder@@@Z.c)
 *     ?get_Self@CFolder@@UEAAJPEAPEAUFolderItem@@@Z @ 0x180662030 (-get_Self@CFolder@@UEAAJPEAPEAUFolderItem@@@Z.c)
 * Callees:
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180090690 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ILRemoveLastID @ 0x1800919C0 (ILRemoveLastID.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D1C70 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?CFolder_Create@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@Z @ 0x180660758 (-CFolder_Create@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@.c)
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z @ 0x180662428 (-MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CFolder::_ParentFolder(CFolder *this, struct Folder **a2)
{
  const struct _ITEMIDLIST_RELATIVE *v4; // rcx
  int SafeForScripting; // ebx
  LPITEMIDLIST pidl; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  if ( (unsigned int)ILIsEmpty(*((const struct _ITEMIDLIST_RELATIVE **)this + 16)) )
    return 1LL;
  SafeForScripting = SHILClone(v4, (struct _ITEMIDLIST_RELATIVE **)&pidl);
  if ( SafeForScripting >= 0 )
  {
    ILRemoveLastID(pidl);
    SafeForScripting = CFolder_Create(
                         *((HWND *)this + 18),
                         (const struct _ITEMIDLIST_RELATIVE *)pidl,
                         0LL,
                         &GUID_bbcbde60_c3ff_11ce_8350_444553540000,
                         (void **)a2);
    if ( SafeForScripting >= 0 )
    {
      IUnknown_SetSite((IUnknown *)*a2, *((IUnknown **)this + 11));
      if ( *((_DWORD *)this + 6) )
        SafeForScripting = MakeSafeForScripting((struct IUnknown **)a2);
    }
    CoTaskMemFree(pidl);
  }
  return (unsigned int)SafeForScripting;
}
