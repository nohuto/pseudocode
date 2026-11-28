/*
 * XREFs of ?_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z @ 0x180069998
 * Callers:
 *     ?_ShouldLoadShellExt@@YA?AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z @ 0x180069728 (-_ShouldLoadShellExt@@YA-AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z.c)
 * Callees:
 *     ?_CacheEntry@@YAXPEBGH@Z @ 0x180005CB8 (-_CacheEntry@@YAXPEBGH@Z.c)
 *     ?IsEffectiveLowIL@@YAJXZ @ 0x180005DC4 (-IsEffectiveLowIL@@YAJXZ.c)
 *     ?get@?$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAAPEAVShell32LoggingTelemetry@@P6AXXZ@Z @ 0x180069B98 (-get@-$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAAPEAVShell32LoggingTelemetry@@P6AX.c)
 *     ?ShellExtensionList_@Shell32LoggingTelemetry@@QEAAXPEBG0K0H@Z @ 0x180069DD8 (-ShellExtensionList_@Shell32LoggingTelemetry@@QEAAXPEBG0K0H@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18006E9FC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ?CreateProcessWithImpersonation@@YAHPEBGPEAGPEAU_SECURITY_ATTRIBUTES@@2HKPEAX0PEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@@Z @ 0x1802F4404 (-CreateProcessWithImpersonation@@YAHPEBGPEAGPEAU_SECURITY_ATTRIBUTES@@2HKPEAX0PEAU_STARTUPINFOW@.c)
 *     ?GetQICacheEntry@@YAHPEBG0PEAUQICACHEENTRY@@@Z @ 0x1802F4794 (-GetQICacheEntry@@YAHPEBG0PEAUQICACHEENTRY@@@Z.c)
 *     ?_CacheTimeValid@@YAHT_ULARGE_INTEGER@@@Z @ 0x1802F4804 (-_CacheTimeValid@@YAHT_ULARGE_INTEGER@@@Z.c)
 *     ?_PumpForCache@@YAXPEBG@Z @ 0x1802F4AAC (-_PumpForCache@@YAXPEBG@Z.c)
 */

