/*
 * XREFs of Internal_EnumLanguageGroupLocales @ 0x1801343A0
 * Callers:
 *     EnumLanguageGroupLocalesW @ 0x1801342E0 (EnumLanguageGroupLocalesW.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     NlsDispatchAnsiEnumProc @ 0x180054FC0 (NlsDispatchAnsiEnumProc.c)
 *     SetupSystemLocaleHashNode @ 0x180056420 (SetupSystemLocaleHashNode.c)
 *     OpenRegKey @ 0x18005C0E0 (OpenRegKey.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     IsValidLanguageGroup @ 0x180133890 (IsValidLanguageGroup.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Internal_EnumLanguageGroupLocales(
        __int64 (__fastcall *a1)(_QWORD, _QWORD),
        LGRPID a2,
        int a3,
        __int64 a4,
        int a5)
{
  int v9; // edi
  DWORD v10; // ecx
  HANDLE v11; // rbx
  ULONG v12; // r14d
  ULONG i; // edx
  NTSTATUS v14; // eax
  int v15; // eax
  ULONG Value; // [rsp+50h] [rbp-B0h] BYREF
  ULONG v18; // [rsp+54h] [rbp-ACh] BYREF
  ULONG ResultLength; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE Handle; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE KeyHandle; // [rsp+68h] [rbp-98h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-90h] BYREF
  WCHAR SourceString[16]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+A0h] [rbp-60h] BYREF
  int v25; // [rsp+A4h] [rbp-5Ch]
  int v26; // [rsp+A8h] [rbp-58h]
  unsigned int v27; // [rsp+ACh] [rbp-54h]
  int v28; // [rsp+B0h] [rbp-50h]
  WCHAR v29; // [rsp+B4h] [rbp-4Ch]
  WCHAR v30; // [rsp+B6h] [rbp-4Ah]
  WCHAR v31; // [rsp+B8h] [rbp-48h]
  WCHAR v32; // [rsp+BAh] [rbp-46h]
  WCHAR v33; // [rsp+BCh] [rbp-44h]
  WCHAR v34; // [rsp+BEh] [rbp-42h]
  WCHAR v35; // [rsp+C0h] [rbp-40h]
  WCHAR v36; // [rsp+C2h] [rbp-3Eh]

  ResultLength = 0;
  Value = 0;
  v18 = 0;
  DestinationString = 0LL;
  if ( !a1 || (v9 = 2, !IsValidLanguageGroup(a2, 2u)) )
  {
    v10 = 87;
    goto LABEL_39;
  }
  if ( a3 )
  {
    v10 = 1004;
LABEL_39:
    SetLastError_0(v10);
    return 0LL;
  }
  if ( !gpSysLocHashN )
    SetupSystemLocaleHashNode(0);
  if ( !hLocaleKey )
  {
    Handle = 0LL;
    if ( OpenRegKey(
           &Handle,
           (char *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control",
           (__int64)L"\\Nls\\Locale",
           0x20019u,
           1) < 0 )
    {
LABEL_31:
      v10 = 1009;
      goto LABEL_39;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&hLocaleKey, (signed __int64)Handle, 0LL) )
      NtClose(Handle);
  }
  if ( !hAltSortsKey )
  {
    KeyHandle = 0LL;
    if ( OpenRegKey(
           &KeyHandle,
           (char *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control",
           (__int64)L"\\Nls\\Locale\\Alternate Sorts",
           0x20019u,
           1) >= 0 )
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&hAltSortsKey, (signed __int64)KeyHandle, 0LL) )
        NtClose(KeyHandle);
    }
  }
  v11 = hLocaleKey;
  while ( v9 > 0 )
  {
    v12 = 0;
    memset_0(KeyValueInformation, 0, 0x214uLL);
    for ( i = 0; ; i = v12 )
    {
      v14 = NtEnumerateValueKey(v11, i, KeyValueFullInformation, KeyValueInformation, 0x214u, &ResultLength);
      if ( v14 == -2147483622 )
        break;
      if ( v14 < 0 )
        goto LABEL_31;
      if ( v28 == 16
        && ((unsigned __int16)(v29 - 48) <= 9u || (unsigned __int16)((v29 | 0x20) - 97) <= 5u)
        && v25 == 1
        && v27 > 2 )
      {
        RtlInitUnicodeString(&DestinationString, (PCWSTR)&KeyValueInformation[v26]);
        if ( RtlUnicodeStringToInteger(&DestinationString, 0x10u, &Value) >= 0 && Value == a2 )
        {
          SourceString[0] = v29;
          SourceString[1] = v30;
          SourceString[2] = v31;
          SourceString[3] = v32;
          SourceString[4] = v33;
          SourceString[5] = v34;
          SourceString[6] = v35;
          SourceString[7] = v36;
          SourceString[8] = 0;
          RtlInitUnicodeString(&DestinationString, SourceString);
          if ( RtlUnicodeStringToInteger(&DestinationString, 0x10u, &v18) < 0 )
            goto LABEL_31;
          if ( v18 != 4096 )
          {
            v15 = a5
                ? ((__int64 (__fastcall *)(_QWORD, _QWORD, WCHAR *, __int64))a1)(a2, v18, SourceString, a4)
                : NlsDispatchAnsiEnumProc(*(unsigned int *)gpSysLocHashN, a1, 0, SourceString, 0LL, a2, v18, a4, 2);
            if ( v15 != 1 )
              break;
          }
        }
      }
      ++v12;
      memset_0(KeyValueInformation, 0, 0x214uLL);
    }
    v11 = hAltSortsKey;
    if ( !hAltSortsKey )
      break;
    --v9;
  }
  return 1LL;
}
