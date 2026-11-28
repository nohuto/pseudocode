/*
 * XREFs of IpIpsProviderForwardPackets @ 0x1C0186710
 * Callers:
 *     <none>
 * Callees:
 *     Feature_3739312440__private_IsEnabled @ 0x1C00C84DC (Feature_3739312440__private_IsEnabled.c)
 *     WPP_SF_S @ 0x1C015B6B8 (WPP_SF_S.c)
 *     IppReferenceAddressPrimitive @ 0x1C0171574 (IppReferenceAddressPrimitive.c)
 *     IppAllocateIpsPacketChain @ 0x1C01878D8 (IppAllocateIpsPacketChain.c)
 *     IppInjectIpsPackets @ 0x1C0188518 (IppInjectIpsPackets.c)
 *     IppIpsProviderDropPackets @ 0x1C0189E50 (IppIpsProviderDropPackets.c)
 */

PDEVICE_OBJECT *__fastcall IpIpsProviderForwardPackets(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  char v5; // r14
  PDEVICE_OBJECT *result; // rax
  __int64 IpsPacketChain; // rax
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v14; // [rsp+20h] [rbp-18h]

  v5 = a4;
  if ( *(_DWORD *)a2 == 1767067721 )
  {
    v14 = a4;
    LOBYTE(a4) = 1;
    return (PDEVICE_OBJECT *)IppInjectIpsPackets(a1, a2, a3, a4, v14, a5);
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
      *(_QWORD *)(IpsPacketChain + 32) = a5;
      *(_QWORD *)(IpsPacketChain + 24) = a1;
      *(_DWORD *)(IpsPacketChain + 48) = 1;
      *(_BYTE *)(IpsPacketChain + 52) = 0;
      if ( (unsigned int)Feature_3739312440__private_IsEnabled() )
      {
        v12 = *(_QWORD *)(v11 + 32);
        if ( v12 )
        {
          if ( (v5 & 4) == 0 )
          {
            if ( *(_DWORD *)v12 == 1634496585 )
            {
              IppReferenceAddressPrimitive(v12);
            }
            else if ( *(_DWORD *)v12 == 1701736521 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v12 + 4));
            }
          }
        }
      }
      v13 = *(_QWORD *)(a2 + 24) + 56LL * *(unsigned __int16 *)(a2 + 32);
      *(_BYTE *)(v11 + 52) ^= (*(_BYTE *)(v11 + 52) ^ (v5 | *(_BYTE *)(v13 + 52))) & 1;
      *(_BYTE *)(v11 + 52) = v5 & 4 | *(_BYTE *)(v11 + 52) & 0xF9 | (v5 | *(_BYTE *)(v13 + 52)) & 2;
      result = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
      {
        return (PDEVICE_OBJECT *)WPP_SF_S(
                                   *((_QWORD *)WPP_GLOBAL_Control + 3),
                                   0x31u,
                                   (__int64)&WPP_ce6cac58a7203cdce338fe7b59313b37_Traceguids,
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
