/*
 * XREFs of IppCreateCopyPacketForForwarding @ 0x1C018CE0C
 * Callers:
 *     IppCreateMfeForPacket @ 0x1C018CFE4 (IppCreateMfeForPacket.c)
 *     IppForwardMulticastPackets @ 0x1C018D364 (IppForwardMulticastPackets.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C00684CC (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppParseHeaderIntoPacket @ 0x1C0182530 (IppParseHeaderIntoPacket.c)
 *     IppStrongCopyPacket @ 0x1C0182600 (IppStrongCopyPacket.c)
 */

PSLIST_ENTRY __fastcall IppCreateCopyPacketForForwarding(__int64 a1, int *a2)
{
  PSLIST_ENTRY v3; // rax
  __int64 v4; // r8
  PSLIST_ENTRY v5; // rbx
  PSLIST_ENTRY result; // rax
  _SLIST_ENTRY *Next; // rcx

  v3 = IppStrongCopyPacket(a1);
  v5 = v3;
  if ( v3 )
  {
    IppParseHeaderIntoPacket(a2, v3);
    if ( SLOBYTE(v5[11].Next) < 0 )
    {
      Next = v5[13].Next;
      if ( LODWORD(Next->Next) == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)Next);
      }
      else if ( LODWORD(Next->Next) == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)Next);
      }
    }
    v5[13].Next = 0LL;
    result = v5;
    LOBYTE(v5[11].Next) &= ~0x80u;
  }
  else
  {
    if ( byte_1C0219083 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v4,
        L"deep copy packet for forwarding (IPNG)");
    return 0LL;
  }
  return result;
}
