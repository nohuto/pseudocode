/*
 * XREFs of ?IsPartialCloudFilePathReparsePoint@@YA_NPEBG@Z
 * Callers:
 *     ?SetFriendlyNameText@@YAXPEBGPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z
 * Callees:
 *     __security_check_cookie
 */

bool __fastcall IsPartialCloudFilePathReparsePoint(const unsigned __int16 *a1)
{
  char *FirstFileW; // rbx
  bool v2; // di
  _WIN32_FIND_DATAW FindFileData; // [rsp+20h] [rbp-268h] BYREF

  FirstFileW = (char *)FindFirstFileW(a1, &FindFileData);
  if ( (unsigned __int64)(FirstFileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    if ( (FindFileData.dwFileAttributes & 0x400) != 0 )
    {
      v2 = (CfGetPlaceholderStateFromFindData((__int64)&FindFileData) & 0x10) != 0;
      FindClose(FirstFileW);
      return v2;
    }
    FindClose(FirstFileW);
  }
  return 0;
}
