/*
 * XREFs of RssControlSetGlobalConfig @ 0x1C0252830
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1C01772C0 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     RssQueueUpdateAllAdapters @ 0x1C02768F8 (RssQueueUpdateAllAdapters.c)
 */

NTSTATUS __fastcall RssControlSetGlobalConfig(char a1)
{
  NTSTATUS result; // eax

  if ( RssGloballyEnabled != a1 )
  {
    RssGloballyEnabled = a1;
    if ( dword_1C021A774 == 1 && (byte_1C0221747 & 4) != 0 )
      result = McTemplateK0qqq_EtwWriteTransfer(
                 MICROSOFT_TCPIP_PROVIDER_Context,
                 &RSS_CONFIGURATION_CHANGE,
                 &MICROSOFT_TCPIP_PROVIDER,
                 0,
                 0,
                 -(a1 != 0) - 20);
    if ( RssPagesLocked )
      return RssQueueUpdateAllAdapters();
  }
  return result;
}
