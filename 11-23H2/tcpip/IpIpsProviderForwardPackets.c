/*
 * XREFs of IpIpsProviderForwardPackets @ 0x1C0194EE0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_S @ 0x1C016A934 (WPP_SF_S.c)
 *     IppReferenceAddressPrimitive @ 0x1C017FC3C (IppReferenceAddressPrimitive.c)
 *     IppAllocateIpsPacketChain @ 0x1C0196018 (IppAllocateIpsPacketChain.c)
 *     IppInjectIpsPackets @ 0x1C01965BC (IppInjectIpsPackets.c)
 *     IppIpsProviderDropPackets @ 0x1C0198224 (IppIpsProviderDropPackets.c)
 */

PDEVICE_OBJECT *__fastcall IpIpsProviderForwardPackets(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  char v5; // bp
  PDEVICE_OBJECT *result; // rax
  __int64 IpsPacketChain; // rax
  __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // [rsp+20h] [rbp-18h]

  v5 = a4;
  if ( *(_DWORD *)a2 == 1767067721 )
  {
    v13 = a4;
    LOBYTE(a4) = 1;
    return (PDEVICE_OBJECT *)IppInjectIpsPackets(a1, a2, a3, a4, v13, a5);
  }
  else
  {
    IpsPacketChain = IppAllocateIpsPacketChain(a2);
    v11 = IpsPacketChain;
    if ( IpsPacketChain )
    {
      *(_BYTE *)IpsPacketChain = 0;
      *(_QWORD *)(IpsPacketChain + 8) = *(_QWORD *)(a3 + 8);
      *(_QWORD *)(IpsPacketChain + 16) = *(_QWORD *)(a3 + 16);
      *(_QWORD *)(IpsPacketChain + 24) = a1;
      *(_DWORD *)(IpsPacketChain + 48) = 1;
      *(_QWORD *)(IpsPacketChain + 32) = a5;
      *(_BYTE *)(IpsPacketChain + 52) = 0;
      if ( a5 && (v5 & 4) == 0 )
      {
        if ( *(_DWORD *)a5 == 1634496585 )
        {
          IppReferenceAddressPrimitive(a5);
        }
        else if ( *(_DWORD *)a5 == 1701736521 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(a5 + 4));
        }
      }
      v12 = *(_QWORD *)(a2 + 24) + 56LL * *(unsigned __int16 *)(a2 + 32);
      *(_BYTE *)(v11 + 52) ^= (*(_BYTE *)(v11 + 52) ^ (*(_BYTE *)(v12 + 52) | v5)) & 1;
      *(_BYTE *)(v11 + 52) = v5 & 4 | *(_BYTE *)(v11 + 52) & 0xF9 | (*(_BYTE *)(v12 + 52) | v5) & 2;
      result = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
      {
        return (PDEVICE_OBJECT *)WPP_SF_S(
                                   *((_QWORD *)WPP_GLOBAL_Control + 3),
                                   0x31u,
                                   (__int64)&WPP_464668ba7d653b9ed0123a206489d07d_Traceguids,
                                   (const wchar_t *)(a1 + 28));
      }
    }
    else
    {
      return (PDEVICE_OBJECT *)IppIpsProviderDropPackets(a1, a2, a3, 3, -536854158);
    }
  }
  return result;
}
