/*
 * XREFs of ?_ParentFolder@CFolder@@AEAAJPEAPEAUFolder@@@Z
 * Callers:
 *     ?get_ParentFolder@CFolder@@UEAAJPEAPEAUFolder@@@Z
 *     ?get_Self@CFolder@@UEAAJPEAPEAUFolderItem@@@Z
 * Callees:
 *     ?CFolder_Create@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@Z
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     ILRemoveLastID
 */

__int64 __fastcall CFolder::_ParentFolder(CFolder *this, struct Folder **a2)
{
  const struct _ITEMIDLIST_RELATIVE *v4; // rcx
  int SafeForScripting; // ebx
  const struct _GUID *v7; // rdx
  const struct _GUID *v8; // r8
  LPITEMIDLIST pidl; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  if ( (unsigned int)ILIsEmpty(*((const struct _ITEMIDLIST_RELATIVE **)this + 16)) )
  {
    return 1LL;
  }
  SafeForScripting = SHILClone(v4, (struct _ITEMIDLIST_RELATIVE **)&pidl);
  if ( SafeForScripting >= 0 )
  {
    ILRemoveLastID(pidl);
    SafeForScripting = CFolder_Create(
                         *((HWND *)this + 18),
                         pidl,
                         0LL,
                         &GUID_bbcbde60_c3ff_11ce_8350_444553540000,
                         (void **)a2);
    if ( SafeForScripting >= 0 )
    {
      IUnknown_SetSite((IUnknown *)*a2, *((IUnknown **)this + 11));
      if ( *((_DWORD *)this + 6) )
      {
        SafeForScripting = MakeSafeForScripting((struct IUnknown **)a2, v7, v8);
      }
    }
    CoTaskMemFree(pidl);
  }
  return (unsigned int)SafeForScripting;
}
