/*
 * XREFs of PackageSidFromFamilyName_0 @ 0x1800058DC
 * Callers:
 *     PackageSidFromFamilyName @ 0x1800058D0 (PackageSidFromFamilyName.c)
 *     sub_180005B08 @ 0x180005B08 (sub_180005B08.c)
 *     sub_18000AE4C @ 0x18000AE4C (sub_18000AE4C.c)
 * Callees:
 *     sub_18000FC14 @ 0x18000FC14 (sub_18000FC14.c)
 *     sub_18000FCBC @ 0x18000FCBC (sub_18000FCBC.c)
 *     sub_18000FCFC @ 0x18000FCFC (sub_18000FCFC.c)
 *     sub_18000FE5C @ 0x18000FE5C (sub_18000FE5C.c)
 *     sub_18000FF34 @ 0x18000FF34 (sub_18000FF34.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     PackageNameAndPublisherIdFromFamilyName_0 @ 0x18001F110 (PackageNameAndPublisherIdFromFamilyName_0.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 *     sub_1800FD3C0 @ 0x1800FD3C0 (sub_1800FD3C0.c)
 *     sub_180155E84 @ 0x180155E84 (sub_180155E84.c)
 */

__int64 __fastcall PackageSidFromFamilyName_0(PCWSTR SourceString, PSID *a2)
{
  LONG v4; // eax
  NTSTATUS v5; // eax
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rbx
  int v9; // edi
  char *v10; // r13
  ULONG v11; // r14d
  unsigned int i; // r12d
  unsigned int v13; // esi
  NTSTATUS v14; // eax
  void *v15; // rbx
  __int64 v17; // rdx
  UINT32 packageNameLength[2]; // [rsp+60h] [rbp-49h] BYREF
  UINT32 packagePublisherIdLength; // [rsp+68h] [rbp-41h] BYREF
  PSID Sid; // [rsp+70h] [rbp-39h] BYREF
  _UNICODE_STRING UniDest; // [rsp+78h] [rbp-31h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-21h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+98h] [rbp-11h] BYREF
  ULONG SubAuthority0; // [rsp+A0h] [rbp-9h] BYREF
  __int128 SubAuthority1; // [rsp+A4h] [rbp-5h]
  ULONG SubAuthority5[2]; // [rsp+B4h] [rbp+Bh]
  ULONG SubAuthority7; // [rsp+BCh] [rbp+13h]
  void *retaddr; // [rsp+108h] [rbp+5Fh]

  if ( !SourceString )
    return 87LL;
  packageNameLength[0] = 0;
  packagePublisherIdLength = 0;
  v4 = PackageNameAndPublisherIdFromFamilyName_0(SourceString, packageNameLength, 0LL, &packagePublisherIdLength, 0LL);
  if ( v4 != 122 )
  {
    if ( v4 )
      return 87LL;
  }
  if ( !a2 )
    return 87LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  v5 = RtlDowncaseUnicodeString(&UniDest, &DestinationString, 1u);
  if ( v5 < 0 )
    return sub_1800FD3C0(
             retaddr,
             1889LL,
             "onecore\\base\\appmodel\\runtime\\src\\monikerinternal.cpp",
             (unsigned int)v5);
  *(_QWORD *)packageNameLength = 0LL;
  v6 = sub_18000FCFC(packageNameLength);
  v7 = v6;
  if ( v6 < 0 )
  {
    sub_180013598(retaddr, 1894LL, "onecore\\base\\appmodel\\runtime\\src\\monikerinternal.cpp", (unsigned int)v6);
LABEL_29:
    sub_180155E84(packageNameLength);
    RtlFreeUnicodeString(&UniDest);
    return v7;
  }
  v8 = *(_QWORD *)packageNameLength;
  v9 = sub_18000FF34(*(_QWORD *)packageNameLength);
  if ( v9 < 0 )
  {
    v17 = 1895LL;
LABEL_26:
    sub_180013598(retaddr, v17, "onecore\\base\\appmodel\\runtime\\src\\monikerinternal.cpp", (unsigned int)v9);
    v7 = v9;
    goto LABEL_29;
  }
  SubAuthority0 = UniDest.Length;
  *(_QWORD *)((char *)&SubAuthority1 + 4) = UniDest.Buffer;
  v9 = sub_18000FCBC(v8, &SubAuthority0);
  if ( v9 < 0 )
  {
    v17 = 1898LL;
    goto LABEL_26;
  }
  v9 = sub_18000FE5C(v8, &SubAuthority0);
  if ( v9 < 0 )
  {
    v17 = 1900LL;
    goto LABEL_26;
  }
  v10 = *(char **)((char *)&SubAuthority1 + 4);
  v11 = 28;
  SubAuthority1 = 0LL;
  if ( SubAuthority0 < 0x1C )
    v11 = SubAuthority0;
  SubAuthority0 = 2;
  *(_QWORD *)SubAuthority5 = 0LL;
  SubAuthority7 = 0;
  for ( i = 1; i < 8; ++i )
  {
    if ( !v11 )
      break;
    v13 = v11;
    if ( v11 > 4 )
      v13 = 4;
    memcpy(&SubAuthority0 + i, v10, v13);
    v11 -= v13;
    v10 += v13;
  }
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 3840;
  Sid = 0LL;
  v14 = RtlAllocateAndInitializeSid(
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
  v15 = *(void **)packageNameLength;
  if ( v14 < 0 )
  {
    v7 = sub_1800FD3C0(retaddr, 1926LL, "onecore\\base\\appmodel\\runtime\\src\\monikerinternal.cpp", (unsigned int)v14);
    goto LABEL_29;
  }
  *a2 = Sid;
  if ( v15 )
    sub_18000FC14(v15);
  RtlFreeUnicodeString(&UniDest);
  return 0LL;
}
