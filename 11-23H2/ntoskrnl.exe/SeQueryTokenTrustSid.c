/*
 * XREFs of SeQueryTokenTrustSid
 * Callers:
 *     PsImpersonateClient
 * Callees:
 *     <none>
 */

__int64 __fastcall SeQueryTokenTrustSid(__int64 a1)
{
  return *(_QWORD *)(a1 + 1104);
}
