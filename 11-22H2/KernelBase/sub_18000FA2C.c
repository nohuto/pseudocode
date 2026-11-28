/*
 * XREFs of sub_18000FA2C @ 0x18000FA2C
 * Callers:
 *     AppContainerDeriveSidFromMoniker @ 0x18000E480 (AppContainerDeriveSidFromMoniker.c)
 * Callees:
 *     sub_18000FC14 @ 0x18000FC14 (sub_18000FC14.c)
 *     sub_18000FCBC @ 0x18000FCBC (sub_18000FCBC.c)
 *     sub_18000FCFC @ 0x18000FCFC (sub_18000FCFC.c)
 *     sub_18000FE5C @ 0x18000FE5C (sub_18000FE5C.c)
 *     sub_18000FF34 @ 0x18000FF34 (sub_18000FF34.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 *     sub_180155E84 @ 0x180155E84 (sub_180155E84.c)
 */

int __fastcall sub_18000FA2C(__int64 a1, PSID *a2)
{
  NTSTATUS v3; // eax
  int v4; // eax
  int v5; // ebx
  PVOID v6; // rbx
  int v7; // edi
  unsigned int v8; // r14d
  char *v9; // r12
  unsigned int v10; // r15d
  unsigned int v11; // esi
  NTSTATUS v12; // edi
  __int64 v14; // rdx
  PVOID P; // [rsp+60h] [rbp-49h] BYREF
  _UNICODE_STRING UniDest; // [rsp+68h] [rbp-41h] BYREF
  unsigned int Length; // [rsp+78h] [rbp-31h] BYREF
  void *Src; // [rsp+80h] [rbp-29h]
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-21h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+98h] [rbp-11h] BYREF
  ULONG SubAuthority0[4]; // [rsp+A0h] [rbp-9h] BYREF
  ULONG SubAuthority4[4]; // [rsp+B0h] [rbp+7h]
  void *retaddr; // [rsp+108h] [rbp+5Fh]

  if ( *(_DWORD *)a1 > 0xFFFFu )
    return -2147024809;
  RtlInitUnicodeString(&DestinationString, *(PCWSTR *)(a1 + 8));
  v3 = RtlDowncaseUnicodeString(&UniDest, &DestinationString, 1u);
  if ( v3 < 0 )
    return v3 | 0x10000000;
  Src = UniDest.Buffer;
  Length = UniDest.Length;
  P = 0LL;
  v4 = sub_18000FCFC(&P);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_180015C60(retaddr, 54LL, "onecore\\base\\appmodel\\package\\packagesid.cpp", (unsigned int)v4);
    sub_180155E84(&P);
    RtlFreeUnicodeString(&UniDest);
    return v5;
  }
  v6 = P;
  v7 = sub_18000FF34(P);
  if ( v7 < 0 )
  {
    v14 = 55LL;
LABEL_23:
    sub_180015C60(retaddr, v14, "onecore\\base\\appmodel\\package\\packagesid.cpp", (unsigned int)v7);
    sub_180155E84(&P);
    RtlFreeUnicodeString(&UniDest);
    return v7;
  }
  v7 = sub_18000FCBC(v6, &Length);
  if ( v7 < 0 )
  {
    v14 = 56LL;
    goto LABEL_23;
  }
  v7 = sub_18000FE5C(v6, &Length);
  if ( v7 < 0 )
  {
    v14 = 59LL;
    goto LABEL_23;
  }
  v8 = Length;
  v9 = (char *)Src;
  v10 = 1;
  *(_OWORD *)SubAuthority0 = 0LL;
  if ( Length >= 0x1C )
    v8 = 28;
  SubAuthority0[0] = 2;
  *(_OWORD *)SubAuthority4 = 0LL;
  do
  {
    if ( !v8 )
      break;
    v11 = v8;
    if ( v8 > 4 )
      v11 = 4;
    memcpy(&SubAuthority0[v10], v9, v11);
    v9 += v11;
    v8 -= v11;
    ++v10;
  }
  while ( v10 < 8 );
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 3840;
  v12 = RtlAllocateAndInitializeSid(
          &IdentifierAuthority,
          v10,
          SubAuthority0[0],
          SubAuthority0[1],
          SubAuthority0[2],
          SubAuthority0[3],
          SubAuthority4[0],
          SubAuthority4[1],
          SubAuthority4[2],
          SubAuthority4[3],
          a2);
  if ( v12 < 0 )
  {
    sub_180155E84(&P);
    RtlFreeUnicodeString(&UniDest);
    return v12 | 0x10000000;
  }
  if ( P )
    sub_18000FC14(P);
  RtlFreeUnicodeString(&UniDest);
  return 0;
}
