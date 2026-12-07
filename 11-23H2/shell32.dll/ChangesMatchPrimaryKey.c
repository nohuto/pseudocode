/*
 * XREFs of ?ChangesMatchPrimaryKey@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z
 * Callers:
 *     SaveTopViewSettings
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z
 *     ?GetStackedKeyFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEAU_tagpropertykey@@@Z
 *     ?ViewEqualsViewSettings_SortColumns@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 *     SHGetIDListFromObject
 */

__int64 __fastcall ChangesMatchPrimaryKey(IUnknown *a1, struct ITopViewDescription *a2)
{
  unsigned int v4; // ebx
  LPITEMIDLIST ppidl[2]; // [rsp+20h] [rbp-29h] BYREF
  struct _tagpropertykey v7; // [rsp+30h] [rbp-19h] BYREF
  _BYTE v8[8]; // [rsp+48h] [rbp-1h] BYREF
  _BYTE v9[24]; // [rsp+50h] [rbp+7h] BYREF
  _BYTE v10[24]; // [rsp+68h] [rbp+1Fh] BYREF

  if ( ((int (__fastcall *)(IUnknown *, _BYTE *, _BYTE *))a1->lpVtbl[6].QueryInterface)(a1, v9, v8) >= 0
    && !(unsigned int)operator==((__int64)v9, (__int64)&PKEY_Null)
    && ((*(int (__fastcall **)(struct ITopViewDescription *, struct _tagpropertykey *))(*(_QWORD *)a2 + 192LL))(a2, &v7) < 0
     || !(unsigned int)operator==((__int64)v9, (__int64)&v7))
    && ((*(int (__fastcall **)(struct ITopViewDescription *, LPITEMIDLIST *))(*(_QWORD *)a2 + 88LL))(a2, ppidl) < 0
     || !IsEqualGUID(ppidl, &TOPVIEWID_ByFolder)) )
  {
    return 0;
  }
  memset(&v7, 0, sizeof(v7));
  if ( SHGetIDListFromObject(a1, ppidl) >= 0 )
  {
    GetStackedKeyFromIDList(ppidl[0], 0LL, &v7);
    CoTaskMemFree(ppidl[0]);
  }
  if ( (unsigned int)operator==((__int64)&v7, (__int64)&PKEY_Null)
    || (*(int (__fastcall **)(struct ITopViewDescription *, _BYTE *))(*(_QWORD *)a2 + 192LL))(a2, v10) >= 0
    && (unsigned int)operator==((__int64)&v7, (__int64)v10) )
  {
    LODWORD(ppidl[0]) = 0;
    v4 = 1;
    if ( (*(int (__fastcall **)(struct ITopViewDescription *, LPITEMIDLIST *))(*(_QWORD *)a2 + 200LL))(a2, ppidl) >= 0
      && LODWORD(ppidl[0]) == 1 )
    {
      return ViewEqualsViewSettings_SortColumns((struct IFolderView2 *)a1, a2);
    }
  }
  else
  {
    return 0;
  }
  return v4;
}
