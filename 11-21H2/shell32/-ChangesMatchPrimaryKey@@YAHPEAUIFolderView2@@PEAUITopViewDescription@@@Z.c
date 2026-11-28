/*
 * XREFs of ?ChangesMatchPrimaryKey@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x180326CC4
 * Callers:
 *     SaveTopViewSettings @ 0x180329900 (SaveTopViewSettings.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x18008C5A0 (SHGetIDListFromObject.c)
 *     ?GetStackedKeyFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEAU_tagpropertykey@@@Z @ 0x1800B767C (-GetStackedKeyFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEAU_tagpropertykey@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ViewEqualsViewSettings_SortColumns@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18032886C (-ViewEqualsViewSettings_SortColumns@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 */

__int64 __fastcall ChangesMatchPrimaryKey(IUnknown *a1, struct ITopViewDescription *a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  char *v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  unsigned int v9; // ebx
  struct _tagpropertykey v11; // [rsp+20h] [rbp-29h] BYREF
  LPITEMIDLIST ppidl[2]; // [rsp+38h] [rbp-11h] BYREF
  __int64 v13; // [rsp+48h] [rbp-1h] BYREF
  __int64 v14; // [rsp+50h] [rbp+7h]
  int v15; // [rsp+58h] [rbp+Fh]
  _BYTE v16[8]; // [rsp+60h] [rbp+17h] BYREF
  _QWORD v17[2]; // [rsp+68h] [rbp+1Fh] BYREF
  int v18; // [rsp+78h] [rbp+2Fh]

  if ( ((int (__fastcall *)(IUnknown *, __int64 *, _BYTE *))a1->lpVtbl[6].QueryInterface)(a1, &v13, v16) >= 0 )
  {
    if ( v15 )
      goto LABEL_7;
    v4 = v13 - *(_QWORD *)&PKEY_Null.fmtid.Data1;
    if ( v13 == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
      v4 = v14 - *(_QWORD *)PKEY_Null.fmtid.Data4;
    if ( v4 )
    {
LABEL_7:
      if ( (*(int (__fastcall **)(struct ITopViewDescription *, struct _tagpropertykey *))(*(_QWORD *)a2 + 192LL))(
             a2,
             &v11) < 0
        || v15 != v11.pid )
      {
        goto LABEL_14;
      }
      v5 = v13 - *(_QWORD *)&v11.fmtid.Data1;
      if ( v13 == *(_QWORD *)&v11.fmtid.Data1 )
        v5 = v14 - *(_QWORD *)v11.fmtid.Data4;
      if ( v5 )
      {
LABEL_14:
        if ( (*(int (__fastcall **)(struct ITopViewDescription *, LPITEMIDLIST *))(*(_QWORD *)a2 + 88LL))(a2, ppidl) < 0 )
          return 0;
        v6 = (char *)ppidl[0] - TOPVIEWID_ByFolder;
        if ( ppidl[0] == (LPITEMIDLIST)TOPVIEWID_ByFolder )
          v6 = (char *)ppidl[1] - *((_QWORD *)&TOPVIEWID_ByFolder + 1);
        if ( v6 )
          return 0;
      }
    }
  }
  memset(&v11, 0, sizeof(v11));
  if ( SHGetIDListFromObject(a1, ppidl) >= 0 )
  {
    GetStackedKeyFromIDList(ppidl[0], 0LL, &v11);
    CoTaskMemFree(ppidl[0]);
  }
  if ( !v11.pid )
  {
    v7 = *(_QWORD *)&v11.fmtid.Data1 - *(_QWORD *)&PKEY_Null.fmtid.Data1;
    if ( *(_QWORD *)&v11.fmtid.Data1 == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
      v7 = *(_QWORD *)v11.fmtid.Data4 - *(_QWORD *)PKEY_Null.fmtid.Data4;
    if ( !v7 )
      goto LABEL_26;
  }
  if ( (*(int (__fastcall **)(struct ITopViewDescription *, _QWORD *))(*(_QWORD *)a2 + 192LL))(a2, v17) < 0
    || v11.pid != v18 )
  {
    return 0;
  }
  v8 = *(_QWORD *)&v11.fmtid.Data1 - v17[0];
  if ( *(_QWORD *)&v11.fmtid.Data1 == v17[0] )
    v8 = *(_QWORD *)v11.fmtid.Data4 - v17[1];
  if ( v8 )
  {
    return 0;
  }
  else
  {
LABEL_26:
    LODWORD(ppidl[0]) = 0;
    v9 = 1;
    if ( (*(int (__fastcall **)(struct ITopViewDescription *, LPITEMIDLIST *))(*(_QWORD *)a2 + 200LL))(a2, ppidl) >= 0
      && LODWORD(ppidl[0]) == 1 )
    {
      return (unsigned int)ViewEqualsViewSettings_SortColumns((struct IFolderView2 *)a1, a2);
    }
  }
  return v9;
}
