/*
 * XREFs of RtlGetVersion
 * Callers:
 *     RtlpGetDeviceFamilyInfoEnum
 *     RtlVerifyVersionInfo
 *     SbpUpdateCacheWithCurrentImpl
 * Callees:
 *     __security_check_cookie
 *     NtQuerySystemInformationEx
 *     RtlAnsiStringToUnicodeString
 *     RtlGetNtProductType
 *     RtlGetSuiteMask
 *     RtlInitAnsiString
 *     RtlInitUnicodeString
 *     RtlStringCbCopyW
 *     ZwQueryLicenseValue
 */

NTSTATUS RtlGetVersion(PVOID VersionInformation)
{
  NTSTATUS v1; // edi
  struct _PEB *v3; // r14
  wchar_t *Buffer; // r8
  int v5; // esi
  NTSTATUS result; // eax
  unsigned int v7; // ecx
  unsigned int v8; // ecx
  CHAR *p_SourceString; // rdx
  int v10; // eax
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  int Data; // [rsp+38h] [rbp-D0h] BYREF
  ULONG ResultDataSize; // [rsp+3Ch] [rbp-CCh] BYREF
  _NT_PRODUCT_TYPE NtProductType; // [rsp+40h] [rbp-C8h] BYREF
  ULONG Type; // [rsp+44h] [rbp-C4h] BYREF
  int InputBuffer; // [rsp+48h] [rbp-C0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B8h] BYREF
  UNICODE_STRING ValueName; // [rsp+60h] [rbp-A8h] BYREF
  _STRING v22; // [rsp+70h] [rbp-98h] BYREF
  _BYTE SystemInformation[2]; // [rsp+88h] [rbp-80h] BYREF
  __int16 v24; // [rsp+8Ah] [rbp-7Eh]
  int v25; // [rsp+8Ch] [rbp-7Ch]
  int v26; // [rsp+90h] [rbp-78h]
  int v27; // [rsp+94h] [rbp-74h]
  int v28; // [rsp+98h] [rbp-70h]
  CHAR SourceString; // [rsp+9Ch] [rbp-6Ch] BYREF
  char v30; // [rsp+11Ch] [rbp+14h] BYREF
  char v31; // [rsp+19Ch] [rbp+94h] BYREF
  char v32; // [rsp+21Ch] [rbp+114h] BYREF
  char v33; // [rsp+29Ch] [rbp+194h] BYREF
  char v34; // [rsp+2B6h] [rbp+1AEh] BYREF
  int v35; // [rsp+2C8h] [rbp+1C0h]

  v1 = 0;
  ValueName = 0LL;
  Data = 0;
  v3 = NtCurrentPeb();
  *((_DWORD *)VersionInformation + 1) = v3->OSMajorVersion;
  *((_DWORD *)VersionInformation + 2) = v3->OSMinorVersion;
  *((_DWORD *)VersionInformation + 3) = v3->OSBuildNumber;
  *((_DWORD *)VersionInformation + 4) = v3->OSPlatformId;
  Buffer = v3->CSDVersion.Buffer;
  if ( Buffer && *Buffer )
  {
    if ( (int)RtlStringCbCopyW((_WORD *)VersionInformation + 10, 0x100uLL, (__int64)Buffer) < 0 )
    {
      *((_WORD *)VersionInformation + 10) = 0;
    }
  }
  else
  {
    *((_WORD *)VersionInformation + 10) = 0;
  }
  v5 = *(_DWORD *)VersionInformation;
  if ( ((*(_DWORD *)VersionInformation - 284) & 0xFFFFFFE7) != 0 || v5 == 308 )
  {
    return 0;
  }
  *((_WORD *)VersionInformation + 138) = HIBYTE(v3->OSCSDVersion);
  *((_WORD *)VersionInformation + 139) = (unsigned __int8)v3->OSCSDVersion;
  *((_WORD *)VersionInformation + 140) = RtlGetSuiteMask();
  if ( v5 == 292 )
  {
    *((_DWORD *)VersionInformation + 71) = RtlGetSuiteMask() & 0x1FFFF;
  }
  *((_BYTE *)VersionInformation + 282) = 0;
  if ( RtlGetNtProductType(&NtProductType) )
  {
    *((_BYTE *)VersionInformation + 282) = NtProductType;
  }
  RtlInitUnicodeString(&ValueName, L"TerminalServices-RemoteConnectionManager-AllowAppServerMode");
  if ( ZwQueryLicenseValue(&ValueName, &Type, &Data, 4u, &ResultDataSize) < 0
    || Data != 1
    || Type != 4
    || ResultDataSize != 4 )
  {
    *((_WORD *)VersionInformation + 140) &= ~0x10u;
    *((_WORD *)VersionInformation + 140) |= 0x100u;
    if ( *(_DWORD *)VersionInformation == 292 )
    {
      *((_DWORD *)VersionInformation + 71) &= 0xFFFDFFEF;
      *((_DWORD *)VersionInformation + 71) |= 0x100u;
    }
  }
  if ( *(_DWORD *)VersionInformation != 300 )
  {
    return 0;
  }
  InputBuffer = *((_WORD *)VersionInformation + 146) & 0xFFF;
  result = NtQuerySystemInformationEx(
             SystemBuildVersionInformation,
             &InputBuffer,
             4u,
             SystemInformation,
             0x244u,
             &ResultDataSize);
  if ( result < 0 )
  {
    return result;
  }
  v7 = *((unsigned __int16 *)VersionInformation + 146);
  *((_DWORD *)VersionInformation + 1) = v25;
  *((_DWORD *)VersionInformation + 2) = v26;
  *((_DWORD *)VersionInformation + 3) = v27;
  *((_DWORD *)VersionInformation + 4) = v28;
  v8 = v7 >> 12;
  *((_WORD *)VersionInformation + 147) = v24;
  *((_DWORD *)VersionInformation + 74) = v35;
  if ( v8 )
  {
    v11 = v8 - 1;
    if ( !v11 )
    {
      p_SourceString = &v33;
      goto LABEL_20;
    }
    v12 = v11 - 1;
    if ( !v12 )
    {
      p_SourceString = &v30;
      goto LABEL_20;
    }
    v13 = v12 - 1;
    if ( !v13 )
    {
      p_SourceString = &v34;
      goto LABEL_20;
    }
    v14 = v13 - 1;
    if ( !v14 )
    {
      p_SourceString = &v31;
      goto LABEL_20;
    }
    if ( v14 == 1 )
    {
      p_SourceString = &v32;
      goto LABEL_20;
    }
    return 0;
  }
  p_SourceString = &SourceString;
LABEL_20:
  RtlInitAnsiString(&v22, p_SourceString);
  *(_DWORD *)&DestinationString.Length = 0x1000000;
  DestinationString.Buffer = (wchar_t *)((char *)VersionInformation + 20);
  v10 = RtlAnsiStringToUnicodeString(&DestinationString, &v22, 0);
  if ( v10 < 0 )
  {
    return v10;
  }
  return v1;
}
