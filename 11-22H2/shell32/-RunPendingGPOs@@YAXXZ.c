/*
 * XREFs of ?RunPendingGPOs@@YAXXZ @ 0x1800E0170
 * Callers:
 *     ?RunInstallUninstallStubsWorker@@YAXPEBG0_N1@Z @ 0x18007EBB4 (-RunInstallUninstallStubsWorker@@YAXPEBG0_N1@Z.c)
 * Callees:
 *     McTemplateU0z_EtwEventWriteTransfer @ 0x180090E28 (McTemplateU0z_EtwEventWriteTransfer.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800AEF34 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?RemovePathFromCommand@@YAPEBGPEBG@Z @ 0x180335EAC (-RemovePathFromCommand@@YAPEBGPEBG@Z.c)
 */

void __fastcall RunPendingGPOs(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  unsigned int i; // ebx
  const wchar_t *v7; // rax
  __int64 v8; // rcx
  const wchar_t *v9; // rax
  __int64 v10; // rcx
  HKEY hKey; // [rsp+48h] [rbp-C0h] BYREF
  DWORD lpcbData; // [rsp+50h] [rbp-B8h] BYREF
  DWORD cbData; // [rsp+54h] [rbp-B4h] BYREF
  _BYTE v14[16]; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR ValueName[16]; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR Data[64]; // [rsp+88h] [rbp-80h] BYREF
  WCHAR szCmdName[264]; // [rsp+108h] [rbp+0h] BYREF
  WCHAR Buffer[264]; // [rsp+318h] [rbp+210h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      &Shell32_ActiveSetup_RunPendingGPOs_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  hKey = 0LL;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\IEAK\\GroupPolicy\\PendingGPOs", 0, 1u, &hKey) )
  {
    GetTempPathW(0x104u, Buffer);
    v5 = 1LL;
    for ( i = 1; ; v5 = i )
    {
      StringCchPrintfW(ValueName, 16LL, L"Path%d", v5);
      lpcbData = 520;
      if ( RegQueryValueExW(hKey, ValueName, 0LL, 0LL, (LPBYTE)szCmdName, &lpcbData) )
        break;
      StringCchPrintfW(ValueName, 16LL, L"Section%d", i);
      cbData = 128;
      if ( RegQueryValueExW(hKey, ValueName, 0LL, 0LL, (LPBYTE)Data, &cbData) )
        break;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000000) != 0 )
      {
        v7 = RemovePathFromCommand(szCmdName);
        McTemplateU0z_EtwEventWriteTransfer(v8, (__int64)&Shell32_ActiveSetup_RunSetupCommand_Start, v7);
      }
      RunSetupCommandW(0LL, szCmdName, Data, Buffer, 0LL, 0LL, 5u, 0LL);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000000) != 0 )
      {
        v9 = RemovePathFromCommand(szCmdName);
        McTemplateU0z_EtwEventWriteTransfer(v10, (__int64)&Shell32_ActiveSetup_RunSetupCommand_Stop, v9);
      }
      ++i;
    }
    RegCloseKey(hKey);
  }
  RegDeleteKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\IEAK\\GroupPolicy\\PendingGPOs", 0, 0);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v3,
      &Shell32_ActiveSetup_RunPendingGPOs_Stop,
      v4,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v14);
}
