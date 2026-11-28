/*
 * XREFs of SearchPathW @ 0x180070920
 * Callers:
 *     CreateProcessInternalW @ 0x1800450D0 (CreateProcessInternalW.c)
 *     PathSearchAndQualifyW @ 0x1800AD800 (PathSearchAndQualifyW.c)
 *     SearchPathA @ 0x1800B1920 (SearchPathA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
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
  ULONG v10; // r12d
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
  PWSTR SearchPathA; // [rsp+D8h] [rbp+57h] BYREF

  v6 = lpFilePart;
  LengthNeeded = 0LL;
  FilePartSize = 0LL;
  SearchPathA = 0LL;
  v10 = 6;
  v11 = 0;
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
    goto LABEL_22;
  }
  RtlInitUnicodeString(&ExtensionString, lpExtension);
  if ( lpPath )
  {
    v13 = lpPath;
    SearchPathA = (PWSTR)lpPath;
    goto LABEL_8;
  }
  SearchPath = RtlGetSearchPath(&SearchPathA);
  if ( SearchPath >= 0 )
  {
    v13 = SearchPathA;
    v10 = 7;
LABEL_8:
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
                 v10,
                 &PathString,
                 &DestinationString,
                 &ExtensionString,
                 &CallerBuffer,
                 0LL,
                 0LL,
                 &FilePartSize,
                 &LengthNeeded);
      if ( (inited & 0xC0000000) != 0xC0000000 )
      {
        if ( v6 )
          *v6 = &v15[FilePartSize];
        v11 = CallerBuffer.Length >> 1;
LABEL_15:
        if ( lpPath )
          return v11;
        goto LABEL_19;
      }
      if ( inited == -1073741789 )
      {
        if ( LengthNeeded >> 1 <= 0xFFFFFFFF )
        {
          v11 = LengthNeeded >> 1;
          goto LABEL_15;
        }
        inited = -1073741562;
      }
    }
LABEL_22:
    BaseSetLastNTError(inited);
    goto LABEL_15;
  }
  BaseSetLastNTError(SearchPath);
LABEL_19:
  if ( SearchPathA )
    RtlReleasePath(SearchPathA);
  return v11;
}
