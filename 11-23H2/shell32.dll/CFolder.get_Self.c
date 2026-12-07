/*
 * XREFs of ?get_Self@CFolder@@UEAAJPEAPEAUFolderItem@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ParentFolder@CFolder@@AEAAJPEAPEAUFolder@@@Z
 *     ?CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     ILFindLastID
 */

__int64 __fastcall CFolder::get_Self(CFolder *this, struct FolderItem **a2)
{
  int SafeForScripting; // ebx
  const struct _ITEMID_CHILD *ID; // rax
  const struct _GUID *v6; // rdx
  const struct _GUID *v7; // r8
  struct Folder *v9; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  if ( *((_DWORD *)this + 6) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    if ( (unsigned int)ILIsEmpty(*((const struct _ITEMIDLIST_RELATIVE **)this + 16)) )
    {
      v9 = (struct Folder *)this;
      (*(void (__fastcall **)(CFolder *))(*(_QWORD *)this + 8LL))(this);
    }
    else
    {
      SafeForScripting = CFolder::_ParentFolder(this, &v9);
      if ( SafeForScripting < 0 )
      {
        *a2 = 0LL;
        return (unsigned int)SafeForScripting;
      }
    }
    ID = (const struct _ITEMID_CHILD *)ILFindLastID(*((LPCITEMIDLIST *)this + 16));
    SafeForScripting = CFolderItem_Create((struct CFolder *)v9, ID, a2);
    if ( SafeForScripting >= 0 && *((_DWORD *)this + 6) )
    {
      SafeForScripting = MakeSafeForScripting((struct IUnknown **)a2, v6, v7);
    }
    ((void (__fastcall *)(struct Folder *))v9->lpVtbl->Release)(v9);
  }
  return (unsigned int)SafeForScripting;
}
