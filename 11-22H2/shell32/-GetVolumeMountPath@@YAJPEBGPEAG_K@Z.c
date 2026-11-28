/*
 * XREFs of ?GetVolumeMountPath@@YAJPEBGPEAG_K@Z @ 0x1800B10A4
 * Callers:
 *     ?GetRecycleBinLocation@@YAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAG@Z @ 0x1800B2218 (-GetRecycleBinLocation@@YAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAG@Z.c)
 *     ?_EnsureVolumeRootRBs@CRecycleBinManager@@AEAAJXZ @ 0x1800B3878 (-_EnsureVolumeRootRBs@CRecycleBinManager@@AEAAJXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall GetVolumeMountPath(LPCWSTR lpszVolumeName, char *a2)
{
  signed int LastError; // eax
  int Error; // ebx
  WCHAR *v6; // rax
  WCHAR *v7; // rdi
  WCHAR *v8; // rsi
  WCHAR *v9; // rbx
  __int64 v11; // rax
  DWORD cchReturnLength; // [rsp+20h] [rbp-28h] BYREF

  if ( GetVolumePathNamesForVolumeNameW(lpszVolumeName, 0LL, 0, &cchReturnLength) )
    return (unsigned int)-2147467259;
  LastError = GetLastError();
  Error = LastError;
  if ( LastError > 0 )
    Error = (unsigned __int16)LastError | 0x80070000;
  if ( Error >= 0 )
    return (unsigned int)-2147467259;
  if ( Error != -2147024662 )
    return (unsigned int)Error;
  if ( cchReturnLength <= 2 )
    return (unsigned int)-2147467259;
  if ( is_mul_ok(cchReturnLength, 2uLL) )
  {
    v6 = (WCHAR *)LocalAlloc(0x40u, 2LL * cchReturnLength);
    v7 = v6;
    if ( v6 )
    {
      if ( GetVolumePathNamesForVolumeNameW(lpszVolumeName, v6, cchReturnLength, &cchReturnLength)
        || (Error = ResultFromKnownLastError(), v8 = v7, Error >= 0) )
      {
        v8 = v7;
        v9 = v7;
        while ( *v7 && !PathIsRootW(v7) )
        {
          v11 = -1LL;
          do
            ++v11;
          while ( v7[v11] );
          v7 += v11 + 1;
        }
        if ( !*v7 )
          v7 = v9;
        Error = StringCchCopyW(a2, 260LL, (char *)v7);
      }
      LocalFree(v8);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)Error;
}
