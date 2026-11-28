/*
 * XREFs of GetTargetItemFromMergedFolderIDList @ 0x1802A2FCC
 * Callers:
 *     ?_GetCDVolumeNameStringFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGI@Z @ 0x180265C40 (-_GetCDVolumeNameStringFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGI@Z.c)
 *     ?CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18044C9C0 (-CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?OnGetWorkingDir@CCDBurnFolderViewCB@@AEAAJKIPEAG@Z @ 0x18044D3A0 (-OnGetWorkingDir@CCDBurnFolderViewCB@@AEAAJKIPEAG@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180091840 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     GetTargetFromMergedFolderIDList @ 0x1802A2F2C (GetTargetFromMergedFolderIDList.c)
 */

__int64 __fastcall GetTargetItemFromMergedFolderIDList(const ITEMIDLIST *a1, const GUID *a2, __int64 a3, void **a4)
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
