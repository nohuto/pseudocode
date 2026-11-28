/*
 * XREFs of VerpQueryValue @ 0x180049D08
 * Callers:
 *     VerQueryValueW @ 0x18007E000 (VerQueryValueW.c)
 *     VerQueryValueA @ 0x180085740 (VerQueryValueA.c)
 * Callees:
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     VerpCheckBlock32 @ 0x18004A08C (VerpCheckBlock32.c)
 *     GetSortNode @ 0x18004C890 (GetSortNode.c)
 *     DefaultSortVersion @ 0x18004DA00 (DefaultSortVersion.c)
 *     NlsValidateLocale @ 0x18004DD70 (NlsValidateLocale.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 *     VerpQueryValue16 @ 0x1800F541C (VerpQueryValue16.c)
 */

__int64 __fastcall VerpQueryValue(unsigned __int16 *a1, const CHAR *a2, WCHAR **a3, _DWORD *a4, int a5)
{
  PWCH Buffer; // rbx
  unsigned __int16 *v8; // rdi
  __int64 v9; // r15
  unsigned __int16 *v10; // rsi
  WCHAR v11; // ax
  int v12; // eax
  __int64 v13; // r13
  __int64 v14; // rax
  const wchar_t *v15; // rdi
  __int64 SortNode; // rax
  __int64 v17; // rbx
  unsigned int v18; // r13d
  WCHAR *v19; // rsi
  PCHAR *v20; // r15
  int v22; // ebx
  DWORD v23; // ecx
  NTSTATUS v24; // eax
  unsigned int v25; // edx
  __int64 v26; // r8
  int v27; // r9d
  unsigned int v28; // edx
  unsigned int v29; // eax
  unsigned int v30; // eax
  unsigned int v31; // esi
  __int64 v32; // rax
  int Length; // ebx
  int v34; // [rsp+50h] [rbp-30h]
  _UNICODE_STRING UnicodeString; // [rsp+58h] [rbp-28h] BYREF
  _STRING DestinationString; // [rsp+68h] [rbp-18h] BYREF
  int v37; // [rsp+C0h] [rbp+40h] BYREF
  WCHAR **v38; // [rsp+D0h] [rbp+50h]
  PWCH v39; // [rsp+D8h] [rbp+58h]

  v38 = a3;
  Buffer = (PWCH)a2;
  v8 = a1;
  if ( a4 )
    *a4 = 0;
  if ( a1[2] == 21334 )
    return VerpQueryValue16(a1);
  if ( a1[2] )
    return 0LL;
  if ( !a5 )
  {
    RtlInitAnsiString(&DestinationString, a2);
    v24 = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u);
    if ( v24 < 0 )
    {
      v23 = v24;
LABEL_36:
      SetLastError_0(v23);
      return 0LL;
    }
    Buffer = UnicodeString.Buffer;
  }
  if ( (unsigned __int16)(*a1 - 8) > 0x7FF8u )
  {
    v22 = 13;
    goto LABEL_33;
  }
  v9 = -1LL;
LABEL_9:
  while ( *Buffer == 92 )
    ++Buffer;
  v10 = (unsigned __int16 *)VerpCheckBlock32(v8, *v8);
  if ( !v10 )
  {
LABEL_32:
    v22 = 1813;
LABEL_33:
    if ( !a5 )
      RtlFreeUnicodeString(&UnicodeString);
    v23 = v22;
    goto LABEL_36;
  }
  v11 = *Buffer;
  if ( *Buffer )
  {
    v39 = Buffer;
    do
    {
      if ( v11 == 92 )
        break;
      v11 = *++Buffer;
    }
    while ( *Buffer );
    v12 = (_DWORD)v8 + *v8;
    v13 = Buffer - v39;
    v34 = v12;
    while ( VerpCheckBlock32(v10, (unsigned int)(v12 - (_DWORD)v10)) )
    {
      v37 = 127;
      v14 = NlsValidateLocale(&v37, 0LL);
      if ( v14
        && (v15 = *(const wchar_t **)(v14 + 32)) != 0LL
        && (DefaultSortVersion(), (SortNode = GetSortNode(v15)) != 0) )
      {
        if ( (*(unsigned int (__fastcall **)(__int64, __int64, PWCH, _QWORD, unsigned __int16 *, int, _QWORD, _QWORD))(SortNode + 240))(
               SortNode,
               134217729LL,
               v39,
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
        SetLastError_0(0x57u);
      }
      v10 = (unsigned __int16 *)((char *)v10 + ((*v10 + 3LL) & 0xFFFFFFFCLL));
      v12 = v34;
    }
    goto LABEL_32;
  }
  v17 = v8[1];
  do
    ++v9;
  while ( v8[v9 + 3] );
  v18 = (2 * v9 + 11) & 0xFFFFFFFC;
  v19 = (unsigned __int16 *)((char *)v8 + v18);
  if ( !(_WORD)v17 || v8[2] && (unsigned __int16)v17 < 2u )
    v19 = &v8[v9 + 3];
  v20 = (PCHAR *)v38;
  *v38 = v19;
  if ( a5 )
    goto LABEL_29;
  RtlFreeUnicodeString(&UnicodeString);
  if ( !v8[2] || !(_DWORD)v17 )
    goto LABEL_29;
  v25 = *a1 + 3;
  v26 = v25 & 0xFFFFFFFC;
  v27 = *(_DWORD *)((char *)a1 + v26);
  if ( v27 == 1479689542 )
    v28 = v25 & 0xFFFFFFFC;
  else
    v28 = (v25 >> 1) & 0x7FFFFFFE;
  v29 = 2 * v17;
  if ( 2 * v17 >= (unsigned __int64)(*v8 - v18) )
    v29 = *v8 - v18;
  v30 = v29 & 0xFFFFFFFE;
  UnicodeString.MaximumLength = v30;
  if ( v30 )
    UnicodeString.Length = v30 - 2;
  else
    UnicodeString.Length = 0;
  UnicodeString.Buffer = v19;
  v31 = (_DWORD)v19 - (_DWORD)a1;
  v32 = v31 + 4;
  if ( v27 != 1479689542 )
    v32 = v31 >> 1;
  DestinationString.Buffer = (char *)a1 + v26 + v32;
  if ( v28 - (unsigned int)v32 >= 0xFFFF )
    DestinationString.MaximumLength = -1;
  else
    DestinationString.MaximumLength = v28 - v32;
  if ( RtlUnicodeStringToAnsiString(&DestinationString, &UnicodeString, 0) < 0 )
  {
    v23 = 13;
    goto LABEL_36;
  }
  Length = DestinationString.Length;
  *v20 = DestinationString.Buffer;
  LODWORD(v17) = Length + 1;
LABEL_29:
  if ( a4 )
    *a4 = v17;
  SetLastError_0(0);
  return 1LL;
}
