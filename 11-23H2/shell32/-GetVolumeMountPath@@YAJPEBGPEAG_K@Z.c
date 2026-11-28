/*
 * XREFs of ?GetVolumeMountPath@@YAJPEBGPEAG_K@Z @ 0x18008B664
 * Callers:
 *     ?_EnsureVolumeRootRBs@CRecycleBinManager@@AEAAJXZ @ 0x180089814 (-_EnsureVolumeRootRBs@CRecycleBinManager@@AEAAJXZ.c)
 *     ?GetRecycleBinLocation@@YAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAG@Z @ 0x180089EB8 (-GetRecycleBinLocation@@YAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall GetVolumeMountPath(LPCWSTR lpszVolumeName, unsigned __int16 *a2)
{
  signed int LastError; // eax
  signed int Error; // ebx
  WCHAR *v6; // rax
  const WCHAR *v7; // rdi
  __int64 v8; // rcx
  WCHAR *v9; // rsi
  const WCHAR *v10; // rbx
  __int64 v12; // rax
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
        || (Error = ResultFromKnownLastError(v8), v9 = (WCHAR *)v7, Error >= 0) )
      {
        v9 = (WCHAR *)v7;
        v10 = v7;
        while ( *v7 && !PathIsRootW(v7) )
        {
          v12 = -1LL;
          do
            ++v12;
          while ( v7[v12] );
          v7 += v12 + 1;
        }
        if ( !*v7 )
          v7 = v10;
        Error = StringCchCopyW(a2, 0x104uLL, v7);
      }
      LocalFree(v9);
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
