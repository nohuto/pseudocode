/*
 * XREFs of ?_GetFolder2@CMyDocsFolder@@AEAAJXZ
 * Callers:
 *     ?EnumSearches@CMyDocsFolder@@UEAAJPEAPEAUIEnumExtraSearch@@@Z
 *     ?GetDefaultColumn@CMyDocsFolder@@UEAAJKPEAK0@Z
 *     ?GetDefaultColumnState@CMyDocsFolder@@UEAAJIPEAK@Z
 *     ?GetDefaultSearchGUID@CMyDocsFolder@@UEAAJPEAU_GUID@@@Z
 *     ?GetDetailsEx@CMyDocsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z
 *     ?GetDetailsOf@CMyDocsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z
 *     ?MapColumnToSCID@CMyDocsFolder@@UEAAJIPEAU_tagpropertykey@@@Z
 * Callees:
 *     ?_GetFolder@CMyDocsFolder@@AEAAJXZ
 */

__int64 __fastcall CMyDocsFolder::_GetFolder2(CMyDocsFolder *this)
{
  char *v1; // rdi
  __int64 result; // rax

  v1 = (char *)this + 48;
  if ( *((_QWORD *)this + 6) )
  {
    return 0LL;
  }
  result = CMyDocsFolder::_GetFolder(this);
  if ( (int)result >= 0 )
  {
    return SHWeakQueryInterface(
             ((unsigned __int64)this + 8) & -(__int64)(this != 0LL),
             *((_QWORD *)this + 4),
             (__int64)&GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
             (__int64)v1);
  }
  return result;
}
