/*
 * XREFs of ?IsStale@CExtensionList@@UEAAJW4ExtensionListStalenessFlags@@PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ?_GetLastExtensionCatalogWriteTime@CExtensionList@@AEAAJPEAU_FILETIME@@@Z
 *     ?_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z
 *     ?UAGetLoggerIDByContractID@@YAJPEBGPEAU_GUID@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CExtensionList::IsStale(__int64 a1, char a2, _DWORD *a3)
{
  int v3; // ebx
  FILETIME FileTime1; // [rsp+30h] [rbp-30h] BYREF
  FILETIME v9; // [rsp+38h] [rbp-28h] BYREF
  IID rclsid; // [rsp+40h] [rbp-20h] BYREF

  v3 = 0;
  *a3 = 0;
  if ( (a2 & 1) == 0 )
  {
    goto LABEL_6;
  }
  if ( (int)CExtensionList::_GetLastExtensionCatalogWriteTime((CExtensionList *)a1, &FileTime1) >= 0 )
  {
    *a3 = CompareFileTime(&FileTime1, (const FILETIME *)(a1 + 96)) != 0;
  }
  if ( !*a3 )
  {
LABEL_6:
    if ( (a2 & 2) != 0
      && (int)_GetRegKeyLastWriteTime(
                HKEY_CURRENT_USER,
                (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AppContract",
                *(_QWORD *)(a1 + 72),
                0,
                &FileTime1) >= 0 )
    {
      *a3 = CompareFileTime(&FileTime1, (const FILETIME *)(a1 + 104)) != 0;
    }
    if ( !*a3 && (a2 & 4) != 0 && (int)UAGetLoggerIDByContractID(*(char **)(a1 + 72), &rclsid) >= 0 )
    {
      FileTime1 = 0LL;
      if ( StringFromCLSID(&rclsid, (LPOLESTR *)&FileTime1) >= 0
        && (int)_GetRegKeyLastWriteTime(
                  HKEY_CURRENT_USER,
                  (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\UserAssist",
                  *(_QWORD *)&FileTime1,
                  0,
                  &v9) >= 0 )
      {
        LOBYTE(v3) = CompareFileTime(&v9, (const FILETIME *)(a1 + 112)) != 0;
        *a3 = v3;
      }
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&FileTime1);
    }
  }
  return 0LL;
}
