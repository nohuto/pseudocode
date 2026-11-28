/*
 * XREFs of IppTraceReassemblyDrop @ 0x1C01A1004
 * Callers:
 *     IppGroupFragments @ 0x1C01A0A78 (IppGroupFragments.c)
 *     IppGroupFragmentsForIpsnpi @ 0x1C01A0E94 (IppGroupFragmentsForIpsnpi.c)
 * Callees:
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1C01772C0 (McTemplateK0qqq_EtwWriteTransfer.c)
 */

NTSTATUS __fastcall IppTraceReassemblyDrop(int a1, __int64 a2, char a3)
{
  NTSTATUS result; // eax

  if ( (byte_1C022174E & 8) != 0 )
    return McTemplateK0qqq_EtwWriteTransfer(
             MICROSOFT_TCPIP_PROVIDER_Context,
             &TCPIP_IP_REASSEMBLY_DROP,
             &MICROSOFT_TCPIP_PROVIDER,
             a1,
             *(_WORD *)(a2 + 28),
             a3);
  return result;
}
