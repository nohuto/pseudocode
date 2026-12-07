/*
 * XREFs of ?MapColumnToSCID@CBitBucket@@UEAAJIPEAU_tagpropertykey@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z
 *     ?MapColumnToSCIDImpl@@YAJPEBUCOLUMN_INFO@@IIPEAU_tagpropertykey@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CBitBucket::MapColumnToSCID(CBitBucket *this, unsigned int a2, struct _tagpropertykey *a3)
{
  unsigned int v4; // ebx
  int v5; // edi
  void *v7; // [rsp+20h] [rbp-28h] BYREF

  if ( a2 <= 2 )
  {
    return (unsigned int)MapColumnToSCIDImpl((const struct COLUMN_INFO *)&off_18070ACE0, 3u, a2, a3);
  }
  else
  {
    v4 = a2 - 2;
    v5 = CBitBucket::_FolderFromIDList(
           (CBitBucket *)((char *)this - 8),
           0LL,
           &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
           &v7);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(void *, _QWORD, struct _tagpropertykey *))(*(_QWORD *)v7 + 152LL))(v7, v4, a3);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return (unsigned int)v5;
}
