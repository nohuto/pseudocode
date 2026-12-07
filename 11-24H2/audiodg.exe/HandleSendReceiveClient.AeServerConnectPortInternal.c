/*
 * XREFs of ?AeServerConnectPortInternal@HandleSendReceiveClient@@AEAAJPEAGPEAPEAX@Z
 * Callers:
 *     ?Initialize@HandleSendReceiveClient@@QEAAJPEAG@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

int __fastcall HandleSendReceiveClient::AeServerConnectPortInternal(
        HandleSendReceiveClient *this,
        unsigned __int16 *a2,
        void **a3)
{
  int result; // eax
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-78h] BYREF
  _ALPC_PORT_ATTRIBUTES PortAttributes; // [rsp+70h] [rbp-68h] BYREF

  DestinationString = 0LL;
  result = RtlInitUnicodeStringEx(&DestinationString, a2);
  if ( result >= 0 )
  {
    memset_0(&PortAttributes, 0, sizeof(PortAttributes));
    *a3 = 0LL;
    PortAttributes.SecurityQos.ImpersonationLevel = SecurityAnonymous;
    PortAttributes.MaxMessageLength = 48LL;
    PortAttributes.SecurityQos.Length = 12;
    *(_WORD *)&PortAttributes.SecurityQos.ContextTrackingMode = 257;
    return NtAlpcConnectPort(a3, &DestinationString, 0LL, &PortAttributes, 0x20000u, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  }
  return result;
}
