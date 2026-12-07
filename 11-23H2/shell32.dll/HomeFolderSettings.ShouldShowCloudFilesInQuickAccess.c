/*
 * XREFs of ?ShouldShowCloudFilesInQuickAccess@HomeFolderSettings@@SA_NXZ
 * Callers:
 *     ?FilterGraphItems@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@_N@Z
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?SetShowCloudFilesInQuickAccess@HomeFolderSettings@@SAX_N@Z
 * Callees:
 *     __security_check_cookie
 */

bool HomeFolderSettings::ShouldShowCloudFilesInQuickAccess(void)
{
  LSTATUS ValueFromHKCUHKLM; // eax
  int v1; // ecx
  DWORD v3; // [rsp+30h] [rbp-18h] BYREF
  int v4; // [rsp+34h] [rbp-14h] BYREF

  v3 = 4;
  ValueFromHKCUHKLM = SHRegGetValueFromHKCUHKLM(
                        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                        (PCWSTR)L"ShowCloudFilesInQuickAccess",
                        24,
                        0LL,
                        &v4,
                        &v3);
  v1 = v4;
  if ( ValueFromHKCUHKLM )
  {
    v1 = 1;
  }
  return v1 != 0;
}
