/*
 * XREFs of ?RunInstallUninstallStubsWorker@@YAXPEBG0_N1@Z
 * Callers:
 *     RunInstallUninstallStubs
 * Callees:
 *     ?RunOneInstallStub@@YAHPEAUHKEY__@@0PEBG1H_N2@Z
 *     ?RunPendingGPOs@@YAXXZ
 *     __security_check_cookie
 *     McTemplateU0z_EtwEventWriteTransfer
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
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // edi
  DWORD i; // r14d
  LSTATUS v15; // eax
  HWND v16; // rcx
  ULONG v17; // eax
  WCHAR *v18; // rax
  ULONG nSize; // [rsp+58h] [rbp-A8h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-A0h] BYREF
  HKEY v22; // [rsp+68h] [rbp-98h] BYREF
  DWORD dwDisposition[4]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR Data[80]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR NameBuffer[136]; // [rsp+120h] [rbp+20h] BYREF

  v6 = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000000) != 0 )
  {
    McTemplateU0z_EtwEventWriteTransfer((__int64)a1, &Shell32_ActiveSetup_RunInstallUninstallStubsWorker_Start, a2);
  }
  nSize = 129;
  hKey = 0LL;
  v22 = 0LL;
  v8 = NameBuffer;
  v9 = 1;
  if ( !GetUserNameExW((EXTENDED_NAME_FORMAT)65538, NameBuffer, &nSize) )
  {
    v17 = nSize;
    if ( nSize > 0x102 )
    {
      ++nSize;
      v18 = (WCHAR *)LocalAlloc(0x40u, 2LL * (v17 + 2));
      v8 = v18;
      if ( v18 )
      {
        if ( GetUserNameExW((EXTENDED_NAME_FORMAT)65538, v18, &nSize) )
        {
          goto LABEL_4;
        }
        LocalFree(v8);
      }
      v8 = NameBuffer;
    }
    NameBuffer[0] = 0;
  }
LABEL_4:
  if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, v6, 0, 9u, &hKey)
    || RegCreateKeyExW(HKEY_CURRENT_USER, v6, 0, (LPWSTR)&pszStart, 0, 0x2001Fu, 0LL, &v22, dwDisposition) )
  {
    goto LABEL_21;
  }
  if ( a1 )
  {
    RunOneInstallStub(hKey, v22, a1, v8, -1, a3, a4);
LABEL_21:
    RunPendingGPOs(v11, v10, v12);
    goto LABEL_22;
  }
  dwDisposition[0] = 160;
  if ( RegQueryValueExW(hKey, L"NoIE4StubProcessing", 0LL, 0LL, (LPBYTE)Data, dwDisposition) || *CharUpperW(Data) != 89 )
  {
    v13 = 0;
    while ( 1 )
    {
      if ( !v9 )
      {
        goto LABEL_20;
      }
      v9 = 0;
      if ( v13 == 1 )
      {
        v9 = RunOneInstallStub(hKey, v22, L"{89820200-ECBD-11cf-8B85-00AA005B4383}", v8, 1, a3, a4) != 0;
      }
      for ( i = 0; ; ++i )
      {
        dwDisposition[0] = 80;
        v15 = RegEnumKeyExW(hKey, i, Data, dwDisposition, 0LL, 0LL, 0LL, 0LL);
        if ( v15 == 234 )
        {
          continue;
        }
        if ( v15 )
        {
          break;
        }
        if ( v13 != 1 || lstrcmpiW(Data, L"{89820200-ECBD-11cf-8B85-00AA005B4383}") )
        {
          if ( (unsigned int)RunOneInstallStub(hKey, v22, Data, v8, v13, a3, a4) )
          {
            v9 = 1;
          }
        }
      }
      if ( (unsigned int)++v13 >= 3 )
      {
LABEL_20:
        v6 = a2;
        goto LABEL_21;
      }
    }
  }
LABEL_22:
  if ( hKey )
  {
    RegCloseKey(hKey);
  }
  if ( v22 )
  {
    RegCloseKey(v22);
  }
  if ( v8 != NameBuffer )
  {
    LocalFree(v8);
  }
  v16 = g_hwndInstStubProgress;
  if ( g_hwndInstStubProgress )
  {
    DestroyWindow(g_hwndInstStubProgress);
    g_hwndInstStubProgress = 0LL;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000000) != 0 )
  {
    McTemplateU0z_EtwEventWriteTransfer((__int64)v16, &Shell32_ActiveSetup_RunInstallUninstallStubsWorker_Stop, v6);
  }
}
