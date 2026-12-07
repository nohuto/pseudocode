/*
 * XREFs of SmpParseCommandLine
 * Callers:
 *     SmpCreatePagingFileDescriptor
 *     SmpCreateWorkingSetSwapPagingFile
 *     SmpExecuteCommand
 * Callees:
 *     __security_check_cookie
 *     RtlStringCbPrintfW
 *     SmpExpandEnvironmentString
 *     SmpParseToken
 *     SmpQueryEnvVariable
 */

__int64 __fastcall SmpParseCommandLine(
        __int128 *a1,
        _DWORD *a2,
        _UNICODE_STRING *a3,
        _UNICODE_STRING *a4,
        _UNICODE_STRING *DestinationString)
{
  ULONG v6; // r12d
  int v10; // edi
  __int64 result; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  UNICODE_STRING String1; // [rsp+30h] [rbp-D0h] BYREF
  PWSTR PartName; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING v16; // [rsp+48h] [rbp-B8h] BYREF
  UNICODE_STRING v17; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v18; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pszDest[264]; // [rsp+80h] [rbp-80h] BYREF

  *(_DWORD *)&v17.Length = 655368;
  v17.Buffer = (PWCH)L"Path";
  PartName = 0LL;
  v6 = 0;
  RtlInitUnicodeString(a3, 0LL);
  RtlInitUnicodeString(DestinationString, 0LL);
  v18 = *a1;
  v10 = SmpParseToken((unsigned __int16 *)&v18, 0, &String1);
  if ( v10 < 0 )
  {
    return 3221225473LL;
  }
  while ( 1 )
  {
    if ( !String1.Buffer )
    {
      return 3221225473LL;
    }
    if ( !a2 )
    {
      v10 = RtlStringCbPrintfW(pszDest, 0x208uLL, L"%s");
      goto LABEL_36;
    }
    if ( RtlEqualUnicodeString(&String1, &SmpDebugKeyword, 1u) )
    {
      *a2 |= 1u;
      goto LABEL_14;
    }
    if ( RtlEqualUnicodeString(&String1, &SmpASyncKeyword, 1u) )
    {
      *a2 |= 2u;
      goto LABEL_14;
    }
    if ( RtlEqualUnicodeString(&String1, &SmpSecureKeyword, 1u) )
    {
      *a2 |= 0x8000u;
      goto LABEL_14;
    }
    if ( !RtlEqualUnicodeString(&String1, &SmpAutoChkKeyword, 1u) )
    {
      break;
    }
    if ( !SmpPrimarySmss )
    {
      return 3221225485LL;
    }
    if ( SmpHostSmss )
    {
      *a2 |= 4u;
    }
LABEL_14:
    RtlFreeUnicodeString(&String1);
    v10 = SmpParseToken((unsigned __int16 *)&v18, 0, &String1);
    if ( v10 < 0 )
    {
      return 3221225473LL;
    }
  }
  if ( (*a2 & 0x400) != 0 )
  {
    *a3 = String1;
    goto LABEL_44;
  }
  if ( (*a2 & 8) == 0 || (result = SmpExpandEnvironmentString(&String1), v10 = result, (int)result >= 0) )
  {
    if ( RtlCompareUnicodeString(&SmpS0InitCmd, &String1, 0)
      && RtlCompareUnicodeString(&SmscpDefaultCmd, &String1, 0)
      && RtlCompareUnicodeString(&SmpSetupClCmd, &String1, 0) )
    {
      RtlInitUnicodeString(&v16, 0LL);
      v10 = SmpQueryEnvVariable(v12, &v17, &v16);
      if ( v10 >= 0 )
      {
        v6 = RtlDosSearchPath_U(v16.Buffer, String1.Buffer, L".exe", 0x208u, pszDest, &PartName);
      }
      if ( v16.Buffer )
      {
        RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v16.Buffer);
      }
    }
    if ( v10 >= 0
      && !v6
      && !RtlDosSearchPath_U(SmpDefaultLibPath.Buffer, String1.Buffer, L".exe", 0x208u, pszDest, &PartName) )
    {
      *a2 |= 0x10u;
      *a3 = String1;
      if ( a4 )
      {
        RtlInitUnicodeString(a4, 0LL);
      }
      return 0LL;
    }
LABEL_36:
    RtlFreeUnicodeString(&String1);
    if ( v10 >= 0 )
    {
      if ( !RtlDosPathNameToNtPathName_U(pszDest, a3, 0LL, 0LL) )
      {
        v13 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
        SmpGlobalLog[2 * v13 + 2] = 9247;
        SmpGlobalLog[2 * v13 + 3] = -1073741767;
        *(_QWORD *)&SmpGlobalLog[2 * v13 + 4] = a1;
        return 3221225529LL;
      }
      if ( a4 )
      {
        if ( PartName > pszDest )
        {
          *--PartName = 0;
          if ( RtlCreateUnicodeString(a4, pszDest) == 1 )
          {
            goto LABEL_44;
          }
          v10 = -1073741823;
        }
        RtlInitUnicodeString(a4, 0LL);
        if ( v10 >= 0 )
        {
          goto LABEL_44;
        }
LABEL_49:
        RtlFreeUnicodeString(a3);
        if ( a4 )
        {
          RtlFreeUnicodeString(a4);
        }
      }
      else
      {
LABEL_44:
        v10 = SmpParseToken((unsigned __int16 *)&v18, 1, DestinationString);
        if ( v10 < 0 )
        {
          goto LABEL_49;
        }
        if ( a2 )
        {
          if ( (*(_BYTE *)a2 & 8) != 0 )
          {
            if ( DestinationString->Length )
            {
              v10 = SmpExpandEnvironmentString(DestinationString);
              if ( v10 < 0 )
              {
                goto LABEL_49;
              }
            }
          }
        }
      }
    }
    return (unsigned int)v10;
  }
  return result;
}
