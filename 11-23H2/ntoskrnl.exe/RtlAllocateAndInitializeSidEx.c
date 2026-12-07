/*
 * XREFs of RtlAllocateAndInitializeSidEx
 * Callers:
 *     EtwpUserInAdminOrLogUsersGroup
 * Callees:
 *     ExAllocatePool2
 */

NTSTATUS RtlAllocateAndInitializeSidEx(
        PSID_IDENTIFIER_AUTHORITY IdentifierAuthority,
        UCHAR SubAuthorityCount,
        PULONG SubAuthorities,
        PSID *Sid)
{
  char *Pool2; // rax
  __int64 v9; // rcx
  signed __int64 v10; // r8

  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, 0x10uLL, 'bPtR');
  if ( !Pool2 )
  {
    return STATUS_NO_MEMORY;
  }
  *Pool2 = 1;
  v9 = 2LL;
  *(_DWORD *)(Pool2 + 2) = *(_DWORD *)IdentifierAuthority->Value;
  v10 = Pool2 - (char *)SubAuthorities;
  *((_WORD *)Pool2 + 3) = *(_WORD *)&IdentifierAuthority->Value[4];
  Pool2[1] = 2;
  do
  {
    *(PULONG)((char *)SubAuthorities + v10 + 8) = *SubAuthorities;
    ++SubAuthorities;
    --v9;
  }
  while ( v9 );
  *Sid = Pool2;
  return 0;
}
