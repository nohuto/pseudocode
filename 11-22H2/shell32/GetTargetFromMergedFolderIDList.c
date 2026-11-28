/*
 * XREFs of GetTargetFromMergedFolderIDList @ 0x1802A2F7C
 * Callers:
 *     ?_CreateStagingFolderIfNotExist@CCDBurn@@AEAAJXZ @ 0x18026376C (-_CreateStagingFolderIfNotExist@CCDBurn@@AEAAJXZ.c)
 *     ?_EnsureDropTarget@CCDBurn@@AEAAJXZ @ 0x1802648AC (-_EnsureDropTarget@CCDBurn@@AEAAJXZ.c)
 *     GetTargetItemFromMergedFolderIDList @ 0x1802A301C (GetTargetItemFromMergedFolderIDList.c)
 * Callees:
 *     SHBindToObject @ 0x1800A4290 (SHBindToObject.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     GetTargetFromMergedFolder @ 0x1802A2E7C (GetTargetFromMergedFolder.c)
 */

__int64 __fastcall GetTargetFromMergedFolderIDList(LPCITEMIDLIST pidl, const GUID *a2, LPITEMIDLIST *a3)
{
  int TargetFromMergedFolder; // ebx
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0LL;
  TargetFromMergedFolder = SHBindToObject(0LL, pidl, 0LL, &GUID_2f711b17_773c_41d4_93fa_7f23edcecb66, (void **)&v7);
  if ( TargetFromMergedFolder >= 0 )
  {
    TargetFromMergedFolder = GetTargetFromMergedFolder(v7, a2, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)TargetFromMergedFolder;
}
