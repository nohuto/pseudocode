/*
 * XREFs of ?IsNonCloudFilePlaceholderReparsePoint@@YA_NPEBG@Z
 * Callers:
 *     ?PathGetVolumeRoot@@YAJPEBG0PEAHPEAG_K@Z
 * Callees:
 *     __security_check_cookie
 */

bool __fastcall IsNonCloudFilePlaceholderReparsePoint(const unsigned __int16 *a1)
{
  char *FirstFileW; // rbx
  bool v3; // di
  _WIN32_FIND_DATAW FindFileData; // [rsp+20h] [rbp-268h] BYREF

  FirstFileW = (char *)FindFirstFileW(a1, &FindFileData);
  if ( (unsigned __int64)(FirstFileW - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    return 0;
  }
  if ( (FindFileData.dwFileAttributes & 0x400) == 0 )
  {
    FindClose(FirstFileW);
    return 0;
  }
  v3 = (CfGetPlaceholderStateFromFindData((__int64)&FindFileData) & 1) == 0;
  FindClose(FirstFileW);
  return v3;
}
