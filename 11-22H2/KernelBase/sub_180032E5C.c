/*
 * XREFs of sub_180032E5C @ 0x180032E5C
 * Callers:
 *     VerQueryValueW @ 0x180080EF0 (VerQueryValueW.c)
 *     VerQueryValueA @ 0x18008A110 (VerQueryValueA.c)
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_180033118 @ 0x180033118 (sub_180033118.c)
 *     sub_1800353B0 @ 0x1800353B0 (sub_1800353B0.c)
 *     sub_1800358D0 @ 0x1800358D0 (sub_1800358D0.c)
 *     NlsValidateLocale @ 0x180039DE0 (NlsValidateLocale.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 *     sub_18012A280 @ 0x18012A280 (sub_18012A280.c)
 */

__int64 __fastcall sub_180032E5C(unsigned __int16 *a1, const CHAR *a2, WCHAR **a3, _DWORD *a4, int a5)
{
  PWCH Buffer; // rbx
  unsigned __int16 *v8; // rdi
  __int64 v9; // r13
  unsigned __int16 *v10; // rsi
  WCHAR v11; // ax
  int v12; // eax
  __int64 v13; // r14
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdi
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rbx
  WCHAR *v21; // rsi
  unsigned __int16 *v22; // r14
  unsigned __int16 *v23; // rax
  PCHAR *v24; // r13
  int v26; // ebx
  ULONG v27; // ecx
  NTSTATUS v28; // eax
  unsigned int v29; // edx
  __int64 v30; // r8
  int v31; // r9d
  unsigned int v32; // edx
  int v33; // eax
  unsigned int v34; // eax
  unsigned int v35; // esi
  __int64 v36; // rax
  int Length; // ebx
  int v38; // [rsp+50h] [rbp-30h]
  _UNICODE_STRING UnicodeString; // [rsp+58h] [rbp-28h] BYREF
  _STRING DestinationString; // [rsp+68h] [rbp-18h] BYREF
  int v41; // [rsp+C0h] [rbp+40h] BYREF
  WCHAR **v42; // [rsp+D0h] [rbp+50h]
  PWCH v43; // [rsp+D8h] [rbp+58h]

  v42 = a3;
  Buffer = (PWCH)a2;
  v8 = a1;
  if ( a4 )
    *a4 = 0;
  if ( a1[2] == 21334 )
    return sub_18012A280(a1);
  if ( a1[2] )
    return 0LL;
  if ( !a5 )
  {
    RtlInitAnsiString(&DestinationString, a2);
    v28 = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u);
    if ( v28 < 0 )
    {
      v27 = v28;
LABEL_36:
      RtlSetLastWin32Error(v27);
      return 0LL;
    }
    Buffer = UnicodeString.Buffer;
  }
  if ( (unsigned __int16)(*a1 - 8) > 0x7FF8u )
  {
    v26 = 13;
    goto LABEL_33;
  }
  v9 = -1LL;
LABEL_9:
  while ( *Buffer == 92 )
    ++Buffer;
  v10 = (unsigned __int16 *)sub_180033118(v8, *v8);
  if ( !v10 )
  {
LABEL_32:
    v26 = 1813;
LABEL_33:
    if ( !a5 )
      RtlFreeUnicodeString(&UnicodeString);
    v27 = v26;
    goto LABEL_36;
  }
  v11 = *Buffer;
  if ( *Buffer )
  {
    v43 = Buffer;
    do
    {
      if ( v11 == 92 )
        break;
      v11 = *++Buffer;
    }
    while ( *Buffer );
    v12 = (_DWORD)v8 + *v8;
    v13 = Buffer - v43;
    v38 = v12;
    while ( sub_180033118(v10, (unsigned int)(v12 - (_DWORD)v10)) )
    {
      v41 = 127;
      v14 = NlsValidateLocale(&v41, 0LL);
      if ( v14
        && (v17 = *(_QWORD *)(v14 + 32)) != 0
        && (v18 = sub_1800358D0(v16, v15), (v19 = sub_1800353B0(v17, v18, 0LL)) != 0) )
      {
        if ( (*(unsigned int (__fastcall **)(__int64, __int64, PWCH, _QWORD, unsigned __int16 *, int, _QWORD, _QWORD))(v19 + 240))(
               v19,
               134217729LL,
               v43,
               (unsigned int)v13,
               v10 + 3,
               -1,
               0LL,
               0LL) == 2 )
        {
          v8 = v10;
          goto LABEL_9;
        }
      }
      else
      {
        RtlSetLastWin32Error(0x57u);
      }
      v10 = (unsigned __int16 *)((char *)v10 + ((*v10 + 3LL) & 0xFFFFFFFCLL));
      v12 = v38;
    }
    goto LABEL_32;
  }
  v20 = v8[1];
  do
    ++v9;
  while ( v8[v9 + 3] );
  v21 = (unsigned __int16 *)((char *)v8 + ((2 * (_DWORD)v9 + 11) & 0xFFFFFFFC));
  v41 = (2 * v9 + 11) & 0xFFFFFFFC;
  if ( (_WORD)v20 )
  {
    v22 = v8 + 2;
    if ( !v8[2] )
      goto LABEL_28;
    v23 = v8 + 2;
    if ( (unsigned __int16)v20 >= 2u )
      goto LABEL_28;
  }
  else
  {
    v23 = v8 + 2;
  }
  v22 = v23;
  v21 = &v8[v9 + 3];
LABEL_28:
  v24 = (PCHAR *)v42;
  *v42 = v21;
  if ( !a5 )
  {
    RtlFreeUnicodeString(&UnicodeString);
    if ( *v22 )
    {
      if ( (_DWORD)v20 )
      {
        v29 = *a1 + 3;
        v30 = v29 & 0xFFFFFFFC;
        v31 = *(_DWORD *)((char *)a1 + v30);
        if ( v31 == 1479689542 )
          v32 = v29 & 0xFFFFFFFC;
        else
          v32 = (v29 >> 1) & 0x7FFFFFFE;
        v33 = 2 * v20;
        if ( 2 * v20 >= (unsigned __int64)((unsigned int)*v8 - v41) )
          v33 = *v8 - v41;
        v34 = v33 & 0xFFFFFFFE;
        UnicodeString.MaximumLength = v34;
        if ( v34 )
          UnicodeString.Length = v34 - 2;
        else
          UnicodeString.Length = 0;
        UnicodeString.Buffer = v21;
        v35 = (_DWORD)v21 - (_DWORD)a1;
        v36 = v35 + 4;
        if ( v31 != 1479689542 )
          v36 = v35 >> 1;
        DestinationString.Buffer = (char *)a1 + v30 + v36;
        if ( v32 - (unsigned int)v36 >= 0xFFFF )
          DestinationString.MaximumLength = -1;
        else
          DestinationString.MaximumLength = v32 - v36;
        if ( RtlUnicodeStringToAnsiString(&DestinationString, &UnicodeString, 0) < 0 )
        {
          v27 = 13;
          goto LABEL_36;
        }
        Length = DestinationString.Length;
        *v24 = DestinationString.Buffer;
        LODWORD(v20) = Length + 1;
      }
    }
  }
  if ( a4 )
    *a4 = v20;
  RtlSetLastWin32Error(0);
  return 1LL;
}
