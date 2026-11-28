/*
 * XREFs of CreateFileA @ 0x180041C50
 * Callers:
 *     <none>
 * Callees:
 *     CreateFileInternal @ 0x180041E00 (CreateFileInternal.c)
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x1800B9228 (IsBrokeredCreateDirectoryWPresent.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 */

HANDLE __stdcall CreateFileA(
        LPCSTR lpFileName,
        DWORD dwDesiredAccess,
        DWORD dwShareMode,
        LPSECURITY_ATTRIBUTES lpSecurityAttributes,
        DWORD dwCreationDisposition,
        DWORD dwFlagsAndAttributes,
        HANDLE hTemplateFile)
{
  __int64 v8; // r8
  int v9; // eax
  void *FileInternal; // rbx
  _UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-30h] BYREF
  _STRING DestinationString; // [rsp+40h] [rbp-20h] BYREF
  LPSECURITY_ATTRIBUTES v14; // [rsp+50h] [rbp-10h]
  HANDLE v15; // [rsp+58h] [rbp-8h]

  if ( RtlInitAnsiStringEx(&DestinationString, lpFileName) < 0 )
    goto LABEL_11;
  LOBYTE(v8) = 1;
  v9 = ((__int64 (__fastcall *)(_UNICODE_STRING *, _STRING *, __int64))pfnEightBitStringToUnicodeString)(
         &UnicodeString,
         &DestinationString,
         v8);
  if ( v9 < 0 )
  {
    if ( v9 != -2147483643 )
    {
      BaseSetLastNTError((unsigned int)v9);
      return (HANDLE)-1LL;
    }
LABEL_11:
    RtlSetLastWin32Error(0xCEu);
    return (HANDLE)-1LL;
  }
  *(_DWORD *)&DestinationString.Length = 32;
  *(_DWORD *)(&DestinationString.MaximumLength + 1) = dwFlagsAndAttributes & 0x7FB7;
  LODWORD(DestinationString.Buffer) = dwFlagsAndAttributes & 0xFFF00000;
  if ( (dwFlagsAndAttributes & 0x100000) != 0 )
    HIDWORD(DestinationString.Buffer) = dwFlagsAndAttributes & 0x1F0000;
  else
    HIDWORD(DestinationString.Buffer) = 0;
  v15 = hTemplateFile;
  v14 = lpSecurityAttributes;
  FileInternal = (void *)CreateFileInternal(UnicodeString.Buffer, (__int64)&DestinationString, 0);
  if ( FileInternal == (void *)-1LL )
  {
    GetLastError();
    IsBrokeredCreateDirectoryWPresent();
  }
  RtlFreeUnicodeString(&UnicodeString);
  return FileInternal;
}
