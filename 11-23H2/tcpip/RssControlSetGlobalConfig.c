/*
 * XREFs of RssControlSetGlobalConfig @ 0x1C0253830
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1C0177F80 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     RssQueueUpdateAllAdapters @ 0x1C02778F8 (RssQueueUpdateAllAdapters.c)
 */

NTSTATUS __fastcall RssControlSetGlobalConfig(char a1)
{
  NTSTATUS result; // eax

  if ( RssGloballyEnabled != a1 )
  {
    RssGloballyEnabled = a1;
    if ( dword_1C021B774 == 1 && (byte_1C0222707 & 4) != 0 )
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
