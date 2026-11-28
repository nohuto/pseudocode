/*
 * XREFs of SetSocketInfoAudit @ 0x1C0160418
 * Callers:
 *     MarshalInTransportLayerAuditV2 @ 0x1C01602E0 (MarshalInTransportLayerAuditV2.c)
 *     MarshalOutTransportLayerAuditV2 @ 0x1C0160394 (MarshalOutTransportLayerAuditV2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SetSocketInfoAudit(unsigned int *a1, __int16 a2, __int16 a3, __int64 a4)
{
  __int64 result; // rax

  if ( a3 == 2 )
  {
    *(_WORD *)a4 = 2;
    *(_WORD *)(a4 + 2) = a2;
    result = *a1;
    *(_DWORD *)(a4 + 4) = result;
  }
  else
  {
    result = 23LL;
    if ( a3 == 23 )
    {
      *(_WORD *)a4 = 23;
      *(_WORD *)(a4 + 2) = a2;
      *(_OWORD *)(a4 + 8) = *(_OWORD *)a1;
    }
  }
  return result;
}
