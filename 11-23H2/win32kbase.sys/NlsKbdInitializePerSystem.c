/*
 * XREFs of NlsKbdInitializePerSystem
 * Callers:
 *     <none>
 * Callees:
 *     ?NlsSetKeyStateToggle@@YAXE@Z
 *     __security_check_cookie
 */

void __fastcall NlsKbdInitializePerSystem(__int64 a1)
{
  wchar_t **v1; // rcx
  _UNKNOWN **v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  UNICODE_STRING String1; // [rsp+30h] [rbp-D0h] BYREF
  UNICODE_STRING v15; // [rsp+40h] [rbp-C0h] BYREF
  UNICODE_STRING v16; // [rsp+50h] [rbp-B0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING v18; // [rsp+70h] [rbp-90h] BYREF
  UNICODE_STRING v19; // [rsp+80h] [rbp-80h] BYREF
  UNICODE_STRING String2; // [rsp+90h] [rbp-70h] BYREF
  UNICODE_STRING v21; // [rsp+A0h] [rbp-60h] BYREF
  UNICODE_STRING v22; // [rsp+B0h] [rbp-50h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v24; // [rsp+F8h] [rbp-8h]
  int v25; // [rsp+100h] [rbp+0h]
  const wchar_t *v26; // [rsp+108h] [rbp+8h]
  UNICODE_STRING *v27; // [rsp+110h] [rbp+10h]
  int v28; // [rsp+118h] [rbp+18h]
  UNICODE_STRING *v29; // [rsp+120h] [rbp+20h]
  int v30; // [rsp+128h] [rbp+28h]
  __int64 v31; // [rsp+130h] [rbp+30h]
  int v32; // [rsp+138h] [rbp+38h]
  const wchar_t *v33; // [rsp+140h] [rbp+40h]
  UNICODE_STRING *v34; // [rsp+148h] [rbp+48h]
  int v35; // [rsp+150h] [rbp+50h]
  UNICODE_STRING *v36; // [rsp+158h] [rbp+58h]
  int v37; // [rsp+160h] [rbp+60h]
  __int64 v38; // [rsp+168h] [rbp+68h]
  int v39; // [rsp+170h] [rbp+70h]
  __int64 v40; // [rsp+178h] [rbp+78h]

  DestinationString = 0LL;
  String2 = 0LL;
  v18 = 0LL;
  v21 = 0LL;
  v19 = 0LL;
  v22 = 0LL;
  String1 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  if ( *(_BYTE *)(SGDGetUserSessionState(a1) + 12568) == 3 )
  {
    v6 = SGDGetUserSessionState(v1);
    v1 = &gapulCvt_VK_84;
    *(_QWORD *)(v6 + 13760) = &gapulCvt_VK_84;
  }
  if ( *(_BYTE *)(SGDGetUserSessionState(v1) + 12568) == 7 && *(_BYTE *)(SGDGetUserSessionState(v2) + 12569) == 3 )
  {
    v7 = SGDGetUserSessionState(v2);
    v2 = &gapulCvt_VK_IBM02;
    *(_QWORD *)(v7 + 13760) = &gapulCvt_VK_IBM02;
  }
  LOBYTE(v2) = -16;
  NlsSetKeyStateToggle((__int64)v2);
  LOBYTE(v3) = -13;
  NlsSetKeyStateToggle(v3);
  LOBYTE(v4) = -10;
  NlsSetKeyStateToggle(v4);
  LOBYTE(v5) = -5;
  NlsSetKeyStateToggle(v5);
  RtlInitUnicodeString(&DestinationString, L"end");
  RtlInitUnicodeString(&String2, L"help");
  RtlInitUnicodeString(&v18, L"yes");
  RtlInitUnicodeString(&v21, L"no");
  RtlInitUnicodeString(&v19, L"home");
  RtlInitUnicodeString(&v22, L"clear");
  RtlInitUnicodeString(&String1, 0LL);
  RtlInitUnicodeString(&v15, 0LL);
  RtlInitUnicodeString(&v16, 0LL);
  QueryTable.QueryRoutine = 0LL;
  QueryTable.DefaultLength = 0;
  v24 = 0LL;
  v30 = 0;
  v31 = 0LL;
  v37 = 0;
  v38 = 0LL;
  v39 = 0;
  v40 = 0LL;
  QueryTable.Name = L"helpkey";
  QueryTable.EntryContext = &String1;
  QueryTable.DefaultData = &DestinationString;
  v26 = L"KanaHelpKey";
  v27 = &v15;
  v29 = &v18;
  v33 = L"clrkey";
  v34 = &v16;
  QueryTable.Flags = 32;
  QueryTable.DefaultType = 16777217;
  v25 = 32;
  v28 = 16777217;
  v32 = 32;
  v35 = 16777217;
  v36 = &v19;
  if ( RtlQueryRegistryValues(3u, L"WOW\\keyboard", &QueryTable, 0LL, 0LL) >= 0 )
  {
    if ( RtlEqualUnicodeString(&String1, &String2, 1u) )
    {
      v9 = SGDGetUserSessionState(v8);
      *(_BYTE *)(v9 + 13989) &= ~2u;
    }
    if ( RtlEqualUnicodeString(&v15, &v21, 1u) )
    {
      v11 = SGDGetUserSessionState(v10);
      *(_BYTE *)(v11 + 13989) &= ~1u;
    }
    if ( RtlEqualUnicodeString(&v16, &v22, 1u) )
    {
      v13 = SGDGetUserSessionState(v12);
      *(_BYTE *)(v13 + 13989) &= ~4u;
    }
    ExFreePoolWithTag(String1.Buffer, 0);
    ExFreePoolWithTag(v15.Buffer, 0);
    ExFreePoolWithTag(v16.Buffer, 0);
  }
}
