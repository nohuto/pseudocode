/*
 * XREFs of GetTargetItemFromMergedFolderIDList
 * Callers:
 *     ?_GetCDVolumeNameStringFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGI@Z
 *     ?CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 *     ?OnGetWorkingDir@CCDBurnFolderViewCB@@AEAAJKIPEAG@Z
 * Callees:
 *     __security_check_cookie
 *     GetTargetFromMergedFolderIDList
 *     SHCreateItemFromIDList
 */

__int64 __fastcall GetTargetItemFromMergedFolderIDList(const ITEMIDLIST *a1, _QWORD *a2, __int64 a3, void **a4)
{
  int TargetFromMergedFolderIDList; // ebx
  LPCITEMIDLIST pidl; // [rsp+20h] [rbp-18h] BYREF

  *a4 = 0LL;
  TargetFromMergedFolderIDList = GetTargetFromMergedFolderIDList(a1, a2, (LPITEMIDLIST *)&pidl);
  if ( TargetFromMergedFolderIDList >= 0 )
  {
    TargetFromMergedFolderIDList = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a4);
    CoTaskMemFree((LPVOID)pidl);
  }
  return (unsigned int)TargetFromMergedFolderIDList;
}
