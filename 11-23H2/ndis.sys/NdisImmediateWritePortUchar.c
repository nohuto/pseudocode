/*
 * XREFs of NdisImmediateWritePortUchar
 * Callers:
 *     <none>
 * Callees:
 *     ndisImmediateReadWritePort
 */

void __fastcall NdisImmediateWritePortUchar(__int64 a1, ULONG a2, unsigned __int8 a3)
{
  unsigned __int8 v3; // [rsp+50h] [rbp+18h] BYREF

  v3 = a3;
  ndisImmediateReadWritePort(a1, a2, &v3, 1u, 0);
}
