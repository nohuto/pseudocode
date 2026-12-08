/*
 * XREFs of RtlpOwnerAcesPresent
 * Callers:
 *     RtlOwnerAcesPresent
 *     RtlpNewSecurityObject
 * Callees:
 *     __security_check_cookie
 *     RtlEqualSid
 *     RtlInitializeSid
 */

char __fastcall RtlpOwnerAcesPresent(unsigned __int8 a1, PACL a2)
{
  PACL v4; // rbx
  unsigned int v5; // esi
  unsigned int AceCount; // edi
  unsigned __int8 AclRevision; // cl
  unsigned __int16 *p_AceCount; // rcx
  _SID_IDENTIFIER_AUTHORITY v10; // [rsp+20h] [rbp-28h] BYREF
  _BYTE Sid2[8]; // [rsp+28h] [rbp-20h] BYREF
  int v12; // [rsp+30h] [rbp-18h]

  *(_DWORD *)v10.Value = 0;
  *(_WORD *)&v10.Value[4] = 768;
  if ( RtlInitializeSid(Sid2, &v10, 1u) < 0 )
  {
    return 0;
  }
  v12 = 4;
  if ( !a2 )
  {
    return 0;
  }
  v4 = a2 + 1;
  v5 = 0;
  AceCount = a2->AceCount;
  if ( !AceCount )
  {
    return 0;
  }
  while ( 1 )
  {
    if ( (v4->Sbz1 & 8) != 0 )
    {
      goto LABEL_13;
    }
    AclRevision = v4->AclRevision;
    if ( (unsigned __int8)(v4->AclRevision - 5) <= 3u || (unsigned __int8)(AclRevision - 11) <= 1u )
    {
      break;
    }
    if ( AclRevision >= 0xFu )
    {
      if ( AclRevision <= 0x10u )
      {
        break;
      }
    }
    else
    {
      if ( AclRevision == 4 )
      {
        p_AceCount = &v4[1].AceCount;
        goto LABEL_11;
      }
      if ( AclRevision < 0xBu )
      {
        goto LABEL_10;
      }
    }
    if ( (unsigned __int8)(AclRevision - 13) <= 1u )
    {
LABEL_10:
      p_AceCount = (unsigned __int16 *)&v4[1];
      goto LABEL_11;
    }
LABEL_13:
    ++v5;
    v4 = (PACL)((char *)v4 + v4->AclSize);
    if ( v5 >= AceCount )
    {
      return 0;
    }
  }
  p_AceCount = (unsigned __int16 *)((char *)&v4[2 * (*(_DWORD *)&v4[1].AclRevision & 1)]
                                  + ((8LL * (*(_DWORD *)&v4[1].AclRevision & 2)) | 0xC));
LABEL_11:
  if ( !p_AceCount || !RtlEqualSid(p_AceCount, Sid2) || a1 && (a1 & v4->Sbz1) == 0 )
  {
    goto LABEL_13;
  }
  return 1;
}
