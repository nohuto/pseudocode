/*
 * XREFs of ?GetEnumFlags@CBrowseForFolder@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUHWND__@@PEAK@Z @ 0x1802EF9B0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetItemFromObject @ 0x1800C5600 (SHGetItemFromObject.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsFileJunctionOrFolderShortcutItem@@YAHPEAUIShellItem@@@Z @ 0x1802EFBD8 (-IsFileJunctionOrFolderShortcutItem@@YAHPEAUIShellItem@@@Z.c)
 *     ?_TreatAsFolder@@YAHPEAUIShellItem@@@Z @ 0x1802F3DF8 (-_TreatAsFolder@@YAHPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CBrowseForFolder::GetEnumFlags(
        CBrowseForFolder *this,
        IUnknown *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        HWND *a4,
        unsigned int *a5)
{
  __int64 v5; // rax
  int v10; // eax
  unsigned int v11; // ebx
  char *v12; // rax
  __int64 v13; // rcx
  void *ppv; // [rsp+30h] [rbp-58h] BYREF
  __int64 v16; // [rsp+38h] [rbp-50h]

  v5 = *((_QWORD *)this + 10);
  if ( (*(_DWORD *)(v5 + 40) & 0x8000) != 0 )
  {
    *a5 |= 0x400u;
    v5 = *((_QWORD *)this + 10);
  }
  if ( (*(_DWORD *)(v5 + 40) & 0x2000) != 0 )
  {
    *a5 |= 0x200u;
    v5 = *((_QWORD *)this + 10);
  }
  v10 = *(_DWORD *)(v5 + 40);
  v11 = 0;
  if ( (v10 & 2) != 0 )
  {
    if ( (int)IUnknown_GetClassID(a2, &ppv) < 0 )
      goto LABEL_21;
    v12 = (char *)ppv - *(_QWORD *)&CLSID_NetworkDomain.Data1;
    if ( ppv == *(void **)&CLSID_NetworkDomain.Data1 )
      v12 = (char *)(v16 - *(_QWORD *)CLSID_NetworkDomain.Data4);
LABEL_13:
    if ( !v12 )
      *a5 = 0;
    goto LABEL_21;
  }
  if ( (v10 & 0x1000) != 0 )
  {
    if ( (int)IUnknown_GetClassID(a2, &ppv) < 0 )
      goto LABEL_21;
    v12 = (char *)ppv - *(_QWORD *)&CLSID_NetworkServer.Data1;
    if ( ppv == *(void **)&CLSID_NetworkServer.Data1 )
      v12 = (char *)(v16 - *(_QWORD *)CLSID_NetworkServer.Data4);
    goto LABEL_13;
  }
  if ( (v10 & 0x14000) == 0x4000 && SHGetItemFromObject(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    if ( (unsigned int)IsFileJunctionOrFolderShortcutItem((struct IShellItem *)ppv)
      && !(unsigned int)_TreatAsFolder((struct IShellItem *)ppv) )
    {
      *a5 = 0;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
LABEL_21:
  v13 = *((_QWORD *)this + 11);
  if ( v13 )
    return (*(unsigned int (__fastcall **)(__int64, IUnknown *, const struct _ITEMIDLIST_ABSOLUTE *, HWND *, unsigned int *))(*(_QWORD *)v13 + 32LL))(
             v13,
             a2,
             a3,
             a4,
             a5);
  return v11;
}
