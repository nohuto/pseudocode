/*
 * XREFs of PackageSidFromProductId @ 0x1801561D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000FC14 @ 0x18000FC14 (sub_18000FC14.c)
 *     sub_18000FCBC @ 0x18000FCBC (sub_18000FCBC.c)
 *     sub_18000FCFC @ 0x18000FCFC (sub_18000FCFC.c)
 *     sub_18000FE5C @ 0x18000FE5C (sub_18000FE5C.c)
 *     sub_18000FF34 @ 0x18000FF34 (sub_18000FF34.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 *     sub_1800FD3C0 @ 0x1800FD3C0 (sub_1800FD3C0.c)
 *     sub_180155E84 @ 0x180155E84 (sub_180155E84.c)
 *     sub_180156044 @ 0x180156044 (sub_180156044.c)
 */

__int64 __fastcall PackageSidFromProductId(__int64 a1, PSID *a2)
{
  NTSTATUS v3; // eax
  int v5; // eax
  unsigned int v6; // ebx
  PVOID v7; // rbx
  int v8; // edi
  int v9; // edx
  int v10; // r9d
  int v11; // eax
  char *v12; // r13
  ULONG v13; // r14d
  unsigned int i; // r12d
  unsigned int v15; // esi
  NTSTATUS v16; // eax
  PVOID v17; // rbx
  PVOID P; // [rsp+60h] [rbp-A0h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+68h] [rbp-98h] BYREF
  PSID Sid; // [rsp+78h] [rbp-88h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+90h] [rbp-70h] BYREF
  ULONG SubAuthority0; // [rsp+98h] [rbp-68h] BYREF
  __int128 SubAuthority1; // [rsp+9Ch] [rbp-64h]
  ULONG SubAuthority5[2]; // [rsp+ACh] [rbp-54h]
  ULONG SubAuthority7; // [rsp+B4h] [rbp-4Ch]
  WCHAR SourceString[40]; // [rsp+C0h] [rbp-40h] BYREF
  _UNKNOWN *retaddr; // [rsp+158h] [rbp+58h]

  if ( !a1 )
    return 87LL;
  if ( !a2 )
    return 87LL;
  LODWORD(P) = 37;
  if ( !sub_180156044(a1, &P, (__int64)SourceString) )
    return 87LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  v3 = RtlUpcaseUnicodeString(&UnicodeString, &DestinationString, 1u);
  if ( v3 < 0 )
    return sub_1800FD3C0((int)retaddr, 235, (int)"onecore\\base\\appmodel\\runtime\\src\\productidinternal.cpp", v3);
  P = 0LL;
  v5 = sub_18000FCFC(&P);
  v6 = v5;
  if ( v5 < 0 )
  {
    sub_180015C60((int)retaddr, 241, (int)"onecore\\base\\appmodel\\runtime\\src\\productidinternal.cpp", v5);
    sub_180155E84(&P);
    RtlFreeUnicodeString(&UnicodeString);
    return v6;
  }
  v7 = P;
  v8 = sub_18000FF34(P);
  if ( v8 < 0 )
  {
    v9 = 242;
LABEL_10:
    v10 = v8;
LABEL_11:
    sub_180015C60((int)retaddr, v9, (int)"onecore\\base\\appmodel\\runtime\\src\\productidinternal.cpp", v10);
LABEL_12:
    sub_180155E84(&P);
    RtlFreeUnicodeString(&UnicodeString);
    return (unsigned int)v8;
  }
  SubAuthority0 = UnicodeString.Length;
  *(_QWORD *)((char *)&SubAuthority1 + 4) = UnicodeString.Buffer;
  v8 = sub_18000FCBC((__int64)v7, &SubAuthority0);
  if ( v8 < 0 )
  {
    v9 = 245;
    goto LABEL_10;
  }
  v11 = sub_18000FE5C((__int64)v7, &SubAuthority0);
  v8 = v11;
  if ( v11 < 0 )
  {
    v10 = v11;
    v9 = 247;
    goto LABEL_11;
  }
  v12 = *(char **)((char *)&SubAuthority1 + 4);
  v13 = 28;
  SubAuthority1 = 0LL;
  if ( SubAuthority0 < 0x1C )
    v13 = SubAuthority0;
  SubAuthority0 = 2;
  *(_QWORD *)SubAuthority5 = 0LL;
  SubAuthority7 = 0;
  for ( i = 1; i < 8; ++i )
  {
    if ( !v13 )
      break;
    v15 = v13;
    if ( v13 > 4 )
      v15 = 4;
    memcpy(&SubAuthority0 + i, v12, v15);
    v12 += v15;
    v13 -= v15;
  }
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 3840;
  v16 = RtlAllocateAndInitializeSid(
          &IdentifierAuthority,
          i,
          SubAuthority0,
          SubAuthority1,
          DWORD1(SubAuthority1),
          DWORD2(SubAuthority1),
          HIDWORD(SubAuthority1),
          SubAuthority5[0],
          SubAuthority5[1],
          SubAuthority7,
          &Sid);
  v17 = P;
  if ( v16 < 0 )
  {
    v8 = sub_1800FD3C0((int)retaddr, 273, (int)"onecore\\base\\appmodel\\runtime\\src\\productidinternal.cpp", v16);
    goto LABEL_12;
  }
  *a2 = Sid;
  if ( v17 )
    sub_18000FC14(v17);
  RtlFreeUnicodeString(&UnicodeString);
  return 0LL;
}
