/*
 * XREFs of PktMonClientAddEdge
 * Callers:
 *     ndisPktMonFilterRegister
 *     ndisPktMonMiniportRegister
 *     ndisPktMonOpenRegister
 * Callees:
 *     MediaTypeToPacketType
 *     PktMonClientAddEdgeEx
 */

__int64 __fastcall PktMonClientAddEdge(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, _QWORD *a6)
{
  int v6; // eax
  __int64 v7; // r9
  __int64 v8; // r10

  v6 = MediaTypeToPacketType(a5);
  return PktMonClientAddEdgeEx(v8, v7, (__int64)a6, v7, v6, a6);
}
