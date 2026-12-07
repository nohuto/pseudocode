/*
 * XREFs of IppCreateClonePacketForForwarding
 * Callers:
 *     IppForwardMulticastPackets
 * Callees:
 *     IppCreateStrongClonePacket
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppParseHeaderIntoPacket
 *     McTemplateK0z_EtwWriteTransfer
 */

char *__fastcall IppCreateClonePacketForForwarding(__int64 a1, int *a2)
{
  char *StrongClonePacket; // rax
  __int64 v4; // r8
  char *v5; // rbx
  char *result; // rax
  _DWORD *v7; // rcx

  StrongClonePacket = (char *)IppCreateStrongClonePacket(a1);
  v5 = StrongClonePacket;
  if ( StrongClonePacket )
  {
    IppParseHeaderIntoPacket(a2, StrongClonePacket);
    if ( v5[176] < 0 )
    {
      v7 = (_DWORD *)*((_QWORD *)v5 + 26);
      if ( *v7 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v7);
      }
      else if ( *v7 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v7);
      }
    }
    *((_QWORD *)v5 + 26) = 0LL;
    result = v5;
    v5[176] &= ~0x80u;
  }
  else
  {
    if ( unk_1C0222703 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v4,
        L"strong clone packet for forwarding (IPNG)");
    }
    return 0LL;
  }
  return result;
}
