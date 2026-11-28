/*
 * XREFs of Internal_EnumLanguageGroupLocales @ 0x1801413E0
 * Callers:
 *     EnumLanguageGroupLocalesW @ 0x1801412F0 (EnumLanguageGroupLocalesW.c)
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_18004B244 @ 0x18004B244 (sub_18004B244.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memset @ 0x1800F32EF (memset.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 *     IsValidLanguageGroup @ 0x18013E960 (IsValidLanguageGroup.c)
 *     NlsDispatchAnsiEnumProc @ 0x180141B40 (NlsDispatchAnsiEnumProc.c)
 *     sub_180141DE4 @ 0x180141DE4 (sub_180141DE4.c)
 *     sub_180141F78 @ 0x180141F78 (sub_180141F78.c)
 */

__int64 __fastcall Internal_EnumLanguageGroupLocales(
        __int64 (__fastcall *a1)(_QWORD, _QWORD, int *, __int64),
        LGRPID a2,
        int a3,
        __int64 a4,
        int a5)
{
  int v9; // esi
  ULONG v10; // ecx
  HANDLE v11; // rbx
  ULONG v12; // r15d
  ULONG i; // edx
  int v14; // eax
  NTSTATUS v15; // eax
  ULONG Value; // [rsp+50h] [rbp-B0h] BYREF
  ULONG v18; // [rsp+54h] [rbp-ACh] BYREF
  ULONG ResultLength; // [rsp+58h] [rbp-A8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-A0h] BYREF
  int SourceString; // [rsp+70h] [rbp-90h] BYREF
  int v22; // [rsp+74h] [rbp-8Ch]
  int v23; // [rsp+78h] [rbp-88h]
  int v24; // [rsp+7Ch] [rbp-84h]
  __int16 v25; // [rsp+80h] [rbp-80h]
  _DWORD KeyValueInformation[136]; // [rsp+90h] [rbp-70h] BYREF

  if ( a1 && (v9 = 2, IsValidLanguageGroup(a2, 2u)) )
  {
    if ( a3 )
    {
      v10 = 1004;
      goto LABEL_31;
    }
    if ( !qword_1803836D0 )
      sub_18004B244(0);
    if ( (unsigned int)sub_180141F78() )
    {
      sub_180141DE4();
      v11 = qword_180384FD0;
LABEL_9:
      v12 = 0;
      memset(KeyValueInformation, 0, 0x214uLL);
      for ( i = 0; ; i = v12 )
      {
        v15 = NtEnumerateValueKey(v11, i, KeyValueFullInformation, KeyValueInformation, 0x214u, &ResultLength);
        if ( v15 == -2147483622 )
        {
LABEL_26:
          v11 = qword_180384FD8;
          if ( !qword_180384FD8 )
            return 1LL;
          if ( --v9 <= 0 )
            return 1LL;
          goto LABEL_9;
        }
        if ( v15 < 0 )
          goto LABEL_29;
        if ( KeyValueInformation[4] == 16
          && ((unsigned __int16)(LOWORD(KeyValueInformation[5]) - 48) <= 9u
           || (unsigned __int16)((LOWORD(KeyValueInformation[5]) | 0x20) - 97) <= 5u)
          && KeyValueInformation[1] == 1
          && KeyValueInformation[3] > 2u )
        {
          RtlInitUnicodeString(&DestinationString, (PCWSTR)((char *)KeyValueInformation + KeyValueInformation[2]));
          if ( RtlUnicodeStringToInteger(&DestinationString, 0x10u, &Value) >= 0 && Value == a2 )
          {
            SourceString = KeyValueInformation[5];
            v22 = KeyValueInformation[6];
            v23 = KeyValueInformation[7];
            v24 = KeyValueInformation[8];
            v25 = 0;
            RtlInitUnicodeString(&DestinationString, (PCWSTR)&SourceString);
            if ( RtlUnicodeStringToInteger(&DestinationString, 0x10u, &v18) < 0 )
            {
LABEL_29:
              v10 = 1009;
              goto LABEL_31;
            }
            if ( v18 != 4096 )
            {
              v14 = a5
                  ? a1(a2, v18, &SourceString, a4)
                  : NlsDispatchAnsiEnumProc(
                      *(unsigned int *)qword_1803836D0,
                      a1,
                      0LL,
                      &SourceString,
                      0LL,
                      a2,
                      v18,
                      a4,
                      2);
              if ( v14 != 1 )
                goto LABEL_26;
            }
          }
        }
        ++v12;
        memset(KeyValueInformation, 0, 0x214uLL);
      }
    }
  }
  else
  {
    v10 = 87;
LABEL_31:
    RtlSetLastWin32Error(v10);
  }
  return 0LL;
}
