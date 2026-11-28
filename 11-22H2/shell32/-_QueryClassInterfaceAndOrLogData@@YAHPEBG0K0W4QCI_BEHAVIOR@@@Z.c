/*
 * XREFs of ?_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z @ 0x180034224
 * Callers:
 *     ?_ShouldLoadShellExt@@YA?AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z @ 0x180033E3C (-_ShouldLoadShellExt@@YA-AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z.c)
 * Callees:
 *     ?_CacheEntry@@YAXPEBGH@Z @ 0x180033914 (-_CacheEntry@@YAXPEBGH@Z.c)
 *     ?get@?$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAAPEAVShell32LoggingTelemetry@@P6AXXZ@Z @ 0x180034430 (-get@-$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAAPEAVShell32LoggingTelemetry@@P6AX.c)
 *     ?ShellExtensionList_@Shell32LoggingTelemetry@@QEAAXPEBG0K0H@Z @ 0x1800345A0 (-ShellExtensionList_@Shell32LoggingTelemetry@@QEAAXPEBG0K0H@Z.c)
 *     ?IsEffectiveLowIL@@YAJXZ @ 0x180034D10 (-IsEffectiveLowIL@@YAJXZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18008D2E4 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     ?CreateProcessWithImpersonation@@YAHPEBGPEAGPEAU_SECURITY_ATTRIBUTES@@2HKPEAX0PEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@@Z @ 0x180347E90 (-CreateProcessWithImpersonation@@YAHPEBGPEAGPEAU_SECURITY_ATTRIBUTES@@2HKPEAX0PEAU_STARTUPINFOW@.c)
 *     ?GetQICacheEntry@@YAHPEBG0PEAUQICACHEENTRY@@@Z @ 0x180348220 (-GetQICacheEntry@@YAHPEBG0PEAUQICACHEENTRY@@@Z.c)
 *     ?_CacheTimeValid@@YAHT_ULARGE_INTEGER@@@Z @ 0x180348290 (-_CacheTimeValid@@YAHT_ULARGE_INTEGER@@@Z.c)
 *     ?_PumpForCache@@YAXPEBG@Z @ 0x1803484E0 (-_PumpForCache@@YAXPEBG@Z.c)
 */

