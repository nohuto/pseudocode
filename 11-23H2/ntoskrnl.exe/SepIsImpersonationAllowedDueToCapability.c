/*
 * XREFs of SepIsImpersonationAllowedDueToCapability
 * Callers:
 *     SeTokenCanImpersonate
 * Callees:
 *     RtlEqualSid
 *     RtlIsMultiSessionSku
 *     SepCheckCapabilities
 *     SepSidInToken
 *     SepSidInTokenSidHash
 *     SeTokenIsRestricted
 */

BOOLEAN __fastcall SepIsImpersonationAllowedDueToCapability(__int64 Token, __int64 a2)
{
  bool v2; // si
  BOOLEAN result; // al
  bool v6; // bp
  bool v7; // bp
  char v8; // al
  bool v9; // bp
  char v10; // cl
  __int64 v11; // r9
  bool v12; // sf
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0;
  if ( *(_DWORD *)(a2 + 120) != *(_DWORD *)(Token + 120)
    || (*(_DWORD *)(*(_QWORD *)(a2 + 216) + 32LL) & 0x10) != 0
    || RtlIsMultiSessionSku() )
  {
    return 0;
  }
  v6 = SepSidInToken(Token, 0LL, (unsigned __int8 *)SeDefaultAccountAliasSid, 0, 0, 0);
  if ( v6 )
  {
    if ( SeTokenIsRestricted((PACCESS_TOKEN)Token) )
    {
      v6 = SepSidInToken(Token, 0LL, (unsigned __int8 *)SeDefaultAccountAliasSid, 0, 1, 0);
    }
    v2 = v6;
  }
  if ( SepAllowSessionImpersonationCap && (*(_DWORD *)(Token + 200) & 0x4000) == 0 )
  {
    v7 = SepSidInToken(Token, 0LL, (unsigned __int8 *)SeSessionImpersonationCapabilityGroupSid, 0, 0, 0);
    if ( v7 )
    {
      if ( SeTokenIsRestricted((PACCESS_TOKEN)Token) )
      {
        v7 = SepSidInToken(Token, 0LL, (unsigned __int8 *)SeSessionImpersonationCapabilityGroupSid, 0, 1, 0);
      }
      if ( v7 )
      {
        return 1;
      }
    }
    v8 = v7;
    if ( v2 )
    {
      v8 = 1;
    }
    if ( v8 )
    {
      return 1;
    }
  }
  if ( (*(_DWORD *)(a2 + 200) & 0x4000) == 0 )
  {
    return 0;
  }
  v9 = SepSidInToken(Token, 0LL, (unsigned __int8 *)SeConstrainedImpersonationCapabilityGroupSid, 0, 0, 0);
  if ( v9 )
  {
    if ( SeTokenIsRestricted((PACCESS_TOKEN)Token) )
    {
      v9 = SepSidInToken(Token, 0LL, (unsigned __int8 *)SeConstrainedImpersonationCapabilityGroupSid, 0, 1, 0);
    }
    if ( v9 )
    {
      goto LABEL_27;
    }
  }
  v10 = v9;
  if ( v2 )
  {
    v10 = 1;
  }
  if ( v10 )
  {
LABEL_27:
    if ( (*(_DWORD *)(Token + 200) & 0x4000) == 0 )
    {
      return 1;
    }
  }
  result = SepSidInTokenSidHash(
             (_DWORD *)(Token + 808),
             0LL,
             (unsigned __int8 *)SeConstrainedImpersonationCapabilitySid,
             0,
             1,
             0);
  LOBYTE(v13) = result;
  if ( result )
  {
    v12 = (int)SepCheckCapabilities(
                 (PACCESS_TOKEN)Token,
                 *(_DWORD *)(a2 + 800),
                 *(PSID **)(a2 + 792),
                 v11,
                 (char *)&v13) < 0;
    result = v13;
    if ( !v12 && !(_BYTE)v13 )
    {
      return RtlEqualSid(*(PSID *)(Token + 784), *(PSID *)(a2 + 784));
    }
  }
  return result;
}
