/*
 * XREFs of ?ParseName@CFolder@@UEAAJPEAGPEAPEAUFolderItem@@@Z @ 0x180661490
 * Callers:
 *     <none>
 * Callees:
 *     ILFindLastID @ 0x1800933B0 (ILFindLastID.c)
 *     ILCombine @ 0x1800B2ED0 (ILCombine.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z @ 0x1801DE07E (-CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z.c)
 *     ?CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z @ 0x18065C100 (-CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z.c)
 */

__int64 __fastcall CFolder::ParseName(CFolder *this, unsigned __int16 *a2, struct FolderItem **a3)
{
  int v6; // ebx
  const ITEMIDLIST *v7; // rbp
  const struct _ITEMID_CHILD *ID; // rax
  const struct _ITEMIDLIST_ABSOLUTE *v9; // rax
  const struct _ITEMIDLIST_ABSOLUTE *v10; // rbp
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-28h] BYREF

  if ( !a3 )
    return 2147942487LL;
  *a3 = 0LL;
  if ( *((_DWORD *)this + 6) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int16 *, _QWORD, LPCITEMIDLIST *, _QWORD))(**((_QWORD **)this + 13) + 24LL))(
           *((_QWORD *)this + 13),
           *((_QWORD *)this + 18),
           0LL,
           a2,
           0LL,
           &pidl,
           0LL);
    if ( v6 >= 0 )
    {
      v7 = pidl;
      ID = (const struct _ITEMID_CHILD *)ILFindLastID(pidl);
      if ( ID == (const struct _ITEMID_CHILD *)v7 )
      {
        v6 = CFolderItem_Create(this, ID, a3);
      }
      else
      {
        v9 = (const struct _ITEMIDLIST_ABSOLUTE *)ILCombine(*((LPCITEMIDLIST *)this + 16), v7);
        v10 = v9;
        if ( v9 )
        {
          CFolderItem_CreateFromIDList(*((HWND *)this + 18), v9, a3);
          CoTaskMemFree(v10);
        }
        else
        {
          v6 = -2147024882;
        }
      }
      CoTaskMemFree((LPVOID)pidl);
    }
    if ( v6 )
    {
      *a3 = 0LL;
      return 1;
    }
  }
  return (unsigned int)v6;
}
