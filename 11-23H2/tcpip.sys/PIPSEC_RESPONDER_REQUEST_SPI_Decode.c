/*
 * XREFs of PIPSEC_RESPONDER_REQUEST_SPI_Decode
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PIPSEC_RESPONDER_REQUEST_SPI_Decode(__int64 a1, __int64 a2)
{
  __int64 v3; // [rsp+20h] [rbp-18h]

  LODWORD(v3) = 4;
  return NdrMesTypeDecode3(a1, (__int64)&unk_1C01F67D0, (__int64)&off_1C01E2908, (__int64)&off_1C021D798, v3, a2);
}
