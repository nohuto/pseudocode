/*
 * XREFs of GetTempFileNameW @ 0x18007EDD0
 * Callers:
 *     GetTempFileNameA @ 0x18007EC80 (GetTempFileNameA.c)
 * Callees:
 *     CreateFileW @ 0x180029F60 (CreateFileW.c)
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     GetFileAttributesW @ 0x180032230 (GetFileAttributesW.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memmove_0 @ 0x1800EBC13 (memmove_0.c)
 */

UINT __stdcall GetTempFileNameW(LPCWSTR lpPathName, LPCWSTR lpPrefixString, UINT uUnique, LPWSTR lpTempFileName)
{
  unsigned __int16 v7; // r14
  int inited; // eax
  unsigned __int64 Length; // rbx
  __int64 v10; // rdi
  DWORD FileAttributesW; // eax
  unsigned __int64 v12; // rbx
  USHORT v13; // ax
  WCHAR *v14; // rdi
  unsigned __int64 v15; // rbx
  ULONG v16; // r12d
  WCHAR *v17; // r15
  WCHAR *v18; // rdi
  int v19; // r14d
  ULONG v20; // ebx
  unsigned int v21; // ebp
  WCHAR v22; // ax
  HANDLE FileW; // rax
  ULONG v25; // ecx
  ULONG LastErrorValue; // ecx
  ULONG v27; // ecx
  ULONG v28; // ecx
  ULONG v29; // ecx
  ULONG v30; // ecx
  ULONG v31; // ecx
  ULONG v32; // ecx
  bool v33; // zf
  ULONG v34; // ecx
  ULONG v35; // ecx
  ULONG v36; // ecx
  ULONG v37; // ecx
  ULONG v38; // ecx
  PUCHAR SourceCharacter; // [rsp+48h] [rbp-80h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-78h] BYREF
  _UNICODE_STRING v41; // [rsp+60h] [rbp-68h] BYREF
  CHAR String[8]; // [rsp+70h] [rbp-58h] BYREF

  SourceCharacter = 0LL;
  v7 = uUnique;
  inited = RtlInitUnicodeStringEx(&DestinationString, lpPathName);
  if ( inited < 0 )
  {
LABEL_28:
    BaseSetLastNTError(inited);
    return 0;
  }
  Length = DestinationString.Length;
  if ( !DestinationString.Length || lpPathName[(DestinationString.Length >> 1) - 1] != 92 )
    Length = (unsigned int)DestinationString.Length + 2;
  if ( (unsigned int)Length > 0x1F0 )
  {
    v25 = 111;
    goto LABEL_55;
  }
  if ( lpTempFileName != lpPathName )
    memmove_0(lpTempFileName, lpPathName, DestinationString.Length);
  v10 = ((unsigned int)Length >> 1) - 1;
  lpTempFileName[v10] = 0;
  FileAttributesW = GetFileAttributesW(lpTempFileName);
  v12 = Length >> 1;
  if ( FileAttributesW != -1
    || (lpTempFileName[v10] = 92,
        lpTempFileName[v12] = 0,
        FileAttributesW = GetFileAttributesW(lpTempFileName),
        lpTempFileName[v10] = 0,
        FileAttributesW != -1) )
  {
    if ( (FileAttributesW & 0x10) != 0 )
    {
      lpTempFileName[v10] = 92;
      inited = RtlInitUnicodeStringEx(&v41, lpPrefixString);
      if ( inited >= 0 )
      {
        v13 = v41.Length;
        if ( v41.Length > 6u )
        {
          v13 = 6;
          v41.Length = 6;
        }
        v14 = &lpTempFileName[v12];
        v15 = v13;
        memmove_0(v14, lpPrefixString, v13);
        v16 = v7;
        v17 = &v14[v15 >> 1];
        v18 = v17;
        v19 = 0;
        v20 = v16;
        if ( v16 )
          goto LABEL_17;
        while ( 1 )
        {
          if ( v20 )
            LOWORD(v20) = v20 + 1;
          else
            LOWORD(v20) = dword_1803787BC++ + ((MEMORY[0x7FFE0320] * (unsigned __int64)MEMORY[0x7FFE0004]) >> 24);
          v20 = (unsigned __int16)v20;
          if ( !(_WORD)v20 )
            v20 = 1;
LABEL_17:
          RtlIntegerToChar(v20, 0x10u, 5u, String);
          v21 = 0;
          SourceCharacter = (PUCHAR)String;
          do
          {
            v22 = RtlAnsiCharToUnicodeChar(&SourceCharacter);
            *v18 = v22;
            if ( !v22 )
              break;
            ++v18;
            ++v21;
          }
          while ( v21 < 4 );
          memmove_0(v18, L".tmp", 0xAuLL);
          if ( v16 )
            return v20;
          if ( !RtlIsDosDeviceName_U(lpTempFileName) )
            break;
          if ( (++v19 & 0xFFFF0000) != 0 )
          {
            v25 = 123;
            goto LABEL_55;
          }
LABEL_52:
          v18 = v17;
        }
        FileW = CreateFileW(lpTempFileName, 0x80000000, 0, 0LL, 1u, 0x80u, 0LL);
        if ( FileW != (HANDLE)-1LL )
        {
          NtClose(FileW);
          return v20;
        }
        LastErrorValue = NtCurrentTeb()->LastErrorValue;
        if ( LastErrorValue > 0x57 )
        {
          v34 = LastErrorValue - 112;
          if ( !v34 )
            return 0;
          v35 = v34 - 11;
          if ( !v35 )
            return 0;
          v36 = v35 - 38;
          if ( !v36 )
            return 0;
          v37 = v36 - 1231;
          if ( !v37 )
            return 0;
          v38 = v37 - 1;
          if ( !v38 )
            return 0;
          v33 = v38 == 423;
        }
        else
        {
          if ( LastErrorValue == 87 )
            return 0;
          v27 = LastErrorValue - 2;
          if ( !v27 )
            return 0;
          v28 = v27 - 1;
          if ( !v28 )
            return 0;
          v29 = v28 - 2;
          if ( !v29 )
          {
            if ( NtCurrentTeb()->LastStatusValue != -1073741638 && NtCurrentTeb()->LastStatusValue != -1073741738 )
              return 0;
            goto LABEL_51;
          }
          v30 = v29 - 14;
          if ( !v30 )
            return 0;
          v31 = v30 - 34;
          if ( !v31 )
            return 0;
          v32 = v31 - 12;
          if ( !v32 )
            return 0;
          v33 = v32 == 17;
        }
        if ( v33 )
          return 0;
LABEL_51:
        if ( (++v19 & 0xFFFF0000) != 0 )
          return 0;
        goto LABEL_52;
      }
      goto LABEL_28;
    }
  }
  v25 = 267;
LABEL_55:
  RtlSetLastWin32Error(v25);
  return 0;
}
