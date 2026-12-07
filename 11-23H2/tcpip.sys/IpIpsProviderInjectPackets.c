/*
 * XREFs of IpIpsProviderInjectPackets
 * Callers:
 *     <none>
 * Callees:
 *     IppAllocateIpsPacketChain
 *     IppIpsProviderDropPackets
 *     WPP_SF_S
 */

WPP_TRACE_CONTROL_BLOCK **__fastcall IpIpsProviderInjectPackets(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        char a5,
        __int64 a6)
{
  __int64 IpsPacketChain; // rax
  WPP_TRACE_CONTROL_BLOCK **result; // rax

  IpsPacketChain = IppAllocateIpsPacketChain(a2);
  if ( !IpsPacketChain )
  {
    return (WPP_TRACE_CONTROL_BLOCK **)IppIpsProviderDropPackets(a1, a2, a6, 3, -536854156);
  }
  *(_BYTE *)IpsPacketChain = 0;
  *(_QWORD *)(IpsPacketChain + 8) = *(_QWORD *)(a6 + 8);
  *(_QWORD *)(IpsPacketChain + 16) = *(_QWORD *)(a6 + 16);
  *(_QWORD *)(IpsPacketChain + 24) = a1;
  *(_BYTE *)(IpsPacketChain + 52) = 32 * (a5 & 1);
  *(_DWORD *)(IpsPacketChain + 48) = 3;
  *(_DWORD *)(IpsPacketChain + 32) = a3;
  *(_DWORD *)(IpsPacketChain + 36) = a4;
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 5u
    && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
  {
    return (WPP_TRACE_CONTROL_BLOCK **)WPP_SF_S(
                                         WPP_GLOBAL_Control->Logger,
                                         0x33u,
                                         (__int64)&WPP_464668ba7d653b9ed0123a206489d07d_Traceguids,
                                         (const wchar_t *)(a1 + 28));
  }
  return result;
}
