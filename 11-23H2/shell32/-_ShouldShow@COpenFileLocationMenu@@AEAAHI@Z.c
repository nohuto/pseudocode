/*
 * XREFs of ?_ShouldShow@COpenFileLocationMenu@@AEAAHI@Z @ 0x180411AA4
 * Callers:
 *     ?QueryContextMenu@COpenFileLocationMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180410C60 (-QueryContextMenu@COpenFileLocationMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     PathComparePaths @ 0x1800B3310 (PathComparePaths.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall COpenFileLocationMenu::_ShouldShow(COpenFileLocationMenu *this, __int16 a2)
{
  BOOL v2; // ebx
  DWORD v3; // edi
  int v4; // eax
  LPCWSTR pszStr1; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  DWORD cbData; // [rsp+50h] [rbp-B0h] BYREF
  DWORD cchValueName; // [rsp+54h] [rbp-ACh] BYREF
  DWORD Type; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR Data[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR ValueName[264]; // [rsp+270h] [rbp+170h] BYREF

  v2 = 1;
  if ( (a2 & 0x100) == 0
    && (*(int (__fastcall **)(_QWORD, __int64, LPCWSTR *))(**((_QWORD **)this + 5) + 40LL))(
         *((_QWORD *)this + 5),
         2147647488LL,
         &pszStr1) >= 0 )
  {
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OpenContainingFolderHiddenList",
            0,
            0x20019u,
            &hKey) )
    {
      cbData = 520;
      v3 = 0;
      cchValueName = 260;
      do
      {
        if ( RegEnumValueW(hKey, v3, ValueName, &cchValueName, 0LL, &Type, (LPBYTE)Data, &cbData) )
          break;
        if ( Type == 1 )
        {
          v4 = lstrlenW(Data);
          v2 = StrCmpNICW(pszStr1, Data, v4) && (PathComparePaths(Data, pszStr1) & 0xA) == 0;
        }
        else if ( Type == 2 )
        {
          SHExpandEnvironmentStringsW(Data, ValueName, 260LL);
          v2 = (PathComparePaths(ValueName, pszStr1) & 0xA) == 0;
        }
        ++v3;
        cbData = 520;
        cchValueName = 260;
      }
      while ( v2 );
      RegCloseKey(hKey);
    }
    CoTaskMemFree((LPVOID)pszStr1);
  }
  return v2;
}
