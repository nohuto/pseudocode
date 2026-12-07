/*
 * XREFs of ?Connect@RegistrarClient@CoreMessagingK@@CAJXZ
 * Callers:
 *     CoreMsgCreatePort
 * Callees:
 *     ?InitializeMessageAttributes@RegistrarClient@CoreMessagingK@@CAXPEAU_ALPC_MESSAGE_ATTRIBUTES@@_K@Z
 *     ?InitializeSecurityDescriptor@RegistrarClient@CoreMessagingK@@CAJPEAU_SECURITY_DESCRIPTOR@@@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     memset
 */

__int64 CoreMessagingK::RegistrarClient::Connect(void)
{
  unsigned __int16 v0; // cx
  NTSTATUS v1; // ebx
  NTSTATUS v3; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v4; // [rsp+70h] [rbp-98h] BYREF
  const wchar_t *v5; // [rsp+80h] [rbp-88h]
  ULONG_PTR BufferLength; // [rsp+88h] [rbp-80h] BYREF
  _OWORD SecurityDescriptor[2]; // [rsp+90h] [rbp-78h] BYREF
  PVOID P; // [rsp+B0h] [rbp-58h]
  OBJECT_ATTRIBUTES ClientPortObjectAttributes; // [rsp+B8h] [rbp-50h] BYREF
  OBJECT_ATTRIBUTES ConnectionPortObjectAttributes; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE ConnectionMessage[64]; // [rsp+118h] [rbp+10h] BYREF
  _ALPC_PORT_ATTRIBUTES PortAttributes; // [rsp+158h] [rbp+50h] BYREF
  _EVENT_DATA_DESCRIPTOR v13; // [rsp+1A8h] [rbp+A0h] BYREF
  NTSTATUS *v14; // [rsp+1C8h] [rbp+C0h]
  __int64 v15; // [rsp+1D0h] [rbp+C8h]
  _ALPC_MESSAGE_ATTRIBUTES Buffer; // [rsp+1D8h] [rbp+D0h] BYREF

  *(_QWORD *)&ConnectionPortObjectAttributes.Length = 48LL;
  *(_QWORD *)&ConnectionPortObjectAttributes.Attributes = 512LL;
  *(_QWORD *)&ClientPortObjectAttributes.Length = 48LL;
  *(_QWORD *)&ClientPortObjectAttributes.Attributes = 512LL;
  memset(ConnectionMessage, 0, sizeof(ConnectionMessage));
  *((_QWORD *)&v4 + 1) = 5374032LL;
  BufferLength = 0LL;
  P = 0LL;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v5 = L"\\BaseNamedObjects\\CoreMessagingRegistrar";
  ConnectionPortObjectAttributes.RootDirectory = 0LL;
  *(_OWORD *)&ConnectionPortObjectAttributes.SecurityDescriptor = 0LL;
  ConnectionPortObjectAttributes.ObjectName = (PUNICODE_STRING)((char *)&v4 + 8);
  *(_OWORD *)&ClientPortObjectAttributes.SecurityDescriptor = 0LL;
  ClientPortObjectAttributes.RootDirectory = 0LL;
  ClientPortObjectAttributes.ObjectName = 0LL;
  memset(&PortAttributes, 0, sizeof(PortAttributes));
  v0 = CoreMessagingK::RegistrarClient::s_MaxReceiveMessagePayloadSize;
  PortAttributes.Flags = 1114112;
  if ( CoreMessagingK::RegistrarClient::s_MaxSendMessagePayloadSize > CoreMessagingK::RegistrarClient::s_MaxReceiveMessagePayloadSize )
  {
    v0 = CoreMessagingK::RegistrarClient::s_MaxSendMessagePayloadSize;
  }
  PortAttributes.SecurityQos.Length = 12;
  PortAttributes.MaxMessageLength = v0 + 80LL;
  PortAttributes.SecurityQos.ImpersonationLevel = SecurityIdentification;
  *(_WORD *)&PortAttributes.SecurityQos.ContextTrackingMode = 256;
  v1 = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
  if ( v1 >= 0 )
  {
    v1 = CoreMessagingK::RegistrarClient::InitializeSecurityDescriptor(SecurityDescriptor);
    if ( v1 >= 0 )
    {
      *(_DWORD *)ConnectionMessage = 4194328;
      *(_WORD *)&ConnectionMessage[4] = 0x8000;
      *(_OWORD *)&ConnectionMessage[40] = xmmword_1C0259420;
      *(_DWORD *)&ConnectionMessage[56] = 1;
      BufferLength = 64LL;
      CoreMessagingK::RegistrarClient::InitializeMessageAttributes(&Buffer);
      v1 = ZwAlpcConnectPortEx(
             &CoreMessagingK::RegistrarClient::s_Port,
             &ConnectionPortObjectAttributes,
             &ClientPortObjectAttributes,
             &PortAttributes,
             0x20000u,
             SecurityDescriptor,
             (PPORT_MESSAGE)ConnectionMessage,
             &BufferLength,
             &Buffer,
             0LL,
             0LL);
    }
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 'DSMC');
  }
  P = 0LL;
  if ( (unsigned int)dword_1C027E500 > 5 )
  {
    v3 = v1;
    v14 = &v3;
    v15 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C027E500, (unsigned __int8 *)dword_1C02583FB, 0LL, 0LL, 3u, &v13);
  }
  return (unsigned int)v1;
}
