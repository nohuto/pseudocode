/*
 * XREFs of ?GetLastLocation@CPickerStatePersistence@@QEAAJPEAPEAUIShellItem@@@Z
 * Callers:
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ
 * Callees:
 *     ?_GetPersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z
 *     ?GetLastVisitedFolder@@YAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z
 *     IsValidPIDL
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPickerStatePersistence::GetLastLocation(const unsigned __int16 **this, struct IShellItem **a2)
{
  int LastVisitedFolder; // edi
  ITEMIDLIST *v5; // rbx
  HKEY v6; // rcx
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp+10h] BYREF
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF

  *a2 = 0LL;
  hKey = 0LL;
  pidl = 0LL;
  if ( (int)CPickerStatePersistence::_GetPersistenceKey((CPickerStatePersistence *)this, (__int64)a2, &hKey) < 0 )
  {
    LastVisitedFolder = GetLastVisitedFolder(this[3], this[2], (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
    if ( LastVisitedFolder >= 0 )
    {
      v5 = (ITEMIDLIST *)pidl;
LABEL_7:
      LastVisitedFolder = SHCreateItemFromIDList(v5, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
      goto LABEL_9;
    }
  }
  else
  {
    LastVisitedFolder = SHRegAllocData(hKey, 0LL, L"LastLocation", 8u, (void **)&pidl);
    if ( LastVisitedFolder >= 0 )
    {
      v5 = (ITEMIDLIST *)pidl;
      if ( !(unsigned int)IsValidPIDL((__int64)pidl) )
      {
        LastVisitedFolder = -2147467259;
        goto LABEL_9;
      }
      goto LABEL_7;
    }
  }
  v5 = (ITEMIDLIST *)pidl;
LABEL_9:
  CoTaskMemFree(v5);
  v6 = hKey;
  hKey = 0LL;
  if ( v6 )
  {
    RegCloseKey(v6);
  }
  return (unsigned int)LastVisitedFolder;
}
