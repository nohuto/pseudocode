/*
 * XREFs of SepReconcileTrustSidWithProcessProtection
 * Callers:
 *     SeCreateClientSecurity
 *     SeCreateClientSecurityEx
 * Callees:
 *     RtlSidDominatesForTrust
 *     SepSidFromProcessProtection
 */

NTSTATUS __fastcall SepReconcileTrustSidWithProcessProtection(__int64 a1, _BYTE *a2, _BYTE *a3, _QWORD *a4)
{
  PSID v5; // rdi
  PSID v6; // r10
  NTSTATUS result; // eax
  _QWORD *v8; // r11
  BOOLEAN DominatesTrust; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0;
  *a4 = 0LL;
  DominatesTrust = 0;
  v5 = SepSidFromProcessProtection(a2);
  result = RtlSidDominatesForTrust(v5, v6, &DominatesTrust);
  if ( !DominatesTrust )
  {
    *a3 = 1;
    *v8 = v5;
  }
  return result;
}
