/*
 * XREFs of IpIpsProviderL2ForwardPackets
 * Callers:
 *     <none>
 * Callees:
 *     IppAllocateIpsPacketChain
 *     IppIpsProviderDropPackets
 *     WPP_SF_S
 */

WPP_TRACE_CONTROL_BLOCK **__fastcall IpIpsProviderL2ForwardPackets(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        __int128 *a5)
{
  __int64 IpsPacketChain; // rax
  WPP_TRACE_CONTROL_BLOCK **result; // rax
  __int128 v11; // xmm0

  IpsPacketChain = IppAllocateIpsPacketChain(a2);
  if ( !IpsPacketChain )
  {
    return (WPP_TRACE_CONTROL_BLOCK **)IppIpsProviderDropPackets(a1, a2, a3, 3, -536854157);
  }
  *(_BYTE *)IpsPacketChain = 0;
  *(_QWORD *)(IpsPacketChain + 8) = *(_QWORD *)(a3 + 8);
  *(_QWORD *)(IpsPacketChain + 16) = *(_QWORD *)(a3 + 16);
  *(_QWORD *)(IpsPacketChain + 24) = a1;
  *(_DWORD *)(IpsPacketChain + 48) = 2;
  v11 = *a5;
  *(_BYTE *)(IpsPacketChain + 52) = 0;
  *(_OWORD *)(IpsPacketChain + 32) = v11;
  *(_BYTE *)(IpsPacketChain + 52) = a4 & 4 | (2 * (a4 & 8)) | ~((2 * ((a4 & 2) == 0)) & ~*(_BYTE *)(*(_QWORD *)(a2 + 24)
                                                                                                  + 56LL * *(unsigned __int16 *)(a2 + 32)
                                                                                                  + 52)) & 2;
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 5u
    && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
  {
    return (WPP_TRACE_CONTROL_BLOCK **)WPP_SF_S(
                                         WPP_GLOBAL_Control->Logger,
                                         0x32u,
                                         (__int64)&WPP_464668ba7d653b9ed0123a206489d07d_Traceguids,
                                         (const wchar_t *)(a1 + 28));
  }
  return result;
}