__int64 __fastcall _QueryClassInterfaceAndOrLogData(
        const unsigned __int16 *a1,
        const WCHAR *a2,
        unsigned int a3,
        const unsigned __int16 *a4,
        BOOL a5)
{
  BOOL v5; // esi
  unsigned int v10; // edi
  unsigned int v11; // ebx
  __int64 v12; // rcx
  _DWORD *v13; // rcx
  __int64 v14; // rcx
  _DWORD *v15; // rcx
  Shell32LoggingTelemetry *v16; // rcx
  unsigned int hProcess; // eax
  __int64 v19; // rdx
  WCHAR *v20; // rcx
  WCHAR v21; // ax
  WCHAR *v22; // rax
  __int64 v23; // rdx
  WCHAR *v24; // rax
  __int64 v25; // r8
  WCHAR *v26; // rcx
  __int64 v27; // rbx
  __int64 v28; // rax
  char *v29; // rdx
  WCHAR v30; // r8
  WCHAR *v31; // rax
  struct _SECURITY_ATTRIBUTES *v32; // r8
  struct _SECURITY_ATTRIBUTES *v33; // r9
  LPDWORD pcbData; // [rsp+30h] [rbp-D0h]
  const unsigned __int16 *v35; // [rsp+38h] [rbp-C8h]
  struct _PROCESS_INFORMATION phkResult; // [rsp+50h] [rbp-B0h] BYREF
  DWORD ExitCode; // [rsp+68h] [rbp-98h] BYREF
  DWORD v38; // [rsp+6Ch] [rbp-94h] BYREF
  int v39; // [rsp+70h] [rbp-90h] BYREF
  _DWORD pvData[3]; // [rsp+74h] [rbp-8Ch] BYREF
  struct _STARTUPINFOW v41; // [rsp+80h] [rbp-80h] BYREF
  WCHAR Value[96]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR SubKey[264]; // [rsp+1B0h] [rbp+B0h] BYREF
  WCHAR CommandLine[368]; // [rsp+3C0h] [rbp+2C0h] BYREF

  v5 = a5;
  v10 = 0;
  if ( !a5 )
  {
    if ( CompareStringOrdinal(a2, -1, L"{000214E6-0000-0000-C000-000000000046}", -1, 1) == 2
      || CompareStringOrdinal(a2, -1, L"{ADD8BA80-002B-11D0-8F0F-00C04FD7D062}", -1, 1) == 2 )
    {
      v19 = 167LL;
      v20 = SubKey;
      do
      {
        if ( v19 == -2147483479 )
          break;
        v21 = *(WCHAR *)((char *)v20 + (char *)L"CLSID\\" - (char *)SubKey);
        if ( !v21 )
          break;
        *v20++ = v21;
        --v19;
      }
      while ( v19 );
      v22 = v20 - 1;
      if ( v19 )
        v22 = v20;
      *v22 = 0;
      if ( v19 && (int)StringCchCatW(SubKey, 0xA7uLL, a1) >= 0 )
      {
        v23 = 167LL;
        v24 = SubKey;
        do
        {
          if ( !*v24 )
            break;
          ++v24;
          --v23;
        }
        while ( v23 );
        v25 = (167 - v23) & -(__int64)(v23 != 0);
        if ( v23 )
        {
          v26 = &SubKey[v25];
          v27 = 167 - v25;
          if ( 167 != v25 )
          {
            v28 = 2147483646LL;
            v29 = (char *)((char *)L"\\ShellFolder" - (char *)v26);
            do
            {
              if ( !v28 )
                break;
              v30 = *(WCHAR *)((char *)v26 + (_QWORD)v29);
              if ( !v30 )
                break;
              *v26 = v30;
              --v28;
              ++v26;
              --v27;
            }
            while ( v27 );
          }
          v31 = v26 - 1;
          if ( v27 )
            v31 = v26;
          *v31 = 0;
          if ( v27 && !RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, (PHKEY)&phkResult) )
          {
            v5 = 1;
            RegCloseKey((HKEY)phkResult.hProcess);
          }
        }
      }
    }
    else
    {
      v5 = a3 == 4;
    }
  }
  v11 = 0xFFFF;
  if ( !v5 )
    v11 = a3;
  if ( (int)StringCchPrintfW(Value, 0x5CuLL, L"%s %s 0x%X", a1, a2, v11) >= 0 )
  {
    v38 = 4;
    if ( !v5
      && !RegGetValueW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Shell Extensions\\Cached",
            Value,
            0x10u,
            0LL,
            &v39,
            &v38) )
    {
      LOBYTE(v10) = v39 != 0;
      goto LABEL_11;
    }
    ExitCode = 16;
    if ( !RegGetValueW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Shell Extensions\\Cached",
            Value,
            8u,
            0LL,
            &phkResult,
            &ExitCode)
      || !(unsigned int)IsEffectiveLowIL()
      && (unsigned int)GetQICacheEntry(
                         L"Software\\Microsoft\\Internet Explorer\\LowRegistry\\Shell Extensions\\Cached",
                         Value,
                         (struct QICACHEENTRY *)&phkResult) )
    {
      hProcess = (unsigned int)phkResult.hProcess;
      if ( LODWORD(phkResult.hProcess) )
      {
LABEL_21:
        v10 = hProcess;
        goto LABEL_11;
      }
      if ( (unsigned int)_CacheTimeValid((union _ULARGE_INTEGER)phkResult.hThread) )
      {
        hProcess = (unsigned int)phkResult.hProcess;
        goto LABEL_21;
      }
    }
    if ( v5 )
      goto LABEL_9;
    if ( !GetSystemDirectoryW(SubKey, 0x104u) || PathCchAppend(SubKey, 0x104uLL, L"verclsid.exe") < 0 )
    {
LABEL_11:
      v13 = *(_DWORD **)(wil::details::static_lazy<Shell32LoggingTelemetry>::get(
                           v12,
                           _lambda_24fe894bbe862470a274f72532562200_::_lambda_invoker_cdecl_)
                       + 8);
      if ( v13 && *v13 )
      {
        ExitCode = 4;
        if ( RegGetValueW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Shell Extensions",
               L"HasFlushedShellExtCache",
               0x10u,
               0LL,
               pvData,
               &ExitCode)
          || !pvData[0] )
        {
          LODWORD(phkResult.hProcess) = 1;
          if ( !RegSetKeyValueW(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Shell Extensions",
                  L"HasFlushedShellExtCache",
                  4u,
                  &phkResult,
                  4u) )
          {
            _PumpForCache(L"Software\\Microsoft\\Windows\\CurrentVersion\\Shell Extensions\\Cached");
            _PumpForCache(L"Software\\Microsoft\\Internet Explorer\\LowRegistry\\Shell Extensions\\Cached");
          }
        }
        else if ( v10 )
        {
          v15 = *(_DWORD **)(wil::details::static_lazy<Shell32LoggingTelemetry>::get(
                               v14,
                               _lambda_24fe894bbe862470a274f72532562200_::_lambda_invoker_cdecl_)
                           + 8);
          if ( v15 )
          {
            if ( *v15 )
            {
              wil::details::static_lazy<Shell32LoggingTelemetry>::get(
                v15,
                _lambda_24fe894bbe862470a274f72532562200_::_lambda_invoker_cdecl_);
              Shell32LoggingTelemetry::ShellExtensionList_(v16, a1, a2, v11, a4, 0);
            }
          }
        }
      }
      return v10;
    }
    LODWORD(pcbData) = v11;
    if ( (int)StringCchPrintfW(CommandLine, 0x16CuLL, L"\"%s\" /S /C %s /I %s /X 0x%X", SubKey) >= 0 )
    {
      v41.cb = 104;
      memset_0(&v41.lpReserved, 0, 0x60uLL);
      if ( (unsigned int)CreateProcessWithImpersonation(
                           SubKey,
                           CommandLine,
                           v32,
                           v33,
                           (int)a1,
                           (unsigned int)a2,
                           pcbData,
                           v35,
                           &v41,
                           &phkResult) )
      {
        if ( WaitForSingleObject(phkResult.hProcess, 0x3A98u) || !GetExitCodeProcess(phkResult.hProcess, &ExitCode) )
          TerminateProcess(phkResult.hProcess, 2u);
        else
          LOBYTE(v10) = ExitCode == 0;
        CloseHandle(phkResult.hThread);
        CloseHandle(phkResult.hProcess);
        goto LABEL_10;
      }
      if ( GetLastError() == 2 || GetLastError() == 1816 )
LABEL_9:
        v10 = 1;
    }
LABEL_10:
    _CacheEntry(Value, v10);
    goto LABEL_11;
  }
  return v10;
}
