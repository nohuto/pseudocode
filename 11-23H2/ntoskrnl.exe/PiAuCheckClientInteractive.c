/*
 * XREFs of PiAuCheckClientInteractive
 * Callers:
 *     PiCMQueryRemove
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PiAuCheckTokenMembership
 *     RtlInitializeSid
 *     RtlSubAuthoritySid
 *     RtlValidSid
 */

__int64 __fastcall PiAuCheckClientInteractive(_BYTE *a1)
{
  PVOID Pool2; // rax
  void *v3; // rdi
  int v4; // ebx
  BOOLEAN v6; // [rsp+30h] [rbp+8h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+38h] [rbp+10h] BYREF

  *(_DWORD *)IdentifierAuthority.Value = 0;
  *a1 = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  v6 = 0;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0xCuLL, '  pP');
  v3 = Pool2;
  if ( Pool2 )
  {
    v4 = RtlInitializeSid(Pool2, &IdentifierAuthority, 1u);
    if ( v4 >= 0 )
    {
      *RtlSubAuthoritySid(v3, 0) = 4;
      if ( RtlValidSid(v3) )
      {
        v4 = PiAuCheckTokenMembership(v3, &v6);
        if ( v4 >= 0 )
        {
          *a1 = v6;
        }
      }
      else
      {
        v4 = -1073741595;
      }
    }
    ExFreePoolWithTag(v3, 0);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v4;
}
