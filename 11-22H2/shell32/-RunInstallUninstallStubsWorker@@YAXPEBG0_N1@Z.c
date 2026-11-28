/*
 * XREFs of ?RunInstallUninstallStubsWorker@@YAXPEBG0_N1@Z @ 0x18007EBB4
 * Callers:
 *     RunInstallUninstallStubs @ 0x18008E680 (RunInstallUninstallStubs.c)
 * Callees:
 *     ?RunOneInstallStub@@YAHPEAUHKEY__@@0PEBG1H_N2@Z @ 0x18007EE5C (-RunOneInstallStub@@YAHPEAUHKEY__@@0PEBG1H_N2@Z.c)
 *     McTemplateU0z_EtwEventWriteTransfer @ 0x180090E28 (McTemplateU0z_EtwEventWriteTransfer.c)
 *     ?RunPendingGPOs@@YAXXZ @ 0x1800E0170 (-RunPendingGPOs@@YAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

void __fastcall RunInstallUninstallStubsWorker(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        bool a3,
        bool a4)
{
  const WCHAR *v6; // r15
  WCHAR *v8; // rbx
  BOOL v9; // esi
  int v10; // edi
  DWORD i; // r14d
  LSTATUS v12; // eax
  HWND v13; // rcx
  ULONG v14; // eax
  WCHAR *v15; // rax
  ULONG nSize; // [rsp+58h] [rbp-A8h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-A0h] BYREF
  HKEY v19; // [rsp+68h] [rbp-98h] BYREF
  DWORD dwDisposition[4]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR Data[80]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR NameBuffer[136]; // [rsp+120h] [rbp+20h] BYREF

  v6 = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000000) != 0 )
    McTemplateU0z_EtwEventWriteTransfer(a1, &Shell32_ActiveSetup_RunInstallUninstallStubsWorker_Start, a2);
  nSize = 129;
  hKey = 0LL;
  v19 = 0LL;
  v8 = NameBuffer;
  v9 = 1;
  if ( !GetUserNameExW((EXTENDED_NAME_FORMAT)65538, NameBuffer, &nSize) )
  {
    v14 = nSize;
    if ( nSize > 0x102 )
    {
      ++nSize;
      v15 = (WCHAR *)LocalAlloc(0x40u, 2LL * (v14 + 2));
      v8 = v15;
      if ( v15 )
      {
        if ( GetUserNameExW((EXTENDED_NAME_FORMAT)65538, v15, &nSize) )
          goto LABEL_4;
        LocalFree(v8);
      }
      v8 = NameBuffer;
    }
    NameBuffer[0] = 0;
  }
LABEL_4:
  if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, v6, 0, 9u, &hKey)
    || RegCreateKeyExW(HKEY_CURRENT_USER, v6, 0, (LPWSTR)&pszStart, 0, 0x2001Fu, 0LL, &v19, dwDisposition) )
  {
    goto LABEL_21;
  }
  if ( a1 )
  {
    RunOneInstallStub(hKey, v19, a1, v8, -1, a3, a4);
LABEL_21:
    RunPendingGPOs();
    goto LABEL_22;
  }
  dwDisposition[0] = 160;
  if ( RegQueryValueExW(hKey, L"NoIE4StubProcessing", 0LL, 0LL, (LPBYTE)Data, dwDisposition) || *CharUpperW(Data) != 89 )
  {
    v10 = 0;
    while ( 1 )
    {
      if ( !v9 )
        goto LABEL_20;
      v9 = 0;
      if ( v10 == 1 )
        v9 = RunOneInstallStub(hKey, v19, L"{89820200-ECBD-11cf-8B85-00AA005B4383}", v8, 1, a3, a4) != 0;
      for ( i = 0; ; ++i )
      {
        dwDisposition[0] = 80;
        v12 = RegEnumKeyExW(hKey, i, Data, dwDisposition, 0LL, 0LL, 0LL, 0LL);
        if ( v12 == 234 )
          continue;
        if ( v12 )
          break;
        if ( v10 != 1 || lstrcmpiW(Data, L"{89820200-ECBD-11cf-8B85-00AA005B4383}") )
        {
          if ( RunOneInstallStub(hKey, v19, Data, v8, v10, a3, a4) )
            v9 = 1;
        }
      }
      if ( (unsigned int)++v10 >= 3 )
      {
LABEL_20:
        v6 = a2;
        goto LABEL_21;
      }
    }
  }
LABEL_22:
  if ( hKey )
    RegCloseKey(hKey);
  if ( v19 )
    RegCloseKey(v19);
  if ( v8 != NameBuffer )
    LocalFree(v8);
  v13 = g_hwndInstStubProgress;
  if ( g_hwndInstStubProgress )
  {
    DestroyWindow(g_hwndInstStubProgress);
    g_hwndInstStubProgress = 0LL;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000000) != 0 )
    McTemplateU0z_EtwEventWriteTransfer(v13, &Shell32_ActiveSetup_RunInstallUninstallStubsWorker_Stop, v6);
}
