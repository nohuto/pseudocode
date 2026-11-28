/*
 * XREFs of sub_180026928 @ 0x180026928
 * Callers:
 *     sub_180026744 @ 0x180026744 (sub_180026744.c)
 *     sub_180069DA0 @ 0x180069DA0 (sub_180069DA0.c)
 *     sub_1800B6D74 @ 0x1800B6D74 (sub_1800B6D74.c)
 * Callees:
 *     sub_18000EB5C @ 0x18000EB5C (sub_18000EB5C.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     sub_180139DD0 @ 0x180139DD0 (sub_180139DD0.c)
 *     sub_180156608 @ 0x180156608 (sub_180156608.c)
 */

__int64 __fastcall sub_180026928(void **a1, __int64 a2)
{
  void *v4; // rcx
  NTSTATUS v5; // eax
  PVOID v6; // rdi
  NTSTATUS v7; // eax
  void *v8; // rcx
  unsigned int v10; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  ULONG TokenInformationLength; // [rsp+40h] [rbp+8h] BYREF
  PVOID TokenInformation; // [rsp+48h] [rbp+10h] BYREF

  v4 = *a1;
  *a1 = 0LL;
  if ( v4 )
    AppXFreeMemory_0(v4);
  if ( !a2 )
    a2 = -6LL;
  TokenInformationLength = 0;
  v5 = NtQueryInformationToken((HANDLE)a2, TokenUser, 0LL, 0, &TokenInformationLength);
  if ( v5 >= 0 )
    return sub_180139DD0(retaddr, 170LL, "onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\token_helpers.h");
  sub_18002BF60((unsigned int)v5);
  if ( GetLastError() != 122 )
    return sub_180139DD0(retaddr, 170LL, "onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\token_helpers.h");
  TokenInformation = 0LL;
  sub_18000EB5C(TokenInformationLength, &TokenInformation);
  v6 = TokenInformation;
  if ( !TokenInformation )
  {
    v10 = -2147024882;
    sub_180013598(
      (int)retaddr,
      173,
      (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\token_helpers.h",
      -2147024882);
LABEL_14:
    sub_180156608(&TokenInformation);
    return v10;
  }
  v7 = NtQueryInformationToken((HANDLE)a2, TokenUser, TokenInformation, TokenInformationLength, &TokenInformationLength);
  if ( v7 < 0 )
  {
    sub_18002BF60((unsigned int)v7);
    v10 = sub_180139DD0(retaddr, 174LL, "onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\token_helpers.h");
    goto LABEL_14;
  }
  v8 = *a1;
  *a1 = v6;
  if ( v8 )
    AppXFreeMemory_0(v8);
  return 0LL;
}
