/*
 * XREFs of SepGetDefaultsSubjectContext
 * Callers:
 *     RtlpSetSecurityObject
 * Callees:
 *     SepLocateTokenIntegrity
 *     SepLocateTokenTrustLevel
 */

__int64 __fastcall SepGetDefaultsSubjectContext(
        struct _SECURITY_SUBJECT_CONTEXT *a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4,
        _QWORD *a5,
        _QWORD *a6,
        __int64 *a7,
        _QWORD *a8)
{
  _QWORD *ClientToken; // r11
  __int64 v9; // rax
  __int64 v10; // rdx
  _QWORD *PrimaryToken; // r8
  _QWORD *TokenIntegrity; // rax
  SECURITY_SUBJECT_CONTEXT *v13; // r10
  __int64 result; // rax

  ClientToken = a1->ClientToken;
  if ( !a1->ClientToken )
  {
    ClientToken = a1->PrimaryToken;
  }
  v9 = ClientToken[21];
  *a2 = *(_QWORD *)(ClientToken[19] + 16LL * *((unsigned int *)ClientToken + 36));
  v10 = ClientToken[23];
  *a3 = v9;
  PrimaryToken = a1->PrimaryToken;
  *a8 = v10;
  *a4 = *(_QWORD *)(PrimaryToken[19] + 16LL * *((unsigned int *)PrimaryToken + 36));
  *a5 = PrimaryToken[21];
  TokenIntegrity = (_QWORD *)SepLocateTokenIntegrity((__int64)ClientToken);
  if ( TokenIntegrity )
  {
    *a6 = *TokenIntegrity;
  }
  else
  {
    *a6 = SepDefaultMandatorySid;
  }
  result = SepLocateTokenTrustLevel(v13);
  *a7 = result;
  return result;
}
