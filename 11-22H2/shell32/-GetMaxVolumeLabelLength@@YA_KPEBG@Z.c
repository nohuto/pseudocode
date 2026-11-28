/*
 * XREFs of ?GetMaxVolumeLabelLength@@YA_KPEBG@Z @ 0x1802A9390
 * Callers:
 *     ?FileSysChange@@YAXPEAUHWND__@@PEAVCFormatEngine@@@Z @ 0x1802A86D8 (-FileSysChange@@YAXPEAUHWND__@@PEAVCFormatEngine@@@Z.c)
 *     ?InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z @ 0x1802A9B94 (-InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z.c)
 *     ?GetMaxVolumeLabelLength@CMountPoint@@QEAA_KXZ @ 0x180328974 (-GetMaxVolumeLabelLength@CMountPoint@@QEAA_KXZ.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall GetMaxVolumeLabelLength(LPCWSTR pszStr2)
{
  __int64 v2; // rbx

  v2 = 0LL;
  if ( !StrCmpICW(L"NTFS", pszStr2) || !StrCmpICW(L"ReFS", pszStr2) )
    return 32LL;
  if ( !StrCmpICW(L"FAT", pszStr2) || !StrCmpICW(L"FAT32", pszStr2) || !StrCmpICW(L"EXFAT", pszStr2) )
    return 11LL;
  if ( !StrCmpICW(L"UDF", pszStr2) )
    return 16LL;
  return v2;
}
