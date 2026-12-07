/*
 * XREFs of IpIpsProviderForwardPackets
 * Callers:
 *     <none>
 * Callees:
 *     IppAllocateIpsPacketChain
 *     IppInjectIpsPackets
 *     IppIpsProviderDropPackets
 *     IppReferenceAddressPrimitive
 *     WPP_SF_S
 */

void __fastcall IpIpsProviderForwardPackets(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5)
{
  __int64 IpsPacketChain; // rax
  __int64 v10; // r9
  __int64 v11; // rdx

  if ( *(_DWORD *)a2 == 1767067721 )
  {
    IppInjectIpsPackets(a1, a2, a3, 1, a4, a5);
  }
  else
  {
    IpsPacketChain = IppAllocateIpsPacketChain(a2);
    v10 = IpsPacketChain;
    if ( IpsPacketChain )
    {
      *(_BYTE *)IpsPacketChain = 0;
      *(_QWORD *)(IpsPacketChain + 8) = *(_QWORD *)(a3 + 8);
      *(_QWORD *)(IpsPacketChain + 16) = *(_QWORD *)(a3 + 16);
      *(_QWORD *)(IpsPacketChain + 24) = a1;
      *(_DWORD *)(IpsPacketChain + 48) = 1;
      *(_QWORD *)(IpsPacketChain + 32) = a5;
      *(_BYTE *)(IpsPacketChain + 52) = 0;
      if ( a5 && (a4 & 4) == 0 )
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
      v11 = *(_QWORD *)(a2 + 24) + 56LL * *(unsigned __int16 *)(a2 + 32);
      *(_BYTE *)(v10 + 52) ^= (*(_BYTE *)(v10 + 52) ^ (*(_BYTE *)(v11 + 52) | a4)) & 1;
      *(_BYTE *)(v10 + 52) = a4 & 4 | *(_BYTE *)(v10 + 52) & 0xF9 | (*(_BYTE *)(v11 + 52) | a4) & 2;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 5u
        && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
      {
        WPP_SF_S(
          WPP_GLOBAL_Control->Logger,
          0x31u,
          (__int64)&WPP_464668ba7d653b9ed0123a206489d07d_Traceguids,
          (const wchar_t *)(a1 + 28));
      }
    }
    else
    {
      IppIpsProviderDropPackets(a1, a2, a3, 3, -536854158);
    }
  }
}
