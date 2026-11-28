/*
 * XREFs of CreateFileA @ 0x180029E00
 * Callers:
 *     <none>
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     CreateFileInternal @ 0x18002A0E0 (CreateFileInternal.c)
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x1800B3FB4 (IsBrokeredCreateDirectoryWPresent.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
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
  __int64 v9; // r8
  int v10; // eax
  PWCH Buffer; // rdi
  void *v12; // rbx
  DWORD LastError; // ebx
  char DirectoryWPresent; // al
  ULONG File2; // eax
  _STRING DestinationString; // [rsp+40h] [rbp-48h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+50h] [rbp-38h] BYREF
  _DWORD v19[3]; // [rsp+60h] [rbp-28h] BYREF
  DWORD v20; // [rsp+6Ch] [rbp-1Ch]
  LPSECURITY_ATTRIBUTES v21; // [rsp+70h] [rbp-18h]
  HANDLE v22; // [rsp+78h] [rbp-10h]

  if ( RtlInitAnsiStringEx(&DestinationString, lpFileName) < 0 )
    goto LABEL_20;
  LOBYTE(v9) = 1;
  v10 = ((__int64 (__fastcall *)(_UNICODE_STRING *, _STRING *, __int64))pfnEightBitStringToUnicodeString)(
          &UnicodeString,
          &DestinationString,
          v9);
  if ( v10 < 0 )
  {
    if ( v10 != -2147483643 )
    {
      BaseSetLastNTError((unsigned int)v10);
      return (HANDLE)-1LL;
    }
LABEL_20:
    RtlSetLastWin32Error(0xCEu);
    return (HANDLE)-1LL;
  }
  v19[1] = dwFlagsAndAttributes & 0x7FB7;
  Buffer = UnicodeString.Buffer;
  v19[2] = dwFlagsAndAttributes & 0xFFF00000;
  v19[0] = 32;
  if ( (dwFlagsAndAttributes & 0x100000) != 0 )
    v20 = dwFlagsAndAttributes & 0x1F0000;
  else
    v20 = 0;
  v22 = hTemplateFile;
  v21 = lpSecurityAttributes;
  *(_QWORD *)&DestinationString.Length = CreateFileInternal(UnicodeString.Buffer, (__int64)v19, 0);
  v12 = *(void **)&DestinationString.Length;
  if ( *(_QWORD *)&DestinationString.Length == -1LL )
  {
    LastError = GetLastError();
    DirectoryWPresent = IsBrokeredCreateDirectoryWPresent();
    if ( LastError == 5
      && DirectoryWPresent
      && !RtlIsThreadWithinLoaderCallout()
      && (NtCurrentPeb()->BitField & 0x20) != 0
      && (NtCurrentTeb()->SameTebFlags & 0x1000) == 0
      && (NtCurrentTeb()->SameTebFlags & 0x2000) == 0
      && (NtCurrentTeb()->SameTebFlags & 0x8000u) == 0 )
    {
      File2 = BrokeredCreateFile2(0LL, Buffer, dwDesiredAccess);
      if ( File2 )
        RtlSetLastWin32Error(File2);
    }
    v12 = *(void **)&DestinationString.Length;
  }
  RtlFreeUnicodeString(&UnicodeString);
  return v12;
}
