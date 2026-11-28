/*
 * XREFs of ?GetDetailsOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x18040D0F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1801C029A (-_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?DetailsOfFromDetailsEx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1803E8BD8 (-DetailsOfFromDetailsEx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 *     ?SHGetDetailsOfInfo@@YAJPEAUHINSTANCE__@@PEBUCOLUMN_INFO@@IIPEAU_SHELLDETAILS@@@Z @ 0x1803E9C10 (-SHGetDetailsOfInfo@@YAJPEAUHINSTANCE__@@PEBUCOLUMN_INFO@@IIPEAU_SHELLDETAILS@@@Z.c)
 */

__int64 __fastcall CBitBucket::GetDetailsOf(
        unsigned __int64 this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _SHELLDETAILS *a4)
{
  unsigned int v6; // ebx
  int v7; // edi
  void *v9; // [rsp+30h] [rbp-28h] BYREF

  if ( a2 )
    return (unsigned int)DetailsOfFromDetailsEx((struct IShellFolder2 *)(this & -(__int64)(this != 8)), a2, a3, a4);
  if ( a3 <= 2 )
    return (unsigned int)SHGetDetailsOfInfo(g_hinst, (const struct COLUMN_INFO *)&off_18070ACE0, 3u, a3, a4);
  v6 = a3 - 2;
  v7 = CBitBucket::_FolderFromIDList((CBitBucket *)(this - 8), 0LL, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &v9);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, struct _SHELLDETAILS *))(*(_QWORD *)v9 + 144LL))(
           v9,
           0LL,
           v6,
           a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v7;
}
