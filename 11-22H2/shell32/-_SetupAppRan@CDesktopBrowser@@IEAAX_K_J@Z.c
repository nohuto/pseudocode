/*
 * XREFs of ?_SetupAppRan@CDesktopBrowser@@IEAAX_K_J@Z @ 0x1805CDE50
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18007AAB0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     CheckWinIniForAssocs @ 0x1802A1820 (CheckWinIniForAssocs.c)
 *     CTaskEnumHKCR_Create @ 0x1803420B0 (CTaskEnumHKCR_Create.c)
 *     ?_InitScheduler@CDesktopBrowser@@IEAAJXZ @ 0x1805CD18C (-_InitScheduler@CDesktopBrowser@@IEAAJXZ.c)
 */

void __fastcall CDesktopBrowser::_SetupAppRan(CDesktopBrowser *this)
{
  HKEY v2; // rax
  HKEY v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // [rsp+30h] [rbp-308h] BYREF
  WCHAR ReturnedString[104]; // [rsp+40h] [rbp-2F8h] BYREF
  WCHAR pszPath[264]; // [rsp+110h] [rbp-228h] BYREF

  GetWindowsDirectoryW(pszPath, 0x104u);
  if ( PathCchAppend(pszPath, 0x104uLL, L"123r5.ini") >= 0 )
  {
    if ( (unsigned int)PathFileExistsAndAttributesW(pszPath, 0LL) )
    {
      GetPrivateProfileStringW(L"Country", L"driver", &pszStart, ReturnedString, 0x64u, L"123r5.ini");
      if ( !ReturnedString[0] )
        WritePrivateProfileStringW(L"Country", L"driver", L"L1WUSF", L"123r5.ini");
    }
  }
  SHDeleteKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Discardable\\PostSetup");
  LODWORD(v2) = SHGetShellKeyEx((LPCWSTR)0x5021);
  v3 = v2;
  if ( v2 )
  {
    SHDeleteKeyA(v2, 0LL);
    RegCloseKey(v3);
  }
  NotifyRedirectedStringChange(0LL);
  if ( CDesktopBrowser::_InitScheduler(this) >= 0 && (int)CTaskEnumHKCR_Create(&v5) >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, GUID *, _QWORD, int))(**((_QWORD **)this + 55) + 24LL))(
      *((_QWORD *)this + 55),
      v5,
      &CLSID_QueryAssociations,
      0LL,
      0x10000000);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  CheckWinIniForAssocs(v4);
}
