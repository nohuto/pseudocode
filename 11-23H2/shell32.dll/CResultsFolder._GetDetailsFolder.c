/*
 * XREFs of ?_GetDetailsFolder@CResultsFolder@@AEAAJXZ
 * Callers:
 *     ?GetDefaultColumn@CResultsFolder@@UEAAJKPEAK0@Z
 *     ?GetDefaultColumnState@CResultsFolder@@UEAAJIPEAK@Z
 *     ?GetDetailsOf@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z
 *     ?MapColumnToSCID@CResultsFolder@@UEAAJIPEAU_tagpropertykey@@@Z
 * Callees:
 *     __security_check_cookie
 *     SHBindToObject
 */

__int64 __fastcall CResultsFolder::_GetDetailsFolder(CResultsFolder *this)
{
  HRESULT v1; // ebx
  void **ppv; // rdi
  HRESULT v3; // eax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-18h] BYREF

  v1 = 0;
  ppv = (void **)((char *)this + 160);
  if ( !*((_QWORD *)this + 20) )
  {
    v3 = SHGetKnownFolderIDList(&FOLDERID_Documents, 0x8000u, 0LL, &ppidl);
    if ( v3 == -2147024891 )
    {
      v3 = SHGetKnownFolderIDList(&FOLDERID_Documents, 0x4000u, 0LL, &ppidl);
    }
    if ( v3 >= 0 || (v1 = SHGetKnownFolderIDList(&FOLDERID_Profile, 0x4000u, 0LL, &ppidl), v1 >= 0) )
    {
      v1 = SHBindToObject(0LL, ppidl, 0LL, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, ppv);
      CoTaskMemFree(ppidl);
    }
  }
  return (unsigned int)v1;
}
