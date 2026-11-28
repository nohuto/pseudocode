/*
 * XREFs of ?IsStale@CExtensionList@@UEAAJW4ExtensionListStalenessFlags@@PEAH@Z @ 0x18026DC50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180076E04 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?UAGetLoggerIDByContractID@@YAJPEBGPEAU_GUID@@@Z @ 0x18026F018 (-UAGetLoggerIDByContractID@@YAJPEBGPEAU_GUID@@@Z.c)
 *     ?_GetLastExtensionCatalogWriteTime@CExtensionList@@AEAAJPEAU_FILETIME@@@Z @ 0x180270520 (-_GetLastExtensionCatalogWriteTime@CExtensionList@@AEAAJPEAU_FILETIME@@@Z.c)
 *     ?_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z @ 0x1802707C8 (-_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z.c)
 */

__int64 __fastcall CExtensionList::IsStale(__int64 a1, char a2, _DWORD *a3)
{
  int v3; // ebx
  __int64 v7; // r8
  const unsigned __int16 *v8; // rcx
  FILETIME FileTime1; // [rsp+30h] [rbp-30h] BYREF
  FILETIME v11; // [rsp+38h] [rbp-28h] BYREF
  IID rclsid; // [rsp+40h] [rbp-20h] BYREF

  v3 = 0;
  *a3 = 0;
  if ( (a2 & 1) == 0 )
    goto LABEL_18;
  FileTime1 = 0LL;
  if ( (int)CExtensionList::_GetLastExtensionCatalogWriteTime((CExtensionList *)a1, &FileTime1) >= 0 )
    *a3 = CompareFileTime(&FileTime1, (const FILETIME *)(a1 + 96)) != 0;
  if ( !*a3 )
  {
LABEL_18:
    if ( (a2 & 2) != 0 )
    {
      v7 = *(_QWORD *)(a1 + 72);
      FileTime1 = 0LL;
      if ( (int)_GetRegKeyLastWriteTime(
                  -2147483647LL,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AppContract",
                  v7,
                  0LL,
                  &FileTime1) >= 0 )
        *a3 = CompareFileTime(&FileTime1, (const FILETIME *)(a1 + 104)) != 0;
    }
    if ( !*a3 && (a2 & 4) != 0 )
    {
      v8 = *(const unsigned __int16 **)(a1 + 72);
      rclsid = 0LL;
      if ( (int)UAGetLoggerIDByContractID(v8, &rclsid) >= 0 )
      {
        FileTime1 = 0LL;
        if ( StringFromCLSID(&rclsid, (LPOLESTR *)&FileTime1) >= 0 )
        {
          v11 = 0LL;
          if ( (int)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))_GetRegKeyLastWriteTime)(
                      -2147483647LL,
                      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\UserAssist",
                      FileTime1,
                      0LL,
                      &v11) >= 0 )
          {
            LOBYTE(v3) = CompareFileTime(&v11, (const FILETIME *)(a1 + 112)) != 0;
            *a3 = v3;
          }
        }
        CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&FileTime1);
      }
    }
  }
  return 0LL;
}
