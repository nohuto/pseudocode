/*
 * XREFs of IndicateDropAuditNoDiscard
 * Callers:
 *     WfpTlShimInspectStreamPacket
 * Callees:
 *     IndicateDropAudit
 *     IndicateVetoAudit
 */

void __fastcall IndicateDropAuditNoDiscard(__int16 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  _DWORD v8[2]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v9; // [rsp+38h] [rbp-10h]

  v8[1] = 0;
  v8[0] = 2;
  v9 = *(_QWORD *)(a5 + 16);
  IndicateDropAudit(a1, a2, a3, v8, *(_QWORD *)(a3 + 504));
  if ( (*(_DWORD *)(a5 + 32) & 0x10000000) != 0 )
  {
    IndicateVetoAudit(a1, a2, a3, (__int64)v8);
  }
}
