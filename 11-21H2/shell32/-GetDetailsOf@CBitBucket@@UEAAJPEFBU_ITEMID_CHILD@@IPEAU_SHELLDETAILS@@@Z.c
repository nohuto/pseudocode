/*
 * XREFs of ?GetDetailsOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x18038C4C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHGetDetailsOfInfo@@YAJPEAUHINSTANCE__@@PEBUCOLUMN_INFO@@IIPEAU_SHELLDETAILS@@@Z @ 0x1801069BC (-SHGetDetailsOfInfo@@YAJPEAUHINSTANCE__@@PEBUCOLUMN_INFO@@IIPEAU_SHELLDETAILS@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DetailsOfFromDetailsEx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1803629A4 (-DetailsOfFromDetailsEx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 *     ?_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18038EE88 (-_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_MapColIndex@CBitBucket@@AEAAHPEAI@Z @ 0x18038F7F0 (-_MapColIndex@CBitBucket@@AEAAHPEAI@Z.c)
 */

__int64 __fastcall CBitBucket::GetDetailsOf(
        CBitBucket *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _SHELLDETAILS *a4)
{
  __int64 v6; // rcx
  int v7; // ebx
  void *v9; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v10; // [rsp+38h] [rbp-30h] BYREF

  v10 = a3;
  if ( a2 )
    return (unsigned int)DetailsOfFromDetailsEx(
                           (struct IShellFolder2 *)((unsigned __int64)this & -(__int64)(this != (CBitBucket *)8)),
                           a2,
                           a3,
                           a4);
  if ( (unsigned int)CBitBucket::_MapColIndex(this, &v10) )
    return (unsigned int)SHGetDetailsOfInfo(g_hinst, (const struct COLUMN_INFO *)&off_180657300, 3u, v10, a4);
  v7 = CBitBucket::_FolderFromIDList((CBitBucket *)(v6 - 8), 0LL, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &v9);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, struct _SHELLDETAILS *))(*(_QWORD *)v9 + 144LL))(
           v9,
           0LL,
           v10,
           a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v7;
}
