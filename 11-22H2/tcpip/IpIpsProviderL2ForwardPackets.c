/*
 * XREFs of IpIpsProviderL2ForwardPackets @ 0x1C01943C0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_S @ 0x1C0169CC4 (WPP_SF_S.c)
 *     IppAllocateIpsPacketChain @ 0x1C01952B8 (IppAllocateIpsPacketChain.c)
 *     IppIpsProviderDropPackets @ 0x1C01974C4 (IppIpsProviderDropPackets.c)
 */

PDEVICE_OBJECT *__fastcall IpIpsProviderL2ForwardPackets(__int64 a1, __int64 a2, __int64 a3, char a4, __int128 *a5)
{
  __int64 IpsPacketChain; // rax
  PDEVICE_OBJECT *result; // rax
  __int128 v11; // xmm0

  IpsPacketChain = IppAllocateIpsPacketChain(a2);
  if ( !IpsPacketChain )
    return (PDEVICE_OBJECT *)IppIpsProviderDropPackets(a1, a2, a3, 3, -536854157);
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
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    return (PDEVICE_OBJECT *)WPP_SF_S(
                               *((_QWORD *)WPP_GLOBAL_Control + 3),
                               0x32u,
                               (__int64)&WPP_464668ba7d653b9ed0123a206489d07d_Traceguids,
                               (const wchar_t *)(a1 + 28));
  }
  return result;
}
