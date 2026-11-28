/*
 * XREFs of ?GetRecycleBinPath@@YAJPEBGPEAG_K@Z @ 0x180073C08
 * Callers:
 *     ?EnsureRecycleBinLocation@@YAJPEBG@Z @ 0x180072AA8 (-EnsureRecycleBinLocation@@YAJPEBG@Z.c)
 *     ?Initialize@CRecycleBinBase@@UEAAJW4tagRECYCLEBIN_TYPE@@PEBG@Z @ 0x180072F40 (-Initialize@CRecycleBinBase@@UEAAJW4tagRECYCLEBIN_TYPE@@PEBG@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     ??$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z @ 0x18007431C (--$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x180074454 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall GetRecycleBinPath(LPCWSTR pszPath, WCHAR *pszPathIn)
{
  HRESULT Error; // edi
  __int64 v5; // rax
  WCHAR *i; // rcx
  WCHAR v7; // r8
  volatile signed __int32 *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rsi
  __int64 v11; // rcx
  HLOCAL v12; // rbx
  HLOCAL hMem[2]; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR DeviceName[4]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR TargetPath[272]; // [rsp+40h] [rbp-C0h] BYREF

  Error = PathCchCombine(pszPathIn, 0x104uLL, pszPath, L"$RECYCLE.BIN");
  if ( Error >= 0 && !PathIsNetworkPathW(pszPath) && !PathIsRelativeW(pszPath) )
  {
    v5 = 3LL;
    for ( i = DeviceName; --v5; ++i )
    {
      v7 = *(WCHAR *)((char *)i + (char *)pszPath - (char *)DeviceName);
      if ( !v7 )
        break;
      *i = v7;
    }
    *i = 0;
    if ( (!QueryDosDeviceW(DeviceName, TargetPath, 0x10Cu) || StrCmpNCW(TargetPath, L"\\??\\", 4))
      && (int)CMountPoint::GetMountPoint(pszPath, 1LL, hMem) >= 0 )
    {
      v8 = (volatile signed __int32 *)hMem[0];
      v10 = (*(__int64 (__fastcall **)(HLOCAL))(*(_QWORD *)hMem[0] + 184LL))(hMem[0]) & 8;
      v11 = (unsigned int)_InterlockedExchangeAdd(v8 + 12, 0xFFFFFFFF);
      if ( (_DWORD)v11 == 1 )
        (**(void (__fastcall ***)(HLOCAL, __int64))hMem[0])(hMem[0], 1LL);
      if ( (_DWORD)v10 )
      {
        *(_QWORD *)DeviceName = 0LL;
        Error = SHQueryToken<_TOKEN_USER>(v11, v9, 0LL, hMem);
        if ( Error >= 0 )
        {
          v12 = hMem[0];
          if ( !ConvertSidToStringSidW(*(PSID *)hMem[0], (LPWSTR *)DeviceName) )
            Error = ResultFromKnownLastError();
          LocalFree(v12);
        }
        if ( Error >= 0 )
        {
          Error = PathCchCombine(pszPathIn, 0x104uLL, pszPathIn, *(PCWSTR *)DeviceName);
          LocalFree(*(HLOCAL *)DeviceName);
        }
      }
    }
  }
  return (unsigned int)Error;
}
