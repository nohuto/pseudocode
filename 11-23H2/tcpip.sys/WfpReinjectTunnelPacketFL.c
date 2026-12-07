/*
 * XREFs of WfpReinjectTunnelPacketFL
 * Callers:
 *     IppInspectQueryRealNextHopInterfaceComplete
 *     WfpDiscoverPhysicalNexthopInterfaceComplete
 * Callees:
 *     IppInspectForwardedPacket
 *     IppInspectInjectForward
 *     memset
 *     WfpRaiseIrqlToDispatchLevel
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpReinjectTunnelPacketFL(__int64 a1)
{
  unsigned int v2; // edi
  char v3; // si
  KIRQL v4; // r14
  int v5; // eax
  __int64 v6; // rcx
  _DWORD *v7; // rcx
  __int64 v9[12]; // [rsp+38h] [rbp-9h] BYREF

  v2 = 0;
  memset(v9, 0, 0x58uLL);
  v3 = 0;
  v9[0] = *(_QWORD *)(a1 + 136);
  v4 = 0;
  LODWORD(v9[1]) = *(_DWORD *)(a1 + 144);
  BYTE4(v9[1]) = *(_BYTE *)(a1 + 164);
  v9[2] = *(_QWORD *)(a1 + 152);
  LODWORD(v9[3]) = *(_DWORD *)(a1 + 160);
  BYTE4(v9[3]) = *(_BYTE *)(a1 + 165);
  v9[4] = a1 + 166;
  v9[5] = a1 + 52;
  LODWORD(v9[6]) = *(_DWORD *)(a1 + 184);
  v9[7] = *(_QWORD *)a1;
  v9[8] = *(_QWORD *)(a1 + 72);
  if ( KeGetCurrentIrql() != 2 )
  {
    v4 = WfpRaiseIrqlToDispatchLevel();
    v3 = 1;
  }
  v5 = IppInspectForwardedPacket(*(_DWORD *)(a1 + 48), v9);
  if ( v5 )
  {
    if ( v5 != 3 )
    {
      v2 = WfpReportSysErrorAsNtStatus(v6, "WfpReinjectTunnelPacketFL", -1073741285);
    }
  }
  else
  {
    IppInspectInjectForward(
      *(_DWORD *)(a1 + 48),
      *(_DWORD *)(a1 + 80),
      *(_DWORD *)(*(_QWORD *)(a1 + 152) + 8LL),
      1,
      *(_QWORD *)(a1 + 72));
    *(_QWORD *)(a1 + 72) = 0LL;
  }
  if ( v3 )
  {
    if ( gWfpPerProContext )
    {
      v7 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( (unsigned int)(*v7 - 4) <= 1 )
      {
        *v7 = 0;
      }
    }
    KeLowerIrql(v4);
  }
  return v2;
}
