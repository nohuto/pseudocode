/*
 * XREFs of ?_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z @ 0x18001D3F4
 * Callers:
 *     ?_ShouldLoadShellExt@@YA?AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z @ 0x18001D00C (-_ShouldLoadShellExt@@YA-AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z.c)
 * Callees:
 *     ?_CacheEntry@@YAXPEBGH@Z @ 0x18001CAE4 (-_CacheEntry@@YAXPEBGH@Z.c)
 *     ?get@?$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAAPEAVShell32LoggingTelemetry@@P6AXXZ@Z @ 0x18001D9B4 (-get@-$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAAPEAVShell32LoggingTelemetry@@P6AX.c)
 *     ?ShellExtensionList_@Shell32LoggingTelemetry@@QEAAXPEBG0K0H@Z @ 0x18001DB24 (-ShellExtensionList_@Shell32LoggingTelemetry@@QEAAXPEBG0K0H@Z.c)
 *     ?IsEffectiveLowIL@@YAJXZ @ 0x18001E294 (-IsEffectiveLowIL@@YAJXZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180088EAC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180098FB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     ?IsWUDFHostProcess@@YA_NXZ @ 0x180118B84 (-IsWUDFHostProcess@@YA_NXZ.c)
 *     ?CreateProcessWithImpersonation@@YAHPEBGPEAGPEAU_SECURITY_ATTRIBUTES@@2HKPEAX0PEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@@Z @ 0x1803476A0 (-CreateProcessWithImpersonation@@YAHPEBGPEAGPEAU_SECURITY_ATTRIBUTES@@2HKPEAX0PEAU_STARTUPINFOW@.c)
 *     ?GetQICacheEntry@@YAHPEBG0PEAUQICACHEENTRY@@@Z @ 0x180347A30 (-GetQICacheEntry@@YAHPEBG0PEAUQICACHEENTRY@@@Z.c)
 *     ?_CacheTimeValid@@YAHT_ULARGE_INTEGER@@@Z @ 0x180347AA0 (-_CacheTimeValid@@YAHT_ULARGE_INTEGER@@@Z.c)
 *     ?_PumpForCache@@YAXPEBG@Z @ 0x180347CF0 (-_PumpForCache@@YAXPEBG@Z.c)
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
  unsigned __int64 v10; // r14
  const unsigned __int16 *v11; // rbx
  __int64 v12; // rdx
  WCHAR *v13; // rax
  __int64 v14; // r8
  WCHAR *v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // rax
  char *v18; // rdx
  WCHAR v19; // r8
  WCHAR *v20; // rax
  unsigned int v21; // r14d
  __int64 v22; // rcx
  int hProcess; // eax
  struct _SECURITY_ATTRIBUTES *v24; // r8
  struct _SECURITY_ATTRIBUTES *v25; // r9
  _DWORD *v26; // rcx
  __int64 v27; // rcx
  _DWORD *v28; // rcx
  Shell32LoggingTelemetry *v29; // rcx
  LPDWORD pcbData; // [rsp+30h] [rbp-D0h]
  const unsigned __int16 *v32; // [rsp+38h] [rbp-C8h]
  HKEY phkResult; // [rsp+58h] [rbp-A8h] BYREF
  struct _PROCESS_INFORMATION hHandle; // [rsp+60h] [rbp-A0h] BYREF
  DWORD ExitCode; // [rsp+78h] [rbp-88h] BYREF
  DWORD v37; // [rsp+7Ch] [rbp-84h] BYREF
  int pvData; // [rsp+80h] [rbp-80h] BYREF
  _DWORD v39[3]; // [rsp+84h] [rbp-7Ch] BYREF
  struct _STARTUPINFOW v40; // [rsp+90h] [rbp-70h] BYREF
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
      v10 = 0xFFFFFFFF80000000uLL;
      v11 = L"CLSID\\";
      if ( IsWUDFHostProcess() )
      {
        v10 = -2147483646LL;
        v11 = L"Software\\Classes\\CLSID\\";
      }
      if ( (int)StringCchCopyW(SubKey, 0xA7uLL, v11) >= 0 && (int)StringCchCatW(SubKey, 0xA7uLL, a1) >= 0 )
      {
        v12 = 167LL;
        v13 = SubKey;
        do
        {
          if ( !*v13 )
            break;
          ++v13;
          --v12;
        }
        while ( v12 );
        v14 = (167 - v12) & -(__int64)(v12 != 0);
        if ( v12 )
        {
          v15 = &SubKey[v14];
          v16 = 167 - v14;
          if ( 167 != v14 )
          {
            v17 = 2147483646LL;
            v18 = (char *)((char *)L"\\ShellFolder" - (char *)v15);
            do
            {
              if ( !v17 )
                break;
              v19 = *(WCHAR *)((char *)v15 + (_QWORD)v18);
              if ( !v19 )
                break;
              *v15 = v19;
              --v17;
              ++v15;
              --v16;
            }
            while ( v16 );
          }
          v20 = v15 - 1;
          if ( v16 )
            v20 = v15;
          *v20 = 0;
          if ( v16 && !RegOpenKeyExW((HKEY)v10, SubKey, 0, 0x20019u, &phkResult) )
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
  v21 = 0xFFFF;
  if ( !v5 )
    v21 = a3;
  if ( (int)StringCchPrintfW(Value, 0x5CuLL, L"%s %s 0x%X", a1, a2, v21) >= 0 )
  {
    v37 = 4;
    if ( !v5
      && !RegGetValueW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Shell Extensions\\Cached",
            Value,
            0x10u,
            0LL,
            &pvData,
            &v37) )
    {
      LOBYTE(v9) = pvData != 0;
      goto LABEL_51;
    }
    ExitCode = 16;
    if ( RegGetValueW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Shell Extensions\\Cached",
           Value,
           8u,
           0LL,
           &hHandle,
           &ExitCode)
      && ((unsigned int)IsEffectiveLowIL()
       || !(unsigned int)GetQICacheEntry(
                           L"Software\\Microsoft\\Internet Explorer\\LowRegistry\\Shell Extensions\\Cached",
                           Value,
                           (struct QICACHEENTRY *)&hHandle)) )
    {
      goto LABEL_34;
    }
    hProcess = (int)hHandle.hProcess;
    if ( !LODWORD(hHandle.hProcess) )
    {
      if ( !(unsigned int)_CacheTimeValid((union _ULARGE_INTEGER)hHandle.hThread) )
      {
LABEL_34:
        if ( v5 )
          goto LABEL_35;
        if ( !GetSystemDirectoryW(SubKey, 0x104u) || PathCchAppend(SubKey, 0x104uLL, L"verclsid.exe") < 0 )
        {
LABEL_51:
          v26 = *(_DWORD **)(wil::details::static_lazy<Shell32LoggingTelemetry>::get(
                               v22,
                               _lambda_24fe894bbe862470a274f72532562200_::_lambda_invoker_cdecl_)
                           + 8);
          if ( v26 && *v26 )
          {
            ExitCode = 4;
            if ( RegGetValueW(
                   HKEY_CURRENT_USER,
                   L"Software\\Microsoft\\Windows\\CurrentVersion\\Shell Extensions",
                   L"HasFlushedShellExtCache",
                   0x10u,
                   0LL,
                   v39,
                   &ExitCode)
              || !v39[0] )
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
              v28 = *(_DWORD **)(wil::details::static_lazy<Shell32LoggingTelemetry>::get(
                                   v27,
                                   _lambda_24fe894bbe862470a274f72532562200_::_lambda_invoker_cdecl_)
                               + 8);
              if ( v28 )
              {
                if ( *v28 )
                {
                  wil::details::static_lazy<Shell32LoggingTelemetry>::get(
                    v28,
                    _lambda_24fe894bbe862470a274f72532562200_::_lambda_invoker_cdecl_);
                  Shell32LoggingTelemetry::ShellExtensionList_(v29, a1, a2, v21, a4, 0);
                }
              }
            }
          }
          return v9;
        }
        LODWORD(pcbData) = v21;
        if ( (int)StringCchPrintfW(CommandLine, 0x16CuLL, L"\"%s\" /S /C %s /I %s /X 0x%X", SubKey) >= 0 )
        {
          v40.cb = 104;
          memset_0(&v40.lpReserved, 0, 0x60uLL);
          if ( (unsigned int)CreateProcessWithImpersonation(
                               SubKey,
                               CommandLine,
                               v24,
                               v25,
                               (int)a1,
                               (unsigned int)a2,
                               pcbData,
                               v32,
                               &v40,
                               &hHandle) )
          {
            if ( WaitForSingleObject(hHandle.hProcess, 0x3A98u) || !GetExitCodeProcess(hHandle.hProcess, &ExitCode) )
              TerminateProcess(hHandle.hProcess, 2u);
            else
              v9 = ExitCode == 0;
            CloseHandle(hHandle.hThread);
            CloseHandle(hHandle.hProcess);
            goto LABEL_36;
          }
          if ( GetLastError() == 2 || GetLastError() == 1816 )
LABEL_35:
            v9 = 1;
        }
LABEL_36:
        _CacheEntry(Value, v9);
        goto LABEL_51;
      }
      hProcess = (int)hHandle.hProcess;
    }
    v9 = hProcess;
    goto LABEL_51;
  }
  return v9;
}
