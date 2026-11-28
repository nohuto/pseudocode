/*
 * XREFs of ?GetFullyQualifiedFilePath@StorageSenseHandlers@SystemSettings@@YAJPEBG00PEAPEAUHSTRING__@@@Z @ 0x180205408
 * Callers:
 *     ?GetLogoPath@CPackageInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180206830 (-GetLogoPath@CPackageInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?CombinePaths@@YAJPEBG0PEAPEAG@Z @ 0x18020E978 (-CombinePaths@@YAJPEBG0PEAPEAG@Z.c)
 *     ?GetFilePathNoMRTProtocol@@YAJPEBGPEAGI@Z @ 0x18020EA40 (-GetFilePathNoMRTProtocol@@YAJPEBGPEAGI@Z.c)
 *     ?GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x18020EB3C (-GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::StorageSenseHandlers::GetFullyQualifiedFilePath(
        SystemSettings::StorageSenseHandlers *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        HSTRING *a4)
{
  unsigned int v7; // r8d
  HRESULT FilePathNoMRTProtocol; // ebx
  __int64 v9; // rax
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  UINT32 length[2]; // [rsp+38h] [rbp-C8h]
  __int64 v13; // [rsp+40h] [rbp-C0h]
  unsigned int v14; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v15[4]; // [rsp+4Ch] [rbp-B4h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-B0h] BYREF

  pv = 0LL;
  *(_QWORD *)length = -1LL;
  v13 = -1LL;
  if ( (int)GetMRTFilePath(
              (const unsigned __int16 *)this,
              a2,
              (unsigned __int16 **)&pv,
              (enum LS_IMAGE_QUALIFIERS *)v15,
              &v14) >= 0 )
    goto LABEL_7;
  FilePathNoMRTProtocol = GetFilePathNoMRTProtocol(a2, (unsigned __int16 *)pszPath, v7);
  if ( FilePathNoMRTProtocol >= 0 )
  {
    if ( !PathIsRelativeW(pszPath) )
      goto LABEL_7;
    if ( pv )
    {
      CoTaskMemFree(pv);
      pv = 0LL;
    }
    *(_QWORD *)length = -1LL;
    v13 = -1LL;
    FilePathNoMRTProtocol = CombinePaths(a3, pszPath, (unsigned __int16 **)&pv);
    if ( FilePathNoMRTProtocol >= 0 )
    {
LABEL_7:
      LODWORD(v9) = length[0];
      if ( *(_QWORD *)length == -1LL )
      {
        if ( pv )
        {
          v9 = -1LL;
          do
            ++v9;
          while ( *((_WORD *)pv + v9) );
        }
        else
        {
          v9 = 0LL;
        }
        *(_QWORD *)length = v9;
      }
      FilePathNoMRTProtocol = WindowsCreateString((PCNZWCH)pv, v9, a4);
    }
  }
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)FilePathNoMRTProtocol;
}
