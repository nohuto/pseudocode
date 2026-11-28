/*
 * XREFs of ?SetSyncRootAsComboBoxSelection@@YAJHPEAUHWND__@@PEAVCFolderOptionsPsx@@@Z @ 0x1805D7C84
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1805D6450 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?FindSyncRootIndexFromId@CFolderOptionsPsx@@QEAAHPEBG@Z @ 0x1805D63B0 (-FindSyncRootIndexFromId@CFolderOptionsPsx@@QEAAHPEBG@Z.c)
 */

__int64 __fastcall SetSyncRootAsComboBoxSelection(int a1, HWND a2, struct CFolderOptionsPsx *a3)
{
  WPARAM v3; // rdi
  int SyncRootIndexFromId; // eax
  WPARAM v7; // r8
  DWORD pcbData[4]; // [rsp+30h] [rbp-248h] BYREF
  unsigned __int16 pvData[264]; // [rsp+40h] [rbp-238h] BYREF

  v3 = a1;
  pcbData[0] = 520;
  if ( SHRegGetValueFromHKCUHKLM(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"LaunchToSyncRoot",
         2,
         0LL,
         pvData,
         pcbData)
    || (SyncRootIndexFromId = CFolderOptionsPsx::FindSyncRootIndexFromId(a3, pvData),
        v7 = SyncRootIndexFromId,
        SyncRootIndexFromId < 0) )
  {
    v7 = v3;
  }
  SendMessageW(a2, 0x14Eu, v7, 0LL);
  return 0LL;
}
