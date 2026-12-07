/*
 * XREFs of RtlAddAce
 * Callers:
 *     RtlCreateAndSetSD
 * Callees:
 *     RtlFirstFreeAce
 *     RtlValidAcl
 */

NTSTATUS RtlAddAce(PACL Acl, ULONG AceRevision, ULONG StartingAceIndex, PVOID AceList, ULONG AceListLength)
{
  char *v9; // rcx
  unsigned __int8 AclRevision; // r12
  __int64 v11; // r11
  char *v12; // rdx
  __int16 v13; // r15
  unsigned __int8 v14; // al
  ULONG v15; // ecx
  PACL i; // rdx
  int v17; // r8d
  __int64 v18; // r9
  char *v19; // rdi
  NTSTATUS result; // eax
  __int64 v21; // r10
  bool v22; // cf
  PVOID FirstFree; // [rsp+20h] [rbp-28h] BYREF

  if ( !RtlValidAcl(Acl) || !RtlFirstFreeAce(Acl, &FirstFree) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v9 = (char *)AceList;
  AclRevision = AceRevision;
  v11 = AceListLength;
  if ( (unsigned __int8)AceRevision <= Acl->AclRevision )
  {
    AclRevision = Acl->AclRevision;
  }
  v12 = (char *)AceList + AceListLength;
  v13 = 0;
  if ( AceList < v12 )
  {
    do
    {
      v14 = *v9;
      if ( (unsigned __int8)*v9 > 3u )
      {
        if ( v14 <= 4u )
        {
          v22 = AceRevision < 3;
        }
        else
        {
          if ( v14 > 8u )
          {
            goto LABEL_7;
          }
          v22 = AceRevision < 4;
        }
        if ( v22 )
        {
          return STATUS_INVALID_PARAMETER;
        }
      }
LABEL_7:
      ++v13;
      v9 += *((unsigned __int16 *)v9 + 1);
    }
    while ( v9 < v12 );
  }
  if ( v9 > v12 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !FirstFree || (char *)FirstFree + AceListLength > (char *)Acl + Acl->AclSize )
  {
    return STATUS_BUFFER_TOO_SMALL;
  }
  v15 = 0;
  for ( i = Acl + 1; v15 < StartingAceIndex; i = (PACL)((char *)i + i->AclSize) )
  {
    if ( v15 >= Acl->AceCount )
    {
      break;
    }
    ++v15;
  }
  v17 = (_DWORD)FirstFree - (_DWORD)i - 1;
  v18 = v17;
  if ( v17 >= 0 )
  {
    v21 = v17 + AceListLength;
    do
    {
      *(&i->AclRevision + v21) = *(&i->AclRevision + v18);
      v21 = (unsigned int)(v21 - 1);
      --v18;
    }
    while ( v18 >= 0 );
  }
  if ( AceListLength )
  {
    v19 = (char *)((_BYTE *)AceList - (_BYTE *)i);
    do
    {
      i->AclRevision = *(&i->AclRevision + (_QWORD)v19);
      i = (PACL)((char *)i + 1);
      --v11;
    }
    while ( v11 );
  }
  Acl->AceCount += v13;
  result = 0;
  Acl->AclRevision = AclRevision;
  return result;
}
