/*
 * XREFs of VerpQueryValue @ 0x180032E5C
 * Callers:
 *     VerQueryValueW @ 0x180080DE0 (VerQueryValueW.c)
 *     VerQueryValueA @ 0x18008A000 (VerQueryValueA.c)
 * Callees:
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     VerpCheckBlock32 @ 0x180033118 (VerpCheckBlock32.c)
 *     GetSortNode @ 0x1800353B0 (GetSortNode.c)
 *     DefaultSortVersion @ 0x1800358D0 (DefaultSortVersion.c)
 *     NlsValidateLocale @ 0x180039DE0 (NlsValidateLocale.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 *     VerpQueryValue16 @ 0x180122B70 (VerpQueryValue16.c)
 */

__int64 __fastcall VerpQueryValue(unsigned __int16 *a1, const CHAR *a2, WCHAR **a3, _DWORD *a4, int a5)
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
  unsigned __int16 *v17; // rdi
  __int64 SortNode; // rax
  __int64 v19; // rbx
  WCHAR *v20; // rsi
  unsigned __int16 *v21; // r14
  unsigned __int16 *v22; // rax
  PCHAR *v23; // r13
  int v25; // ebx
  DWORD v26; // ecx
  NTSTATUS v27; // eax
  unsigned int v28; // edx
  __int64 v29; // r8
  int v30; // r9d
  unsigned int v31; // edx
  int v32; // eax
  unsigned int v33; // eax
  unsigned int v34; // esi
  __int64 v35; // rax
  int Length; // ebx
  int v37; // [rsp+50h] [rbp-30h]
  _UNICODE_STRING UnicodeString; // [rsp+58h] [rbp-28h] BYREF
  _STRING DestinationString; // [rsp+68h] [rbp-18h] BYREF
  int v40; // [rsp+C0h] [rbp+40h] BYREF
  WCHAR **v41; // [rsp+D0h] [rbp+50h]
  PWCH v42; // [rsp+D8h] [rbp+58h]

  v41 = a3;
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
    v27 = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u);
    if ( v27 < 0 )
    {
      v26 = v27;
LABEL_36:
      SetLastError_0(v26);
      return 0LL;
    }
    Buffer = UnicodeString.Buffer;
  }
  if ( (unsigned __int16)(*a1 - 8) > 0x7FF8u )
  {
    v25 = 13;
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
    v25 = 1813;
LABEL_33:
    if ( !a5 )
      RtlFreeUnicodeString(&UnicodeString);
    v26 = v25;
    goto LABEL_36;
  }
  v11 = *Buffer;
  if ( *Buffer )
  {
    v42 = Buffer;
    do
    {
      if ( v11 == 92 )
        break;
      v11 = *++Buffer;
    }
    while ( *Buffer );
    v12 = (_DWORD)v8 + *v8;
    v13 = Buffer - v42;
    v37 = v12;
    while ( VerpCheckBlock32(v10, (unsigned int)(v12 - (_DWORD)v10)) )
    {
      v40 = 127;
      v14 = NlsValidateLocale(&v40, 0LL);
      if ( v14
        && (v17 = *(unsigned __int16 **)(v14 + 32)) != 0LL
        && (DefaultSortVersion(v16, v15), (SortNode = GetSortNode(v17)) != 0) )
      {
        if ( (*(unsigned int (__fastcall **)(__int64, __int64, PWCH, _QWORD, unsigned __int16 *, int, _QWORD, _QWORD))(SortNode + 240))(
               SortNode,
               134217729LL,
               v42,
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
      v12 = v37;
    }
    goto LABEL_32;
  }
  v19 = v8[1];
  do
    ++v9;
  while ( v8[v9 + 3] );
  v20 = (unsigned __int16 *)((char *)v8 + ((2 * (_DWORD)v9 + 11) & 0xFFFFFFFC));
  v40 = (2 * v9 + 11) & 0xFFFFFFFC;
  if ( (_WORD)v19 )
  {
    v21 = v8 + 2;
    if ( !v8[2] )
      goto LABEL_28;
    v22 = v8 + 2;
    if ( (unsigned __int16)v19 >= 2u )
      goto LABEL_28;
  }
  else
  {
    v22 = v8 + 2;
  }
  v21 = v22;
  v20 = &v8[v9 + 3];
LABEL_28:
  v23 = (PCHAR *)v41;
  *v41 = v20;
  if ( !a5 )
  {
    RtlFreeUnicodeString(&UnicodeString);
    if ( *v21 )
    {
      if ( (_DWORD)v19 )
      {
        v28 = *a1 + 3;
        v29 = v28 & 0xFFFFFFFC;
        v30 = *(_DWORD *)((char *)a1 + v29);
        if ( v30 == 1479689542 )
          v31 = v28 & 0xFFFFFFFC;
        else
          v31 = (v28 >> 1) & 0x7FFFFFFE;
        v32 = 2 * v19;
        if ( 2 * v19 >= (unsigned __int64)((unsigned int)*v8 - v40) )
          v32 = *v8 - v40;
        v33 = v32 & 0xFFFFFFFE;
        UnicodeString.MaximumLength = v33;
        if ( v33 )
          UnicodeString.Length = v33 - 2;
        else
          UnicodeString.Length = 0;
        UnicodeString.Buffer = v20;
        v34 = (_DWORD)v20 - (_DWORD)a1;
        v35 = v34 + 4;
        if ( v30 != 1479689542 )
          v35 = v34 >> 1;
        DestinationString.Buffer = (char *)a1 + v29 + v35;
        if ( v31 - (unsigned int)v35 >= 0xFFFF )
          DestinationString.MaximumLength = -1;
        else
          DestinationString.MaximumLength = v31 - v35;
        if ( RtlUnicodeStringToAnsiString(&DestinationString, &UnicodeString, 0) < 0 )
        {
          v26 = 13;
          goto LABEL_36;
        }
        Length = DestinationString.Length;
        *v23 = DestinationString.Buffer;
        LODWORD(v19) = Length + 1;
      }
    }
  }
  if ( a4 )
    *a4 = v19;
  SetLastError_0(0);
  return 1LL;
}
