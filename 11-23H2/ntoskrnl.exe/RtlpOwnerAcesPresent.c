/*
 * XREFs of RtlpOwnerAcesPresent
 * Callers:
 *     RtlOwnerAcesPresent
 *     RtlpNewSecurityObject
 *     SeAccessCheckByType
 *     SeComputeCreatorDeniedRights
 *     SepCommonAccessCheckEx
 * Callees:
 *     memcmp
 */

char __fastcall RtlpOwnerAcesPresent(unsigned __int8 a1, PACL a2)
{
  _WORD *SeOwnerRightsSid; // r14
  unsigned int AceCount; // ebp
  PACL v5; // rbx
  unsigned int v6; // edi
  UCHAR Sbz1; // si
  UCHAR AclRevision; // cl
  USHORT *p_AceCount; // rcx

  SeOwnerRightsSid = SeExports->SeOwnerRightsSid;
  if ( !a2 )
  {
    return 0;
  }
  AceCount = a2->AceCount;
  v5 = a2 + 1;
  v6 = 0;
  if ( !a2->AceCount )
  {
    return 0;
  }
  while ( 1 )
  {
    Sbz1 = v5->Sbz1;
    if ( (Sbz1 & 8) != 0 )
    {
      goto LABEL_13;
    }
    AclRevision = v5->AclRevision;
    if ( (unsigned __int8)(v5->AclRevision - 5) <= 3u || (unsigned __int8)(AclRevision - 11) <= 1u )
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
        p_AceCount = &v5[1].AceCount;
        goto LABEL_10;
      }
      if ( AclRevision < 0xBu )
      {
        goto LABEL_9;
      }
    }
    if ( (unsigned __int8)(AclRevision - 13) <= 1u )
    {
LABEL_9:
      p_AceCount = (USHORT *)&v5[1];
      goto LABEL_10;
    }
LABEL_13:
    ++v6;
    v5 = (PACL)((char *)v5 + v5->AclSize);
    if ( v6 >= AceCount )
    {
      return 0;
    }
  }
  p_AceCount = (USHORT *)((char *)&v5[2 * (*(_DWORD *)&v5[1].AclRevision & 1)]
                        + ((8LL * (*(_DWORD *)&v5[1].AclRevision & 2)) | 0xC));
LABEL_10:
  if ( !p_AceCount
    || *p_AceCount != *SeOwnerRightsSid
    || memcmp(p_AceCount, SeOwnerRightsSid, 4 * ((unsigned __int64)*p_AceCount >> 8) + 8)
    || a1 && (Sbz1 & a1) == 0 )
  {
    goto LABEL_13;
  }
  return 1;
}
