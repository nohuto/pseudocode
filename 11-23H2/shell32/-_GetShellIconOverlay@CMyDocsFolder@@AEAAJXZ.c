/*
 * XREFs of ?_GetShellIconOverlay@CMyDocsFolder@@AEAAJXZ @ 0x18043F3C0
 * Callers:
 *     ?GetOverlayIconIndex@CMyDocsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z @ 0x18043EA70 (-GetOverlayIconIndex@CMyDocsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z.c)
 *     ?GetOverlayIndex@CMyDocsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z @ 0x18043EB20 (-GetOverlayIndex@CMyDocsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z.c)
 * Callees:
 *     ?_GetFolder@CMyDocsFolder@@AEAAJXZ @ 0x18043F124 (-_GetFolder@CMyDocsFolder@@AEAAJXZ.c)
 */

__int64 __fastcall CMyDocsFolder::_GetShellIconOverlay(CMyDocsFolder *this)
{
  char *v1; // rdi
  __int64 result; // rax

  v1 = (char *)this + 56;
  if ( *((_QWORD *)this + 7) )
    return 0LL;
  result = CMyDocsFolder::_GetFolder(this);
  if ( (int)result >= 0 )
    return SHWeakQueryInterface(
             ((unsigned __int64)this + 8) & -(__int64)(this != 0LL),
             *((_QWORD *)this + 4),
             &GUID_7d688a70_c613_11d0_999b_00c04fd655e1,
             v1);
  return result;
}
