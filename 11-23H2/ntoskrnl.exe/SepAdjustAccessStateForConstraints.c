/*
 * XREFs of SepAdjustAccessStateForConstraints
 * Callers:
 *     CmpSetAccessStateForBackupRestore
 *     SeAdjustAccessStateForAccessConstraints
 *     SeAdjustAccessStateForTrustLabel
 * Callees:
 *     RtlSidDominatesForTrust
 *     SeGetTrustLabelAce
 *     SepFilterCheck
 *     SepLocateTokenTrustLevel
 */

__int64 __fastcall SepAdjustAccessStateForConstraints(__int64 a1, __int64 a2, char a3, PACCESS_STATE a4)
{
  __int64 result; // rax
  int v5; // ebx
  int v6; // esi
  int v10; // ebp
  int v11; // eax
  int v12; // r12d
  PACCESS_TOKEN ClientToken; // r8
  __int64 TrustLabelAce; // rax
  __int64 v15; // r14
  int v16; // ebx
  int v17; // r12d
  void *v18; // r15
  void *TokenTrustLevel; // rax
  ULONG Flags; // ecx
  __int64 v21; // [rsp+30h] [rbp-38h] BYREF
  BOOLEAN DominatesTrust; // [rsp+88h] [rbp+20h] BYREF

  result = a4->Flags;
  v5 = 0;
  DominatesTrust = 0;
  v6 = -1;
  v21 = 0LL;
  v10 = -1;
  if ( (result & 6) != 0 )
  {
    v11 = *(_DWORD *)(a1 + 68);
    if ( v11 == 1 )
    {
      v5 = 17957001;
      v12 = 18809110;
    }
    else if ( v11 == 256 )
    {
      v5 = 16908313;
      v12 = 17760262;
    }
    else
    {
      v12 = 0;
    }
    ClientToken = a4->SubjectSecurityContext.ClientToken;
    if ( !ClientToken )
    {
      ClientToken = a4->SubjectSecurityContext.PrimaryToken;
    }
    SepFilterCheck(a2, 0LL, (__int64)ClientToken, 1, (int *)&v21);
    if ( BYTE4(v21) && a3 )
    {
      v6 = v21;
    }
    TrustLabelAce = SeGetTrustLabelAce(a2);
    v15 = TrustLabelAce;
    if ( TrustLabelAce )
    {
      v18 = (void *)(TrustLabelAce + 8);
      if ( TrustLabelAce == -8
        || (TokenTrustLevel = (void *)SepLocateTokenTrustLevel(&a4->SubjectSecurityContext),
            RtlSidDominatesForTrust(TokenTrustLevel, v18, &DominatesTrust),
            !DominatesTrust) )
      {
        v10 = *(_DWORD *)(v15 + 4);
      }
    }
    result = ~(v6 & (unsigned int)v10);
    v16 = result & v5;
    v17 = result & v12;
    if ( v10 != -1 || v6 != -1 )
    {
      Flags = a4->Flags;
      result = a4->PreviouslyGrantedAccess;
      if ( (Flags & 2) != 0 )
      {
        result = ~v16 & (unsigned int)result;
      }
      if ( (Flags & 4) != 0 )
      {
        result = ~v17 & (unsigned int)result;
      }
      a4->PreviouslyGrantedAccess = result;
    }
  }
  return result;
}
