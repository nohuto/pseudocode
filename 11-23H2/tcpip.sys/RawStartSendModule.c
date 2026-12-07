/*
 * XREFs of RawStartSendModule
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquirePool
 *     InetReleasePool
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 RawStartSendModule()
{
  __int64 v0; // r8
  const wchar_t *v2; // r9

  RawSendMessagesPool = (__int64)InetAcquirePool(0x10u, 0x4D536152u);
  if ( RawSendMessagesPool )
  {
    RawSendMessageListPool = (__int64)InetAcquirePool(0x30u, 0x4C536152u);
    if ( RawSendMessageListPool )
    {
      RawStartedModules |= 2uLL;
      return 0LL;
    }
    InetReleasePool((char *)RawSendMessagesPool, 0x4D536152u);
    if ( unk_1C0222703 < 0 )
    {
      v2 = L"send-messages-list pool (RawIP)";
      goto LABEL_8;
    }
  }
  else if ( unk_1C0222703 < 0 )
  {
    v2 = L"send-messages-request pool (RawIP)";
LABEL_8:
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v0, v2);
  }
  return 3221225495LL;
}
