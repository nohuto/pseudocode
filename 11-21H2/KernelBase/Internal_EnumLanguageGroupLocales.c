/*
 * XREFs of Internal_EnumLanguageGroupLocales @ 0x180106EB0
 * Callers:
 *     EnumLanguageGroupLocalesW @ 0x180106DC0 (EnumLanguageGroupLocalesW.c)
 * Callees:
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     SetupSystemLocaleHashNode @ 0x18005C524 (SetupSystemLocaleHashNode.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 *     IsValidLanguageGroup @ 0x180104760 (IsValidLanguageGroup.c)
 *     NlsDispatchAnsiEnumProc @ 0x180107610 (NlsDispatchAnsiEnumProc.c)
 *     OpenAltSortsKey @ 0x1801078B4 (OpenAltSortsKey.c)
 *     OpenLocaleKey @ 0x180107A40 (OpenLocaleKey.c)
 */

__int64 __fastcall Internal_EnumLanguageGroupLocales(
        __int64 (__fastcall *a1)(_QWORD, _QWORD, WCHAR *, __int64),
        LGRPID a2,
        int a3,
        __int64 a4,
        int a5)
{
  int v9; // esi
  DWORD v10; // ecx
  HANDLE v11; // rbx
  ULONG v12; // r15d
  ULONG i; // edx
  int v14; // eax
  NTSTATUS v15; // eax
  ULONG Value; // [rsp+50h] [rbp-B0h] BYREF
  ULONG v18; // [rsp+54h] [rbp-ACh] BYREF
  ULONG ResultLength; // [rsp+58h] [rbp-A8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR SourceString[16]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+90h] [rbp-70h] BYREF
  int v23; // [rsp+94h] [rbp-6Ch]
  int v24; // [rsp+98h] [rbp-68h]
  unsigned int v25; // [rsp+9Ch] [rbp-64h]
  int v26; // [rsp+A0h] [rbp-60h]
  WCHAR v27; // [rsp+A4h] [rbp-5Ch]
  WCHAR v28; // [rsp+A6h] [rbp-5Ah]
  WCHAR v29; // [rsp+A8h] [rbp-58h]
  WCHAR v30; // [rsp+AAh] [rbp-56h]
  WCHAR v31; // [rsp+ACh] [rbp-54h]
  WCHAR v32; // [rsp+AEh] [rbp-52h]
  WCHAR v33; // [rsp+B0h] [rbp-50h]
  WCHAR v34; // [rsp+B2h] [rbp-4Eh]

  if ( a1 && (v9 = 2, IsValidLanguageGroup(a2, 2u)) )
  {
    if ( a3 )
    {
      v10 = 1004;
      goto LABEL_31;
    }
    if ( !gpSysLocHashN )
      SetupSystemLocaleHashNode(0);
    if ( (unsigned int)OpenLocaleKey() )
    {
      OpenAltSortsKey();
      v11 = hLocaleKey;
LABEL_9:
      v12 = 0;
      memset_0(KeyValueInformation, 0, 0x214uLL);
      for ( i = 0; ; i = v12 )
      {
        v15 = NtEnumerateValueKey(v11, i, KeyValueFullInformation, KeyValueInformation, 0x214u, &ResultLength);
        if ( v15 == -2147483622 )
        {
LABEL_26:
          v11 = hAltSortsKey;
          if ( !hAltSortsKey )
            return 1LL;
          if ( --v9 <= 0 )
            return 1LL;
          goto LABEL_9;
        }
        if ( v15 < 0 )
          goto LABEL_29;
        if ( v26 == 16
          && ((unsigned __int16)(v27 - 48) <= 9u || (unsigned __int16)((v27 | 0x20) - 97) <= 5u)
          && v23 == 1
          && v25 > 2 )
        {
          RtlInitUnicodeString(&DestinationString, (PCWSTR)&KeyValueInformation[v24]);
          if ( RtlUnicodeStringToInteger(&DestinationString, 0x10u, &Value) >= 0 && Value == a2 )
          {
            SourceString[0] = v27;
            SourceString[1] = v28;
            SourceString[2] = v29;
            SourceString[3] = v30;
            SourceString[4] = v31;
            SourceString[5] = v32;
            SourceString[6] = v33;
            SourceString[7] = v34;
            SourceString[8] = 0;
            RtlInitUnicodeString(&DestinationString, SourceString);
            if ( RtlUnicodeStringToInteger(&DestinationString, 0x10u, &v18) < 0 )
            {
LABEL_29:
              v10 = 1009;
              goto LABEL_31;
            }
            if ( v18 != 4096 )
            {
              v14 = a5
                  ? a1(a2, v18, SourceString, a4)
                  : NlsDispatchAnsiEnumProc(*(unsigned int *)gpSysLocHashN, a1, 0LL, SourceString, 0LL, a2, v18, a4, 2);
              if ( v14 != 1 )
                goto LABEL_26;
            }
          }
        }
        ++v12;
        memset_0(KeyValueInformation, 0, 0x214uLL);
      }
    }
  }
  else
  {
    v10 = 87;
LABEL_31:
    SetLastError_0(v10);
  }
  return 0LL;
}
