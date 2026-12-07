/*
 * XREFs of RtlDeleteAce
 * Callers:
 *     <none>
 * Callees:
 *     RtlFirstFreeAce
 *     RtlpDeleteData
 *     RtlValidAcl
 */

NTSTATUS RtlDeleteAce(PACL Acl, ULONG AceIndex)
{
  __int64 v2; // rdi
  PACL v4; // rcx
  __int64 v6; // rdx
  PVOID FirstFree; // [rsp+40h] [rbp+18h] BYREF

  v2 = AceIndex;
  if ( !RtlValidAcl(Acl) || (unsigned int)v2 >= Acl->AceCount || !RtlFirstFreeAce(Acl, &FirstFree) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v4 = Acl + 1;
  if ( (_DWORD)v2 )
  {
    v6 = v2;
    do
    {
      v4 = (PACL)((char *)v4 + v4->AclSize);
      --v6;
    }
    while ( v6 );
  }
  RtlpDeleteData((__int64)v4, v4->AclSize, (_DWORD)FirstFree - (_DWORD)v4);
  --Acl->AceCount;
  return 0;
}
