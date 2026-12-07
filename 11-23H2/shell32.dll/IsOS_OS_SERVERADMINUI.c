/*
 * XREFs of ?IsOS_OS_SERVERADMINUI@@YAHXZ
 * Callers:
 *     ?_OnDefViewMode@CNetFolderViewCB@@AEAAJKPEAW4FOLDERVIEWMODE@@@Z
 *     ?GetFolderTypeFromItems@@YA?AU_GUID@@PEAUIItemStore@@PEBV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder@@@Z
 *     ?GetSetting@CShellDispatch@@UEAAJJPEAF@Z
 *     ?GetViewMode@CFSFolderViewCB@@UEAAJPEAW4FOLDERLOGICALVIEWMODE@@@Z
 *     ?RealMessage@CDrivesViewCallback@@UEAAJI_K_J@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 IsOS_OS_SERVERADMINUI(void)
{
  unsigned int v0; // ebx
  int v2; // [rsp+40h] [rbp-18h] BYREF
  DWORD v3; // [rsp+44h] [rbp-14h] BYREF

  v0 = 0;
  v3 = 4;
  v2 = 0;
  if ( !RegGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
          L"ServerAdminUI",
          0x18u,
          0LL,
          &v2,
          &v3) )
  {
    return v2 != 0;
  }
  return v0;
}
