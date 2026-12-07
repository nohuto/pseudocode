/*
 * XREFs of NdisImmediateWritePortUshort
 * Callers:
 *     <none>
 * Callees:
 *     ndisImmediateReadWritePort
 */

void __fastcall NdisImmediateWritePortUshort(__int64 a1, ULONG a2, __int16 a3)
{
  __int16 v3; // [rsp+50h] [rbp+18h] BYREF

  v3 = a3;
  ndisImmediateReadWritePort(a1, a2, (unsigned __int8 *)&v3, 2u, 0);
}
