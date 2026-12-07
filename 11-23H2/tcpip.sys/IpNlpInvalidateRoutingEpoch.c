/*
 * XREFs of IpNlpInvalidateRoutingEpoch
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall IpNlpInvalidateRoutingEpoch(__int64 a1)
{
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 20));
}
