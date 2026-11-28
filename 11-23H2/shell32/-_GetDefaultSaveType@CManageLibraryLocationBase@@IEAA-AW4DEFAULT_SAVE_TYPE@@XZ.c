/*
 * XREFs of ?_GetDefaultSaveType@CManageLibraryLocationBase@@IEAA?AW4DEFAULT_SAVE_TYPE@@XZ @ 0x180629F60
 * Callers:
 *     ?_ReportSQMEvents@CManageLibraryLocationBase@@IEAAXXZ @ 0x18062C2F4 (-_ReportSQMEvents@CManageLibraryLocationBase@@IEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     PathIsSystemDrive @ 0x1802A48EC (PathIsSystemDrive.c)
 */

__int64 __fastcall CManageLibraryLocationBase::_GetDefaultSaveType(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rcx
  int DriveNumberW; // ebx
  LPCWSTR pszPath; // [rsp+20h] [rbp-28h] BYREF
  WCHAR pszRoot; // [rsp+28h] [rbp-20h] BYREF

  v1 = 0;
  if ( *(_DWORD *)(a1 + 48) )
  {
    v2 = *(_QWORD *)(a1 + 368);
    if ( v2 )
    {
      if ( (*(int (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v2 + 40LL))(v2, 2147647488LL, &pszPath) >= 0 )
      {
        if ( PathIsUNCW(pszPath) )
        {
          v1 = 4;
        }
        else
        {
          DriveNumberW = PathGetDriveNumberW(pszPath);
          PathBuildRootW(&pszRoot, DriveNumberW);
          if ( DriveType(DriveNumberW) == 2 )
            v1 = 3;
          else
            v1 = 2 - PathIsSystemDrive(&pszRoot);
        }
        CoTaskMemFree((LPVOID)pszPath);
      }
    }
  }
  return v1;
}
