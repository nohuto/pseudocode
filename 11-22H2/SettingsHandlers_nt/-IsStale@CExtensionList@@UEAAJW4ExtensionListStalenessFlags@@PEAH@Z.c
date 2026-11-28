/*
 * XREFs of ?IsStale@CExtensionList@@UEAAJW4ExtensionListStalenessFlags@@PEAH@Z @ 0x18021B190
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180034478 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?UAGetLoggerIDByContractID@@YAJPEBGPEAU_GUID@@@Z @ 0x18021C8B4 (-UAGetLoggerIDByContractID@@YAJPEBGPEAU_GUID@@@Z.c)
 *     ?_GetLastExtensionCatalogWriteTime@CExtensionList@@AEAAJPEAU_FILETIME@@@Z @ 0x18021DEA4 (-_GetLastExtensionCatalogWriteTime@CExtensionList@@AEAAJPEAU_FILETIME@@@Z.c)
 *     ?_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z @ 0x18021E170 (-_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z.c)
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
    goto LABEL_6;
  if ( (int)CExtensionList::_GetLastExtensionCatalogWriteTime((CExtensionList *)a1, &FileTime1) >= 0 )
    *a3 = CompareFileTime(&FileTime1, (const FILETIME *)(a1 + 96)) != 0;
  if ( !*a3 )
  {
LABEL_6:
    if ( (a2 & 2) != 0
      && (int)_GetRegKeyLastWriteTime(
                -2147483647LL,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AppContract",
                *(_QWORD *)(a1 + 72),
                0LL,
                &FileTime1) >= 0 )
    {
      *a3 = CompareFileTime(&FileTime1, (const FILETIME *)(a1 + 104)) != 0;
    }
    if ( !*a3 && (a2 & 4) != 0 && (int)UAGetLoggerIDByContractID(*(const unsigned __int16 **)(a1 + 72), &rclsid) >= 0 )
    {
      FileTime1 = 0LL;
      if ( StringFromCLSID(&rclsid, (LPOLESTR *)&FileTime1) >= 0
        && (int)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))_GetRegKeyLastWriteTime)(
                  -2147483647LL,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\UserAssist",
                  FileTime1,
                  0LL,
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
