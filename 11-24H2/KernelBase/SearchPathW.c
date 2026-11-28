/*
 * XREFs of SearchPathW @ 0x1800E56B0
 * Callers:
 *     CreateProcessInternalW @ 0x18006B760 (CreateProcessInternalW.c)
 *     SearchPathA @ 0x1800E52B0 (SearchPathA.c)
 *     PathSearchAndQualifyW @ 0x1800E55C0 (PathSearchAndQualifyW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

DWORD __stdcall SearchPathW(
        LPCWSTR lpPath,
        LPCWSTR lpFileName,
        LPCWSTR lpExtension,
        DWORD nBufferLength,
        LPWSTR lpBuffer,
        LPWSTR *lpFilePart)
{
  LPWSTR *v6; // rsi
  ULONG v8; // r12d
  DWORD v11; // ebx
  USHORT i; // cx
  const WCHAR *v13; // rdx
  NTSTATUS inited; // ecx
  LPWSTR v15; // rdi
  int SearchPath; // eax
  ULONG_PTR LengthNeeded; // [rsp+58h] [rbp-29h] BYREF
  ULONG_PTR FilePartSize; // [rsp+60h] [rbp-21h] BYREF
  _UNICODE_STRING CallerBuffer; // [rsp+68h] [rbp-19h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+78h] [rbp-9h] BYREF
  _UNICODE_STRING ExtensionString; // [rsp+88h] [rbp+7h] BYREF
  _UNICODE_STRING PathString; // [rsp+98h] [rbp+17h] BYREF
  PWSTR Path; // [rsp+D8h] [rbp+57h] BYREF

  v6 = lpFilePart;
  LengthNeeded = 0LL;
  FilePartSize = 0LL;
  Path = 0LL;
  v8 = 6;
  v11 = 0;
  CallerBuffer = 0LL;
  ExtensionString = 0LL;
  DestinationString = 0LL;
  PathString = 0LL;
  if ( lpFilePart )
    *lpFilePart = 0LL;
  RtlInitUnicodeString(&DestinationString, lpFileName);
  for ( i = DestinationString.Length; i >= 2u; DestinationString.Length = i )
  {
    if ( DestinationString.Buffer[((unsigned __int64)i >> 1) - 1] != 32 )
      break;
    i -= 2;
  }
  if ( !i )
  {
    inited = -1073741811;
    goto LABEL_12;
  }
  RtlInitUnicodeString(&ExtensionString, lpExtension);
  if ( lpPath )
  {
    v13 = lpPath;
    Path = (PWSTR)lpPath;
    goto LABEL_7;
  }
  SearchPath = RtlGetSearchPath(&Path);
  if ( SearchPath >= 0 )
  {
    v13 = Path;
    v8 = 7;
LABEL_7:
    inited = RtlInitUnicodeStringEx(&PathString, v13);
    if ( (inited & 0xC0000000) != 0xC0000000 )
    {
      CallerBuffer.Length = 0;
      if ( nBufferLength > 0x7FFF )
        CallerBuffer.MaximumLength = -2;
      else
        CallerBuffer.MaximumLength = 2 * nBufferLength;
      v15 = lpBuffer;
      CallerBuffer.Buffer = lpBuffer;
      inited = RtlDosSearchPath_Ustr(
                 v8,
                 &PathString,
                 &DestinationString,
                 &ExtensionString,
                 &CallerBuffer,
                 0LL,
                 0LL,
                 &FilePartSize,
                 &LengthNeeded);
      if ( (inited & 0xC0000000) == 0xC0000000 )
      {
        if ( inited != -1073741789 )
          goto LABEL_12;
        if ( LengthNeeded >> 1 > 0xFFFFFFFF )
        {
          inited = -1073741562;
          goto LABEL_12;
        }
        v11 = LengthNeeded >> 1;
      }
      else
      {
        if ( v6 )
          *v6 = &v15[FilePartSize];
        v11 = CallerBuffer.Length >> 1;
      }
LABEL_13:
      if ( lpPath )
        return v11;
      goto LABEL_16;
    }
LABEL_12:
    BaseSetLastNTError(inited);
    goto LABEL_13;
  }
  BaseSetLastNTError(SearchPath);
LABEL_16:
  if ( Path )
    RtlReleasePath(Path);
  return v11;
}
