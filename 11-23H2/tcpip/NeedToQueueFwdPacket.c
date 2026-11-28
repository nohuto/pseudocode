/*
 * XREFs of NeedToQueueFwdPacket @ 0x1C00DE388
 * Callers:
 *     WfpNlShimInspectForwardDatagram @ 0x1C0162C58 (WfpNlShimInspectForwardDatagram.c)
 * Callees:
 *     WfpIsInjectedByHandle @ 0x1C015EFDC (WfpIsInjectedByHandle.c)
 */

__int64 __fastcall NeedToQueueFwdPacket(int a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  bool v4; // zf
  HANDLE v5; // rcx

  if ( (gWfpPacketQueue & 2) == 0 )
    return 0LL;
  v2 = 0;
  if ( *(_BYTE *)(a2 + 12) || *(_BYTE *)(a2 + 72) )
    return 0LL;
  v3 = *(_QWORD *)(a2 + 64);
  v4 = (a1 & 0xFFFFFFFB) == 0;
  v5 = qword_1C021FD28;
  if ( !v4 )
    v5 = qword_1C021FD38;
  LOBYTE(v2) = (unsigned __int8)WfpIsInjectedByHandle(v5, v3) == 0;
  return v2;
}
