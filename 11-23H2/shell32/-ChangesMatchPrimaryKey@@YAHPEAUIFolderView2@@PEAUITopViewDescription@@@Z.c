/*
 * XREFs of ?ChangesMatchPrimaryKey@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18039D00C
 * Callers:
 *     SaveTopViewSettings @ 0x18039FB50 (SaveTopViewSettings.c)
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18000C5A0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     ?GetStackedKeyFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEAU_tagpropertykey@@@Z @ 0x1800AC6E0 (-GetStackedKeyFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEAU_tagpropertykey@@@Z.c)
 *     SHGetIDListFromObject @ 0x1800AFA10 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ViewEqualsViewSettings_SortColumns@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18039EB04 (-ViewEqualsViewSettings_SortColumns@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 */

__int64 __fastcall ChangesMatchPrimaryKey(IUnknown *a1, struct ITopViewDescription *a2)
{
  unsigned int v4; // ebx
  GUID rguid1; // [rsp+20h] [rbp-29h] BYREF
  struct _tagpropertykey v7; // [rsp+30h] [rbp-19h] BYREF
  _BYTE v8[8]; // [rsp+48h] [rbp-1h] BYREF
  GUID v9; // [rsp+50h] [rbp+7h] BYREF
  GUID v10; // [rsp+68h] [rbp+1Fh] BYREF

  if ( ((int (__fastcall *)(IUnknown *, GUID *, _BYTE *))a1->lpVtbl[6].QueryInterface)(a1, &v9, v8) >= 0
    && !(unsigned int)operator==(&v9, &PKEY_Null.fmtid)
    && ((*(int (__fastcall **)(struct ITopViewDescription *, struct _tagpropertykey *))(*(_QWORD *)a2 + 192LL))(a2, &v7) < 0
     || !(unsigned int)operator==(&v9, &v7.fmtid))
    && ((*(int (__fastcall **)(struct ITopViewDescription *, GUID *))(*(_QWORD *)a2 + 88LL))(a2, &rguid1) < 0
     || !IsEqualGUID(&rguid1, &TOPVIEWID_ByFolder)) )
  {
    return 0;
  }
  memset(&v7, 0, sizeof(v7));
  if ( SHGetIDListFromObject(a1, (LPITEMIDLIST *)&rguid1) >= 0 )
  {
    GetStackedKeyFromIDList(*(LPCITEMIDLIST *)&rguid1.Data1, 0LL, &v7);
    CoTaskMemFree(*(LPVOID *)&rguid1.Data1);
  }
  if ( (unsigned int)operator==(&v7.fmtid, &PKEY_Null.fmtid)
    || (*(int (__fastcall **)(struct ITopViewDescription *, GUID *))(*(_QWORD *)a2 + 192LL))(a2, &v10) >= 0
    && (unsigned int)operator==(&v7.fmtid, &v10) )
  {
    rguid1.Data1 = 0;
    v4 = 1;
    if ( (*(int (__fastcall **)(struct ITopViewDescription *, GUID *))(*(_QWORD *)a2 + 200LL))(a2, &rguid1) >= 0
      && rguid1.Data1 == 1 )
    {
      return (unsigned int)ViewEqualsViewSettings_SortColumns((struct IFolderView2 *)a1, a2);
    }
  }
  else
  {
    return 0;
  }
  return v4;
}
