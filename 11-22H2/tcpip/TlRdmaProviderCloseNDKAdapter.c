/*
 * XREFs of TlRdmaProviderCloseNDKAdapter @ 0x1C01C4580
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0p_EtwWriteTransfer @ 0x1C00DC35C (McTemplateK0p_EtwWriteTransfer.c)
 */

void __fastcall TlRdmaProviderCloseNDKAdapter(__int64 a1, __int64 a2)
{
  struct _EX_RUNDOWN_REF *v3; // rdi

  v3 = *(struct _EX_RUNDOWN_REF **)(a2 + 8);
  if ( (byte_1C0221747 & 0x10) != 0 )
    McTemplateK0p_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_CLOSE_ADAPTER_ENTER,
      &MICROSOFT_TCPIP_PROVIDER,
      a2);
  NdisCloseNDKAdapter(v3[130].Count, a2);
  if ( (byte_1C0221747 & 0x10) != 0 )
    McTemplateK0p_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_CLOSE_ADAPTER_EXIT,
      &MICROSOFT_TCPIP_PROVIDER,
      a2);
  ExReleaseRundownProtectionEx(v3 + 8, 1u);
}
