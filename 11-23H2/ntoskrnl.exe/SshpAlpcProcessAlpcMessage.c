/*
 * XREFs of SshpAlpcProcessAlpcMessage
 * Callers:
 *     SshpAlpcMessageCallback
 * Callees:
 *     __security_check_cookie
 *     ExAcquirePushLockExclusiveEx
 *     memset
 *     SshpAlpcProcessMessage
 *     SshpAlpcSendMessage
 *     SSHSupportReleasePushLockExclusive
 *     ZwAlpcAcceptConnectPort
 *     ZwAlpcCancelMessage
 *     ZwClose
 */

__int64 __fastcall SshpAlpcProcessAlpcMessage(PPORT_MESSAGE ConnectionRequest, PALPC_CONTEXT_ATTR MessageContext)
{
  int Type; // r8d
  unsigned int v3; // edi
  __int64 v6; // rax
  HANDLE v7; // rbx
  int v8; // [rsp+50h] [rbp-49h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-41h] BYREF
  _ALPC_PORT_ATTRIBUTES PortAttributes; // [rsp+90h] [rbp-9h] BYREF

  Type = (unsigned __int16)ConnectionRequest->u2.s2.Type;
  v3 = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  switch ( Type & 0xFFFF00FF )
  {
    case 1u:
    case 2u:
    case 3u:
      if ( (Type & 0xFFFF00FF) == 1 || (Type & 0x2000) != 0 )
      {
        return (unsigned int)ZwAlpcCancelMessage(SshpAlpcContext, 0, MessageContext);
      }
      else
      {
        SshpAlpcProcessMessage((__int64)ConnectionRequest);
      }
      break;
    case 5u:
    case 6u:
      ExAcquirePushLockExclusiveEx((PULONG_PTR)&stru_140C385A8, 0);
      v7 = PortHandle;
      PortHandle = 0LL;
      SSHSupportReleasePushLockExclusive((volatile signed __int64 *)&stru_140C385A8);
      ZwClose(v7);
      break;
    case 0xAu:
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
      ObjectAttributes.ObjectName = 0LL;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      memset(&PortAttributes, 0, sizeof(PortAttributes));
      PortAttributes.MaxMessageLength = 64LL;
      ExAcquirePushLockExclusiveEx((PULONG_PTR)&stru_140C385A8, 0);
      if ( ZwAlpcAcceptConnectPort(
             &PortHandle,
             SshpAlpcContext,
             0,
             &ObjectAttributes,
             &PortAttributes,
             0LL,
             ConnectionRequest,
             0LL,
             PortHandle == 0LL) < 0 )
      {
        ZwAlpcAcceptConnectPort(
          &PortHandle,
          SshpAlpcContext,
          0,
          &ObjectAttributes,
          &PortAttributes,
          0LL,
          ConnectionRequest,
          0LL,
          0);
      }
      else
      {
        v8 = 0;
        v6 = 0LL;
        do
        {
          SshpAlpcSendMessage(192 * v6, 2 - (dword_140C385B8[48 * v6] != 0), 4u, &v8, 0);
          v6 = (unsigned int)(v8 + 1);
          v8 = v6;
        }
        while ( (unsigned int)v6 < 2 );
      }
      SSHSupportReleasePushLockExclusive((volatile signed __int64 *)&stru_140C385A8);
      break;
  }
  return v3;
}
