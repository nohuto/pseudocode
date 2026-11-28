/*
 * XREFs of ?GetEnumFlags@CBrowseForFolder@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUHWND__@@PEAK@Z @ 0x180342B70
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     SHGetItemFromObject @ 0x1800ABC20 (SHGetItemFromObject.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsFileJunctionOrFolderShortcutItem@@YAHPEAUIShellItem@@@Z @ 0x180342D78 (-IsFileJunctionOrFolderShortcutItem@@YAHPEAUIShellItem@@@Z.c)
 *     ?_TreatAsFolder@@YAHPEAUIShellItem@@@Z @ 0x180346F98 (-_TreatAsFolder@@YAHPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CBrowseForFolder::GetEnumFlags(
        CBrowseForFolder *this,
        IUnknown *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        HWND *a4,
        unsigned int *a5)
{
  unsigned int v9; // ebx
  int v10; // ecx
  GUID *v11; // rdx
  __int64 v12; // rcx
  GUID rguid1; // [rsp+30h] [rbp-58h] BYREF

  if ( (*(_DWORD *)(*((_QWORD *)this + 10) + 40LL) & 0x8000) != 0 )
    *a5 |= 0x400u;
  if ( (*(_DWORD *)(*((_QWORD *)this + 10) + 40LL) & 0x2000) != 0 )
    *a5 |= 0x200u;
  v9 = 0;
  v10 = *(_DWORD *)(*((_QWORD *)this + 10) + 40LL);
  if ( (v10 & 2) != 0 )
  {
    if ( (int)IUnknown_GetClassID(a2, &rguid1) < 0 )
      goto LABEL_19;
    v11 = &CLSID_NetworkDomain;
LABEL_11:
    if ( IsEqualGUID(&rguid1, v11) )
      *a5 = 0;
    goto LABEL_19;
  }
  if ( (v10 & 0x1000) != 0 )
  {
    if ( (int)IUnknown_GetClassID(a2, &rguid1) < 0 )
      goto LABEL_19;
    v11 = &CLSID_NetworkServer;
    goto LABEL_11;
  }
  if ( (v10 & 0x14000) == 0x4000
    && SHGetItemFromObject(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&rguid1) >= 0 )
  {
    if ( (unsigned int)IsFileJunctionOrFolderShortcutItem(*(struct IShellItem **)&rguid1.Data1)
      && !(unsigned int)_TreatAsFolder(*(struct IShellItem **)&rguid1.Data1) )
    {
      *a5 = 0;
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&rguid1.Data1 + 16LL))(*(_QWORD *)&rguid1.Data1);
  }
LABEL_19:
  v12 = *((_QWORD *)this + 11);
  if ( v12 )
    return (*(unsigned int (__fastcall **)(__int64, IUnknown *, const struct _ITEMIDLIST_ABSOLUTE *, HWND *, unsigned int *))(*(_QWORD *)v12 + 32LL))(
             v12,
             a2,
             a3,
             a4,
             a5);
  return v9;
}
