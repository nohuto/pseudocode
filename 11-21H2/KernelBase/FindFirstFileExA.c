/*
 * XREFs of FindFirstFileExA @ 0x18014C2B0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     FindFirstFileExW @ 0x180089C90 (FindFirstFileExW.c)
 *     FindClose @ 0x180089CD0 (FindClose.c)
 *     Basep8BitStringToDynamicUnicodeString @ 0x18008BC10 (Basep8BitStringToDynamicUnicodeString.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 */

HANDLE __stdcall FindFirstFileExA(
        LPCSTR lpFileName,
        FINDEX_INFO_LEVELS fInfoLevelId,
        LPVOID lpFindFileData,
        FINDEX_SEARCH_OPS fSearchOp,
        LPVOID lpSearchFilter,
        DWORD dwAdditionalFlags)
{
  HANDLE FirstFile; // rbx
  int v10; // ecx
  __int128 v11; // xmm1
  __int64 v12; // xmm0_8
  NTSTATUS v13; // edi
  _BYTE v15[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v16; // [rsp+32h] [rbp-CEh]
  char *v17; // [rsp+38h] [rbp-C8h]
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD FindFileData[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v21; // [rsp+80h] [rbp-80h]
  int v22; // [rsp+88h] [rbp-78h]
  WCHAR SourceString[260]; // [rsp+8Ch] [rbp-74h] BYREF
  WCHAR v24[14]; // [rsp+294h] [rbp+194h] BYREF

  if ( (unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&UnicodeString, lpFileName) )
  {
    FirstFile = FindFirstFileExW(
                  UnicodeString.Buffer,
                  fInfoLevelId,
                  FindFileData,
                  fSearchOp,
                  lpSearchFilter,
                  dwAdditionalFlags);
    RtlFreeUnicodeString(&UnicodeString);
    if ( FirstFile != (HANDLE)-1LL )
    {
      v10 = v22;
      v11 = FindFileData[1];
      *(_OWORD *)lpFindFileData = FindFileData[0];
      v12 = v21;
      *((_OWORD *)lpFindFileData + 1) = v11;
      *((_QWORD *)lpFindFileData + 4) = v12;
      *((_DWORD *)lpFindFileData + 10) = v10;
      RtlInitUnicodeString(&DestinationString, SourceString);
      v17 = (char *)lpFindFileData + 44;
      v16 = 260;
      v13 = ((__int64 (__fastcall *)(_BYTE *, _UNICODE_STRING *, _QWORD))pfnUnicodeStringToEightBitString)(
              v15,
              &DestinationString,
              0LL);
      if ( v13 >= 0 )
      {
        RtlInitUnicodeString(&DestinationString, v24);
        v17 = (char *)lpFindFileData + 304;
        v16 = 14;
        v13 = ((__int64 (__fastcall *)(_BYTE *, _UNICODE_STRING *, _QWORD))pfnUnicodeStringToEightBitString)(
                v15,
                &DestinationString,
                0LL);
        if ( v13 >= 0 )
          return FirstFile;
      }
      FindClose(FirstFile);
      BaseSetLastNTError(v13);
    }
  }
  return (HANDLE)-1LL;
}
