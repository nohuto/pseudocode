/*
 * XREFs of RtlpApplyAclToObject
 * Callers:
 *     ExpWnfSpecializeSecurityDescriptor
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpApplyAclToObject(PACL a1, const GENERIC_MAPPING *a2)
{
  PACL v3; // r8
  unsigned int v4; // r11d
  unsigned int AclRevision; // r10d
  int v6; // ecx
  int v7; // ecx
  int v8; // eax
  __int64 result; // rax

  if ( a1 )
  {
    v3 = a1 + 1;
    v4 = 0;
    if ( a1->AceCount )
    {
      do
      {
        AclRevision = v3->AclRevision;
        if ( ((unsigned __int8)AclRevision < 0xBu || (unsigned __int8)(AclRevision - 13) <= 1u) && (v3->Sbz1 & 8) == 0 )
        {
          v6 = *(_DWORD *)&v3->AceCount;
          if ( v6 < 0 )
          {
            v6 |= a2->GenericRead;
          }
          if ( (v6 & 0x40000000) != 0 )
          {
            v6 |= a2->GenericWrite;
          }
          if ( (v6 & 0x20000000) != 0 )
          {
            v6 |= a2->GenericExecute;
          }
          if ( (v6 & 0x10000000) != 0 )
          {
            v6 |= a2->GenericAll;
          }
          v7 = v6 & 0xFFFFFFF;
          *(_DWORD *)&v3->AceCount = v7;
          if ( (unsigned __int8)AclRevision <= 0xAu && (v8 = 1651, _bittest(&v8, AclRevision)) )
          {
            *(_DWORD *)&v3->AceCount = a2->GenericAll & v7;
          }
          else
          {
            *(_DWORD *)&v3->AceCount = v7 & (a2->GenericAll | 0x1000000);
          }
        }
        ++v4;
        v3 = (PACL)((char *)v3 + v3->AclSize);
        result = a1->AceCount;
      }
      while ( v4 < (unsigned int)result );
    }
  }
  return result;
}