_BOOL8 __fastcall _QueryClassInterfaceAndOrLogData(
        const unsigned __int16 *a1,
        const WCHAR *a2,
        unsigned int a3,
        const unsigned __int16 *a4,
        BOOL a5)
{
  BOOL v5; // esi
  BOOL v9; // edi
  unsigned int v10; // r14d
  __int64 v11; // rcx
  int hProcess; // eax
  _DWORD *v13; // rcx
  __int64 v14; // rcx
  _DWORD *v15; // rcx
  Shell32LoggingTelemetry *v16; // rcx
  __int64 v18; // rdx
  WCHAR *v19; // rcx
  WCHAR v20; // ax
  WCHAR *v21; // rax
  __int64 v22; // rdx
  WCHAR *v23; // rax
  __int64 v24; // r8
  WCHAR *v25; // rcx
  __int64 v26; // rbx
  __int64 v27; // rax
  char *v28; // rdx
  WCHAR v29; // r8
  WCHAR *v30; // rax
  struct _SECURITY_ATTRIBUTES *v31; // r8
  struct _SECURITY_ATTRIBUTES *v32; // r9
  LPDWORD pcbData; // [rsp+30h] [rbp-D0h]
  const unsigned __int16 *v34; // [rsp+38h] [rbp-C8h]
  HKEY phkResult; // [rsp+58h] [rbp-A8h] BYREF
  struct _PROCESS_INFORMATION hHandle; // [rsp+60h] [rbp-A0h] BYREF
  DWORD ExitCode; // [rsp+78h] [rbp-88h] BYREF
  DWORD v39; // [rsp+7Ch] [rbp-84h] BYREF
  int v40; // [rsp+80h] [rbp-80h] BYREF
  _DWORD pvData[3]; // [rsp+84h] [rbp-7Ch] BYREF
  struct _STARTUPINFOW v42; // [rsp+90h] [rbp-70h] BYREF
  WCHAR Value[96]; // [rsp+100h] [rbp+0h] BYREF
  WCHAR SubKey[264]; // [rsp+1C0h] [rbp+C0h] BYREF
  WCHAR CommandLine[368]; // [rsp+3D0h] [rbp+2D0h] BYREF

  v5 = a5;
  v9 = 0;
  if ( !a5 )
  {
    if ( CompareStringOrdinal(a2, -1, L"{000214E6-0000-0000-C000-000000000046}", -1, 1) == 2
      || CompareStringOrdinal(a2, -1, L"{ADD8BA80-002B-11D0-8F0F-00C04FD7D062}", -1, 1) == 2 )
    {
      v18 = 167LL;
      v19 = SubKey;
      do
      {
        if ( v18 == -2147483479 )
          break;
        v20 = *(WCHAR *)((char *)v19 + (char *)L"CLSID\\" - (char *)SubKey);
        if ( !v20 )
          break;
        *v19++ = v20;
        --v18;
      }
      while ( v18 );
      v21 = v19 - 1;
      if ( v18 )
        v21 = v19;
      *v21 = 0;
      if ( v18 && (int)StringCchCatW(SubKey, 0xA7uLL, a1) >= 0 )
      {
        v22 = 167LL;
        v23 = SubKey;
        do
        {
          if ( !*v23 )
            break;
          ++v23;
          --v22;
        }
        while ( v22 );
        v24 = (167 - v22) & -(__int64)(v22 != 0);
        if ( v22 )
        {
          v25 = &SubKey[v24];
          v26 = 167 - v24;
          if ( 167 != v24 )
          {
            v27 = 2147483646LL;
            v28 = (char *)((char *)L"\\ShellFolder" - (char *)v25);
            do
            {
              if ( !v27 )
                break;
              v29 = *(WCHAR *)((char *)v25 + (_QWORD)v28);
              if ( !v29 )
                break;
              *v25 = v29;
              --v27;
              ++v25;
              --v26;
            }
            while ( v26 );
          }
          v30 = v25 - 1;
          if ( v26 )
            v30 = v25;
          *v30 = 0;
          if ( v26 && !RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, &phkResult) )
          {
            v5 = 1;
            RegCloseKey(phkResult);
          }
        }
      }
    }
    else
    {
      v5 = a3 == 4;
    }
  }
  v10 = 0xFFFF;
  if ( !v5 )
    v10 = a3;
  if ( (int)StringCchPrintfW(Value, 0x5CuLL, L"%s %s 0x%X", a1, a2, v10) >= 0 )
  {
    v39 = 4;
    if ( !v5
      && !RegGetValueW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Shell Extensions\\Cached",
            Value,
            0x10u,
            0LL,
            &v40,
            &v39) )
    {
      LOBYTE(v9) = v40 != 0;
      goto LABEL_9;
    }
    ExitCode = 16;
    if ( !RegGetValueW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Shell Extensions\\Cached",
            Value,
            8u,
            0LL,
            &hHandle,
            &ExitCode)
      || !(unsigned int)IsEffectiveLowIL()
      && (unsigned int)GetQICacheEntry(
                         L"Software\\Microsoft\\Internet Explorer\\LowRegistry\\Shell Extensions\\Cached",
                         Value,
                         (struct QICACHEENTRY *)&hHandle) )
    {
      hProcess = (int)hHandle.hProcess;
      if ( LODWORD(hHandle.hProcess) )
      {
LABEL_8:
        v9 = hProcess;
        goto LABEL_9;
      }
      if ( (unsigned int)_CacheTimeValid((union _ULARGE_INTEGER)hHandle.hThread) )
      {
        hProcess = (int)hHandle.hProcess;
        goto LABEL_8;
      }
    }
    if ( v5 )
      goto LABEL_20;
    if ( !GetSystemDirectoryW(SubKey, 0x104u) || PathCchAppend(SubKey, 0x104uLL, L"verclsid.exe") < 0 )
    {
LABEL_9:
      v13 = *(_DWORD **)(wil::details::static_lazy<Shell32LoggingTelemetry>::get(
                           v11,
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
          LODWORD(phkResult) = 1;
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
        else if ( v9 )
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
              Shell32LoggingTelemetry::ShellExtensionList_(v16, a1, a2, v10, a4, 0);
            }
          }
        }
      }
      return v9;
    }
    LODWORD(pcbData) = v10;
    if ( (int)StringCchPrintfW(CommandLine, 0x16CuLL, L"\"%s\" /S /C %s /I %s /X 0x%X", SubKey) >= 0 )
    {
      v42.cb = 104;
      memset_0(&v42.lpReserved, 0, 0x60uLL);
      if ( (unsigned int)CreateProcessWithImpersonation(
                           SubKey,
                           CommandLine,
                           v31,
                           v32,
                           (int)a1,
                           (unsigned int)a2,
                           pcbData,
                           v34,
                           &v42,
                           &hHandle) )
      {
        if ( WaitForSingleObject(hHandle.hProcess, 0x3A98u) || !GetExitCodeProcess(hHandle.hProcess, &ExitCode) )
          TerminateProcess(hHandle.hProcess, 2u);
        else
          v9 = ExitCode == 0;
        CloseHandle(hHandle.hThread);
        CloseHandle(hHandle.hProcess);
        goto LABEL_21;
      }
      if ( GetLastError() == 2 || GetLastError() == 1816 )
LABEL_20:
        v9 = 1;
    }
LABEL_21:
    _CacheEntry(Value, v9);
    goto LABEL_9;
  }
  return v9;
}
