/*
 * XREFs of ?ViewEqualsViewSettings_Grouping@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z
 * Callers:
 *     ?ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z
 *     SaveTopViewSettings
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z
 *     ?TopViewDescription_GetGroupByProperty@@YAJPEAUITopViewDescription@@PEAUIShellItem@@PEAU_tagpropertykey@@PEAH@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHGetItemFromObject
 */

__int64 __fastcall ViewEqualsViewSettings_Grouping(IUnknown *punk, struct ITopViewDescription *a2)
{
  unsigned int v2; // edi
  struct IUnknownVtbl *lpVtbl; // rax
  void *ppv; // [rsp+20h] [rbp-50h] BYREF
  int v8; // [rsp+28h] [rbp-48h] BYREF
  int v9; // [rsp+2Ch] [rbp-44h] BYREF
  GUID fmtid; // [rsp+30h] [rbp-40h] BYREF
  DWORD pid; // [rsp+40h] [rbp-30h]
  struct _tagpropertykey v12; // [rsp+48h] [rbp-28h] BYREF

  v2 = 0;
  pid = PKEY_Null.pid;
  lpVtbl = punk->lpVtbl;
  fmtid = PKEY_Null.fmtid;
  v9 = 0;
  memset(&v12, 0, sizeof(v12));
  v8 = 0;
  ((void (__fastcall *)(IUnknown *, GUID *, int *))lpVtbl[6].QueryInterface)(punk, &fmtid, &v9);
  if ( SHGetItemFromObject(punk, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    TopViewDescription_GetGroupByProperty(a2, (struct IShellItem *)ppv, &v12, &v8);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  if ( (unsigned int)operator==((__int64)&fmtid, (__int64)&v12)
    && ((unsigned int)operator==((__int64)&fmtid, (__int64)&PKEY_Null) || v9 == v8) )
  {
    return 1;
  }
  return v2;
}
