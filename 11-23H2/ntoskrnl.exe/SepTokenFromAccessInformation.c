/*
 * XREFs of SepTokenFromAccessInformation
 * Callers:
 *     SeAccessCheckFromState
 *     SeQuerySecurityAttributesTokenAccessInformation
 *     SeTokenFromAccessInformation
 * Callees:
 *     memset
 *     RtlSidHashInitialize
 */

__int64 __fastcall SepTokenFromAccessInformation(PTOKEN_ACCESS_INFORMATION a1, __int64 a2)
{
  _TOKEN_TYPE TokenType; // eax
  _TOKEN_PRIVILEGES *Privileges; // rcx
  unsigned int v6; // edi
  ULONG PrivilegeCount; // eax
  ULONG *p_Attributes; // rcx
  __int64 v9; // r8
  int v10; // edx
  void *PackageSid; // rax
  void *TrustLevelSid; // rax
  unsigned int Flags; // eax
  unsigned int v14; // edx
  _DWORD *v15; // rcx
  __int64 result; // rax

  memset((void *)a2, 0, 0x498uLL);
  *(_LUID *)(a2 + 24) = a1->AuthenticationId;
  TokenType = a1->TokenType;
  *(_DWORD *)(a2 + 192) = TokenType;
  if ( TokenType == TokenImpersonation )
  {
    *(_DWORD *)(a2 + 196) = a1->ImpersonationLevel;
  }
  Privileges = a1->Privileges;
  v6 = 0;
  PrivilegeCount = Privileges->PrivilegeCount;
  *(_QWORD *)(a2 + 64) = 0LL;
  *(_QWORD *)(a2 + 72) = 0LL;
  *(_QWORD *)(a2 + 80) = 0LL;
  if ( PrivilegeCount )
  {
    p_Attributes = &Privileges->Privileges[0].Attributes;
    v9 = PrivilegeCount;
    do
    {
      v10 = *(p_Attributes - 2);
      if ( (unsigned int)(v10 - 2) <= 0x22 )
      {
        *(_QWORD *)(a2 + 64) |= 1LL << v10;
        if ( (*p_Attributes & 2) != 0 )
        {
          *(_QWORD *)(a2 + 72) |= 1LL << v10;
        }
        if ( (*p_Attributes & 1) != 0 )
        {
          *(_QWORD *)(a2 + 80) |= 1LL << v10;
        }
      }
      p_Attributes += 3;
      --v9;
    }
    while ( v9 );
  }
  *(_DWORD *)(a2 + 124) = a1->SidHash->SidCount;
  *(_QWORD *)(a2 + 152) = a1->SidHash->SidAttr;
  RtlSidHashInitialize(a1->SidHash->SidAttr, a1->SidHash->SidCount, (PSID_AND_ATTRIBUTES_HASH)(a2 + 232));
  *(_DWORD *)(a2 + 128) = a1->RestrictedSidHash->SidCount;
  *(_QWORD *)(a2 + 160) = a1->RestrictedSidHash->SidAttr;
  RtlSidHashInitialize(
    a1->RestrictedSidHash->SidAttr,
    a1->RestrictedSidHash->SidCount,
    (PSID_AND_ATTRIBUTES_HASH)(a2 + 504));
  *(_DWORD *)(a2 + 800) = a1->CapabilitiesHash->SidCount;
  *(_QWORD *)(a2 + 792) = a1->CapabilitiesHash->SidAttr;
  RtlSidHashInitialize(
    a1->CapabilitiesHash->SidAttr,
    a1->CapabilitiesHash->SidCount,
    (PSID_AND_ATTRIBUTES_HASH)(a2 + 808));
  PackageSid = a1->PackageSid;
  if ( PackageSid )
  {
    *(_QWORD *)(a2 + 784) = PackageSid;
  }
  TrustLevelSid = a1->TrustLevelSid;
  if ( TrustLevelSid )
  {
    *(_QWORD *)(a2 + 1104) = TrustLevelSid;
  }
  Flags = a1->Flags;
  v14 = *(_DWORD *)(a2 + 124);
  *(_DWORD *)(a2 + 208) = -1;
  *(_DWORD *)(a2 + 200) = Flags;
  *(_DWORD *)(a2 + 212) = a1->MandatoryPolicy.Policy;
  if ( v14 )
  {
    v15 = (_DWORD *)(*(_QWORD *)(a2 + 152) + 8LL);
    do
    {
      if ( (*v15 & 0x40) != 0 && *(_DWORD *)(a2 + 208) == -1 )
      {
        *(_DWORD *)(a2 + 208) = v6;
      }
      ++v6;
      v15 += 4;
    }
    while ( v6 < v14 );
  }
  result = (__int64)a1->SecurityAttributes;
  *(_QWORD *)(a2 + 776) = result;
  return result;
}
