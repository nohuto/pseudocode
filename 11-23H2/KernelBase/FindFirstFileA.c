/*
 * XREFs of FindFirstFileA @ 0x1800AF8D0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     Basep8BitStringToDynamicUnicodeString @ 0x180032CB8 (Basep8BitStringToDynamicUnicodeString.c)
 *     FindFirstFileExW @ 0x18003DE40 (FindFirstFileExW.c)
 *     FindClose @ 0x18003E5C0 (FindClose.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 */

HANDLE __stdcall FindFirstFileA(LPCSTR lpFileName, LPWIN32_FIND_DATAA lpFindFileData)
{
  HANDLE FirstFile; // rbx
  DWORD v4; // ecx
  __int128 v5; // xmm1
  __int64 v6; // xmm0_8
  NTSTATUS v7; // edi
  _BYTE v9[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v10; // [rsp+32h] [rbp-CEh]
  CHAR *cFileName; // [rsp+38h] [rbp-C8h]
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD FindFileData[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v15; // [rsp+80h] [rbp-80h]
  DWORD v16; // [rsp+88h] [rbp-78h]
  WCHAR SourceString[260]; // [rsp+8Ch] [rbp-74h] BYREF
  WCHAR v18[14]; // [rsp+294h] [rbp+194h] BYREF

  if ( (unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&UnicodeString, lpFileName) )
  {
    FirstFile = FindFirstFileExW(UnicodeString.Buffer, FindExInfoStandard, FindFileData, FindExSearchNameMatch, 0LL, 0);
    RtlFreeUnicodeString(&UnicodeString);
    if ( FirstFile != (HANDLE)-1LL )
    {
      v4 = v16;
      v5 = FindFileData[1];
      *(_OWORD *)&lpFindFileData->dwFileAttributes = FindFileData[0];
      v6 = v15;
      *(_OWORD *)&lpFindFileData->ftLastAccessTime.dwHighDateTime = v5;
      *(_QWORD *)&lpFindFileData->nFileSizeLow = v6;
      lpFindFileData->dwReserved1 = v4;
      RtlInitUnicodeString(&DestinationString, SourceString);
      cFileName = lpFindFileData->cFileName;
      v10 = 260;
      v7 = ((__int64 (__fastcall *)(_BYTE *, _UNICODE_STRING *, _QWORD))pfnUnicodeStringToEightBitString)(
             v9,
             &DestinationString,
             0LL);
      if ( v7 >= 0 )
      {
        RtlInitUnicodeString(&DestinationString, v18);
        cFileName = lpFindFileData->cAlternateFileName;
        v10 = 14;
        v7 = ((__int64 (__fastcall *)(_BYTE *, _UNICODE_STRING *, _QWORD))pfnUnicodeStringToEightBitString)(
               v9,
               &DestinationString,
               0LL);
        if ( v7 >= 0 )
          return FirstFile;
      }
      FindClose(FirstFile);
      BaseSetLastNTError(v7);
    }
  }
  return (HANDLE)-1LL;
}
