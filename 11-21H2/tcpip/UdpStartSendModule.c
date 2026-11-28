/*
 * XREFs of UdpStartSendModule @ 0x1C00C5BA0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 UdpStartSendModule()
{
  unsigned int v0; // ebx
  __int64 v1; // r8
  __int64 v2; // rcx
  __int64 v3; // rdx

  v0 = -1073741801;
  qword_1C0219AE0 = NetioAllocateNetBufferMdlAndDataPool(80LL, 1649296469LL);
  v2 = qword_1C0219AE0;
  if ( qword_1C0219AE0 )
  {
    qword_1C0219AE8 = NetioAllocateNetBufferListNetBufferMdlAndDataPool(64LL, 80LL, 1818381909LL);
    v3 = qword_1C0219AE8;
    if ( qword_1C0219AE8 )
    {
      UdpStartedModules |= 2uLL;
      return 0;
    }
    v2 = qword_1C0219AE0;
  }
  else
  {
    v3 = qword_1C0219AE8;
  }
  if ( byte_1C0219083 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v1,
      L"NetBufferList pools (UDP)");
    v2 = qword_1C0219AE0;
    v3 = qword_1C0219AE8;
  }
  if ( v3 )
  {
    NetioFreeNetBufferListNetBufferMdlAndDataPool(v3);
    v2 = qword_1C0219AE0;
  }
  if ( v2 )
    NetioFreeNetBufferMdlAndDataPool(v2);
  return v0;
}
