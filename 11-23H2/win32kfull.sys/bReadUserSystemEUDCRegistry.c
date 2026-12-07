/*
 * XREFs of bReadUserSystemEUDCRegistry
 * Callers:
 *     bAddAllFlEntry
 * Callees:
 *     ??0MALLOCOBJ@@QEAA@K@Z
 *     ??1?$AutoResource@$1?Win32FreePool@@YAXPEAX@Z@@QEAA@XZ
 *     bNotIsKeySymbolicLink
 *     bWriteUserSystemEUDCRegistry
 *     GetUserEUDCRegistryPath
 */

__int64 __fastcall bReadUserSystemEUDCRegistry(wchar_t *Dst, __int16 a2)
{
  WCHAR *v3; // rax
  unsigned int v4; // edi
  WCHAR *v5; // rbx
  WCHAR *v6; // rcx
  int UserEUDCRegistryPath; // esi
  __int64 v8; // rcx
  __int64 v10; // rcx
  USHORT Length; // ax
  wchar_t *v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // rax
  PCWSTR Path; // [rsp+30h] [rbp-20h] BYREF
  WCHAR *v16; // [rsp+38h] [rbp-18h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-10h] BYREF
  int v18; // [rsp+98h] [rbp+48h] BYREF
  HANDLE Handle; // [rsp+A0h] [rbp+50h] BYREF
  HANDLE v20; // [rsp+A8h] [rbp+58h] BYREF

  LOWORD(v18) = a2;
  MALLOCOBJ::MALLOCOBJ((MALLOCOBJ *)&v16, 0x208u);
  MALLOCOBJ::MALLOCOBJ((MALLOCOBJ *)&Path, 0x208u);
  v3 = v16;
  v4 = 0;
  if ( v16 )
  {
    v5 = (WCHAR *)Path;
    if ( Path )
    {
      *(_DWORD *)(&DestinationString.MaximumLength + 1) = 0;
      v6 = (WCHAR *)Path;
      Handle = 0LL;
      v20 = 0LL;
      *v16 = 0;
      *v5 = 0;
      *(_DWORD *)&DestinationString.Length = 17039360;
      DestinationString.Buffer = v3;
      v18 = 0;
      UserEUDCRegistryPath = GetUserEUDCRegistryPath(v6);
      if ( UserEUDCRegistryPath >= 0 )
      {
        if ( (unsigned int)bNotIsKeySymbolicLink(v5, &Handle, &v20, &v18) && v18 )
        {
          v10 = *(_QWORD *)(SGDGetSessionState(v8) + 32);
          *(_QWORD *)(v10 + 13984) = L"SystemDefaultEUDCFont";
          *(_DWORD *)(v10 + 13976) = 292;
          *(_QWORD *)(v10 + 13992) = &DestinationString;
          *(_DWORD *)(v10 + 14000) = 0x1000000;
          *(_QWORD *)(v10 + 14008) = 0LL;
          *(_DWORD *)(v10 + 14016) = 0;
          *(_QWORD *)(v10 + 14024) = 0LL;
          *(_DWORD *)(v10 + 14032) = 0;
          *(_QWORD *)(v10 + 14040) = 0LL;
          *(_QWORD *)(v10 + 13968) = 0LL;
          UserEUDCRegistryPath = RtlQueryRegistryValues(0, v5, (PRTL_QUERY_REGISTRY_TABLE)(v10 + 13968), 0LL, 0LL);
        }
        else
        {
          UserEUDCRegistryPath = -1073741824;
        }
      }
      if ( Handle )
      {
        ZwClose(Handle);
      }
      if ( v20 )
      {
        ZwClose(v20);
      }
      if ( UserEUDCRegistryPath >= 0 )
      {
        Length = DestinationString.Length;
        if ( !DestinationString.Length || DestinationString.Length == DestinationString.MaximumLength )
        {
          goto LABEL_12;
        }
      }
      else
      {
        if ( UserEUDCRegistryPath != -1073741772 )
        {
          goto LABEL_12;
        }
        v12 = wcsrchr(v5, 0x5Cu);
        v14 = SGDGetSessionState(v13);
        if ( !v12 )
        {
          goto LABEL_12;
        }
        if ( _wcsicmp(v12 + 1, (const wchar_t *)(*(_QWORD *)(v14 + 32) + 13944LL)) )
        {
          goto LABEL_12;
        }
        *v12 = 0;
        RtlCreateRegistryKey(0, v5);
        *v12 = 92;
        RtlCreateRegistryKey(0, v5);
        if ( !(unsigned int)bWriteUserSystemEUDCRegistry((PVOID)L"EUDC.TTE", 9u) )
        {
          goto LABEL_12;
        }
        RtlInitUnicodeString(&DestinationString, L"EUDC.TTE");
        Length = DestinationString.Length;
      }
      if ( !wcsncpy_s(Dst, 0x104uLL, DestinationString.Buffer, Length) )
      {
        v4 = 1;
      }
    }
  }
LABEL_12:
  AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>((void **)&Path);
  AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>((void **)&v16);
  return v4;
}
