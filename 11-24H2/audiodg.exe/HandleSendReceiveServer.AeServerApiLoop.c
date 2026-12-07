/*
 * XREFs of ?AeServerApiLoop@HandleSendReceiveServer@@AEAAJXZ
 * Callers:
 *     ?AeServerApiProc@HandleSendReceiveServer@@CAKPEAX@Z
 * Callees:
 *     ?AeServerProcessClientRequest@HandleSendReceiveServer@@AEAAJPEAU_AE_API_MSG@@PEAU_ALPC_MESSAGE_ATTRIBUTES@@PEAX@Z
 *     __security_check_cookie
 *     memset_0
 */

NTSTATUS __fastcall HandleSendReceiveServer::AeServerApiLoop(HandleSendReceiveServer *this)
{
  NTSTATUS result; // eax
  _PORT_MESSAGE::$C6BC508B531A81D74C33985719C23F49 *p_ClientId; // rdi
  BOOLEAN AcceptConnection; // cl
  void *v5; // rcx
  NTSTATUS v6; // eax
  void *v7; // r9
  void *v8; // rcx
  HANDLE PortHandle; // [rsp+58h] [rbp-B0h] BYREF
  ULONG_PTR RequiredBufferSize; // [rsp+60h] [rbp-A8h] BYREF
  _PORT_MESSAGE ReceiveMessage; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v12; // [rsp+90h] [rbp-78h]
  _ALPC_PORT_ATTRIBUTES PortAttributes; // [rsp+A8h] [rbp-60h] BYREF
  _ALPC_MESSAGE_ATTRIBUTES Buffer; // [rsp+F8h] [rbp-10h] BYREF

  PortHandle = 0LL;
  RequiredBufferSize = 0LL;
  memset(&ReceiveMessage.DoNotUseThisField, 0, 32);
  v12 = 0LL;
  result = AlpcInitializeMessageAttribute(0x30000000u, &Buffer, 0x40uLL, &RequiredBufferSize);
  if ( result >= 0 )
  {
    AlpcGetMessageAttribute(&Buffer, 0x20000000u);
    p_ClientId = 0LL;
    memset_0(&PortAttributes, 0, sizeof(PortAttributes));
    PortAttributes.MaxMessageLength = 48LL;
    while ( 1 )
    {
      do
      {
        while ( 1 )
        {
          if ( _InterlockedCompareExchange((volatile signed __int32 *)this + 12, 1, 1) )
          {
            return 0;
          }
          v5 = (void *)*((_QWORD *)this + 1);
          *(_QWORD *)&ReceiveMessage.u1.s1.DataLength = 48LL;
          v6 = NtAlpcSendWaitReceivePort(
                 v5,
                 0x10000u,
                 (PPORT_MESSAGE)p_ClientId,
                 0LL,
                 (PPORT_MESSAGE)&ReceiveMessage.ClientId,
                 (PSIZE_T)&ReceiveMessage,
                 &Buffer,
                 (PLARGE_INTEGER)&HandleSendReceiveServer::AeServerApiThreadTimeout);
          if ( v6 >= 0 )
          {
            break;
          }
LABEL_6:
          p_ClientId = 0LL;
        }
      }
      while ( v6 == STATUS_TIMEOUT );
      if ( BYTE4(ReceiveMessage.DoNotUseThisField) != 1 )
      {
        if ( BYTE4(ReceiveMessage.DoNotUseThisField) != 3 )
        {
          if ( BYTE4(ReceiveMessage.DoNotUseThisField) == 5 )
          {
            v8 = (void *)*((_QWORD *)this + 3);
            if ( v8 )
            {
              NtClose(v8);
              *((_QWORD *)this + 3) = 0LL;
            }
            _InterlockedExchange((volatile __int32 *)this + 12, 1);
          }
          else
          {
            AcceptConnection = BYTE4(ReceiveMessage.DoNotUseThisField) - 10;
            if ( BYTE4(ReceiveMessage.DoNotUseThisField) == 10 )
            {
              PortAttributes.Flags = 0;
              PortAttributes.DupObjectTypes = 0;
              if ( ReceiveMessage.ClientId.UniqueThread <= (HANDLE)0xFFFFFFFFLL
                && *((_DWORD *)&ReceiveMessage.DoNotUseThisField + 2) == *((_DWORD *)this + 4) )
              {
                AcceptConnection = 1;
                PortAttributes.Flags = 0x80000;
                PortAttributes.DupObjectTypes = 16;
              }
              NtAlpcAcceptConnectPort(
                &PortHandle,
                *((HANDLE *)this + 1),
                0,
                0LL,
                &PortAttributes,
                0LL,
                (PPORT_MESSAGE)&ReceiveMessage.ClientId,
                &Buffer,
                AcceptConnection);
              *((_QWORD *)this + 3) = PortHandle;
              *((_BYTE *)this + 52) = 1;
            }
          }
        }
        goto LABEL_6;
      }
      HandleSendReceiveServer::AeServerProcessClientRequest(
        (void ***)this,
        (struct _AE_API_MSG *)&ReceiveMessage.ClientId,
        &Buffer,
        v7);
      p_ClientId = (_PORT_MESSAGE::$C6BC508B531A81D74C33985719C23F49 *)&ReceiveMessage.ClientId;
    }
  }
  return result;
}
