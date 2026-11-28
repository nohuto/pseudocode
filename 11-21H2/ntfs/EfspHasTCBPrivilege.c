/*
 * XREFs of EfspHasTCBPrivilege @ 0x1C0298C34
 * Callers:
 *     EfsFileControl @ 0x1C0296690 (EfsFileControl.c)
 * Callees:
 *     <none>
 */

char EfspHasTCBPrivilege()
{
  unsigned int *Pool2; // rbx
  char v1; // di
  unsigned int v2; // ecx
  _DWORD *v3; // rax
  ULONG TokenInformationLength; // [rsp+40h] [rbp+8h] BYREF
  HANDLE TokenHandle; // [rsp+48h] [rbp+10h] BYREF

  TokenHandle = 0LL;
  Pool2 = 0LL;
  TokenInformationLength = 0;
  v1 = 0;
  if ( ZwOpenProcessTokenEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, 0x200u, &TokenHandle) >= 0
    && ZwQueryInformationToken(TokenHandle, TokenPrivileges, 0LL, 0, &TokenInformationLength) == -1073741789 )
  {
    Pool2 = (unsigned int *)ExAllocatePool2(64LL, TokenInformationLength, 1265854021LL);
    if ( Pool2 )
    {
      if ( ZwQueryInformationToken(TokenHandle, TokenPrivileges, Pool2, TokenInformationLength, &TokenInformationLength) >= 0 )
      {
        v2 = 0;
        if ( *Pool2 )
        {
          v3 = Pool2 + 2;
          while ( *(v3 - 1) != 7 || *v3 )
          {
            ++v2;
            v3 += 3;
            if ( v2 >= *Pool2 )
              goto LABEL_12;
          }
          v1 = 1;
        }
      }
    }
  }
LABEL_12:
  if ( TokenHandle )
    ZwClose(TokenHandle);
  if ( Pool2 )
    ExFreePoolWithTag(Pool2, 0);
  return v1;
}
