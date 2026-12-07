/*
 * XREFs of PORT_TRACKER_MESSAGE0_MARSHAL_Decode
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PORT_TRACKER_MESSAGE0_MARSHAL_Decode(__int64 a1, __int64 a2)
{
  __int64 v3; // [rsp+20h] [rbp-18h]

  LODWORD(v3) = 0;
  return NdrMesTypeDecode3(a1, (__int64)&unk_1C01F8CC0, (__int64)&off_1C01E2B00, (__int64)&off_1C021D7A8, v3, a2);
}
