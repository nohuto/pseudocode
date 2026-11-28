/*
 * XREFs of ?GetVolumeMountPath@@YAJPEBGPEAG_K@Z @ 0x180074958
 * Callers:
 *     ?_EnsureVolumeRootRBs@CRecycleBinManager@@AEAAJXZ @ 0x1800720FC (-_EnsureVolumeRootRBs@CRecycleBinManager@@AEAAJXZ.c)
 *     ?GetRecycleBinLocation@@YAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAG@Z @ 0x1800748C4 (-GetRecycleBinLocation@@YAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall GetVolumeMountPath(LPCWSTR lpszVolumeName, unsigned __int16 *a2)
{
  signed int LastError; // eax
  int Error; // ebx
  WCHAR *v6; // rax
  const WCHAR *v7; // rdi
  WCHAR *v8; // rsi
  __int64 v10; // rax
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
        || (Error = ResultFromKnownLastError(), v8 = (WCHAR *)v7, Error >= 0) )
      {
        v8 = (WCHAR *)v7;
        while ( *v7 && !PathIsRootW(v7) )
        {
          v10 = -1LL;
          do
            ++v10;
          while ( v7[v10] );
          v7 += v10 + 1;
        }
        if ( !*v7 )
          v7 = v8;
        Error = StringCchCopyW(a2, 0x104uLL, v7);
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
