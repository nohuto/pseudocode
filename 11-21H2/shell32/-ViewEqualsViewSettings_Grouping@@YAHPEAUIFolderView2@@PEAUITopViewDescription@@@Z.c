/*
 * XREFs of ?ViewEqualsViewSettings_Grouping@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18032874C
 * Callers:
 *     ?ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x180328624 (-ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     SaveTopViewSettings @ 0x180329900 (SaveTopViewSettings.c)
 * Callees:
 *     SHGetItemFromObject @ 0x1800C5600 (SHGetItemFromObject.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?TopViewDescription_GetGroupByProperty@@YAJPEAUITopViewDescription@@PEAUIShellItem@@PEAU_tagpropertykey@@PEAH@Z @ 0x180253768 (-TopViewDescription_GetGroupByProperty@@YAJPEAUITopViewDescription@@PEAUIShellItem@@PEAU_tagprop.c)
 */

__int64 __fastcall ViewEqualsViewSettings_Grouping(IUnknown *punk, struct ITopViewDescription *a2)
{
  unsigned int v2; // edi
  struct IUnknownVtbl *lpVtbl; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  void *ppv; // [rsp+20h] [rbp-50h] BYREF
  int v10; // [rsp+28h] [rbp-48h] BYREF
  int v11; // [rsp+2Ch] [rbp-44h] BYREF
  GUID fmtid; // [rsp+30h] [rbp-40h] BYREF
  DWORD pid; // [rsp+40h] [rbp-30h]
  struct _tagpropertykey v14; // [rsp+48h] [rbp-28h] BYREF

  v2 = 0;
  pid = PKEY_Null.pid;
  lpVtbl = punk->lpVtbl;
  fmtid = PKEY_Null.fmtid;
  v11 = 0;
  memset(&v14, 0, sizeof(v14));
  v10 = 0;
  ((void (__fastcall *)(IUnknown *, GUID *, int *))lpVtbl[6].QueryInterface)(punk, &fmtid, &v11);
  if ( SHGetItemFromObject(punk, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    TopViewDescription_GetGroupByProperty(a2, (struct IShellItem *)ppv, &v14, &v10);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  if ( pid == v14.pid )
  {
    v6 = *(_QWORD *)&fmtid.Data1 - *(_QWORD *)&v14.fmtid.Data1;
    if ( *(_QWORD *)&fmtid.Data1 == *(_QWORD *)&v14.fmtid.Data1 )
      v6 = *(_QWORD *)fmtid.Data4 - *(_QWORD *)v14.fmtid.Data4;
    if ( !v6 )
    {
      if ( !pid )
      {
        v7 = *(_QWORD *)&fmtid.Data1 - *(_QWORD *)&PKEY_Null.fmtid.Data1;
        if ( *(_QWORD *)&fmtid.Data1 == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
          v7 = *(_QWORD *)fmtid.Data4 - *(_QWORD *)PKEY_Null.fmtid.Data4;
        if ( !v7 )
          return 1;
      }
      if ( v11 == v10 )
        return 1;
    }
  }
  return v2;
}
