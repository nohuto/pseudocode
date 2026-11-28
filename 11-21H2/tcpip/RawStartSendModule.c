/*
 * XREFs of RawStartSendModule @ 0x1C00B7B60
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquirePool @ 0x1C00B7BB8 (InetAcquirePool.c)
 *     InetReleasePool @ 0x1C012A248 (InetReleasePool.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 RawStartSendModule()
{
  __int64 v0; // r8
  const wchar_t *v2; // r9

  RawSendMessagesPool = InetAcquirePool(16LL, 1297310034LL);
  if ( RawSendMessagesPool )
  {
    RawSendMessageListPool = InetAcquirePool(48LL, 1280532818LL);
    if ( RawSendMessageListPool )
    {
      RawStartedModules |= 2uLL;
      return 0LL;
    }
    InetReleasePool(RawSendMessagesPool, 1297310034LL);
    if ( byte_1C0219083 < 0 )
    {
      v2 = L"send-messages-list pool (RawIP)";
      goto LABEL_8;
    }
  }
  else if ( byte_1C0219083 < 0 )
  {
    v2 = L"send-messages-request pool (RawIP)";
LABEL_8:
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v0, v2);
  }
  return 3221225495LL;
}
