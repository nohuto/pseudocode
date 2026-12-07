/*
 * XREFs of SepSidInTokenSidHash
 * Callers:
 *     AuthzBasepDeviceMemberOf
 *     AuthzBasepMemberOf
 *     NtCreateLowBoxToken
 *     NtQueryInformationToken
 *     ObpCreateHandle
 *     SeAccessCheckByType
 *     SeAccessCheckWithHint
 *     SeMaximumAuditMask
 *     SepCheckForCriticalAceRemoval
 *     SepIsImpersonationAllowedDueToCapability
 *     SepMatchCapability
 *     SepSidInToken
 *     SepTokenIsOwner
 *     SeQueryInformationToken
 * Callees:
 *     memcmp
 *     RtlEqualSid
 */

bool __fastcall SepSidInTokenSidHash(_DWORD *a1, unsigned __int8 *a2, unsigned __int8 *a3, char a4, char a5, char a6)
{
  unsigned __int8 *v7; // rsi
  __int64 v10; // rax
  __int64 *v11; // rdi
  __int16 v12; // r13
  unsigned __int8 v13; // r12
  size_t v14; // r8
  unsigned __int64 v15; // r15
  unsigned int v16; // ebx
  __int64 v17; // r12
  unsigned int i; // r15d
  int v20; // eax
  __int64 v21; // rcx
  int v22; // edx
  __int64 v23; // r14
  int v24; // eax
  int v25; // [rsp+20h] [rbp-38h]
  __int64 v26; // [rsp+28h] [rbp-30h]
  unsigned int v27; // [rsp+68h] [rbp+10h]
  unsigned __int8 v28; // [rsp+88h] [rbp+30h]

  v7 = a3;
  if ( a2 && RtlEqualSid(SePrincipalSelfSid, a3) )
  {
    v7 = a2;
  }
  if ( a6 && RtlEqualSid(SeOwnerRightsSid, v7) )
  {
    return 1;
  }
  if ( !a1 || !v7 )
  {
    return 0;
  }
  v10 = v7[1];
  v11 = (__int64 *)(a1 + 2);
  v12 = *(_WORD *)v7;
  v13 = 0;
  v14 = (unsigned int)(4 * v10 + 8);
  LODWORD(v10) = v7[4 * v10 + 4];
  v27 = v14;
  v15 = *(_QWORD *)&a1[2 * (v10 & 0xF) + 4] & *(_QWORD *)&a1[2 * ((unsigned __int64)(unsigned int)v10 >> 4) + 36];
  if ( !v15 )
  {
LABEL_6:
    v16 = *a1;
    if ( v16 > 0x40 )
    {
      v17 = *v11;
      for ( i = 64; i < v16; ++i )
      {
        v23 = v17 + 16LL * i;
        if ( **(_WORD **)v23 == v12 )
        {
          if ( !memcmp(v7, *(const void **)v23, v14) )
          {
            goto LABEL_14;
          }
          v14 = v27;
        }
      }
    }
    return 0;
  }
  while ( 1 )
  {
    LOBYTE(v20) = v15;
    v28 = v15;
    if ( (_BYTE)v15 )
    {
      break;
    }
LABEL_25:
    v13 += 8;
    v15 >>= 8;
    if ( !v15 )
    {
      goto LABEL_6;
    }
  }
  v21 = *v11;
  v26 = *v11;
  v22 = v13;
  while ( 1 )
  {
    v25 = *((unsigned __int8 *)SidHashByteToIndexLookupTable + (unsigned __int8)v20);
    v23 = v21 + 16LL * (unsigned int)(v22 + v25);
    if ( **(_WORD **)v23 == v12 )
    {
      break;
    }
LABEL_24:
    v20 = v28 ^ (1 << v25);
    v22 = v13;
    v28 = v20;
    if ( !(_BYTE)v20 )
    {
      goto LABEL_25;
    }
  }
  if ( memcmp(v7, *(const void **)v23, v14) )
  {
    v14 = v27;
    v21 = v26;
    goto LABEL_24;
  }
LABEL_14:
  if ( !a5 && v23 == *v11 && ((*(_DWORD *)(v23 + 8) & 0x10) == 0 || a4) )
  {
    return 1;
  }
  v24 = *(_DWORD *)(v23 + 8);
  return (v24 & 4) != 0 || a4 && (v24 & 0x10) != 0;
}
