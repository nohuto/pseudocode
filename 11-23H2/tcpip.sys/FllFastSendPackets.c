/*
 * XREFs of FllFastSendPackets
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FllFastSendPackets(__int64 a1, __int64 a2, __int64 *a3)
{
  *(_DWORD *)(*a3 + 140) = -1073741252;
  return NetioDereferenceNetBufferList(*a3, a2);
}
