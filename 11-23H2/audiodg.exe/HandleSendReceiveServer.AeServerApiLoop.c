/*
 * XREFs of ?AeServerApiLoop@HandleSendReceiveServer@@AEAAJXZ
 * Callers:
 *     ?AeServerApiProc@HandleSendReceiveServer@@CAKPEAX@Z
 * Callees:
 *     ?ExtractHandle@HandleSendReceiveServer@@AEAAJAEBQEAU_AE_API_MSG@@PEAU_ALPC_MESSAGE_ATTRIBUTES@@PEAPEAX@Z
 *     ?ValidateStopListening@HandleSendReceiveServer@@AEAAJAEBQEAU_AE_API_MSG@@@Z
 *     __security_check_cookie
 *     memset_0
 */

NTSTATUS __fastcall HandleSendReceiveServer::AeServerApiLoop(HandleSendReceiveServer *this)
{
  NTSTATUS result; // eax
  _PORT_MESSAGE *v3; // rdi
  void *v4; // rcx
  void *v5; // rcx
  NTSTATUS v6; // eax
  BOOLEAN AcceptConnection; // cl
  unsigned __int64 v8; // rcx
  void **v9; // r9
  int v10; // eax
  struct _AE_API_MSG *p_ConnectionRequest; // [rsp+50h] [rbp-B0h] BYREF
  ULONG_PTR PortContext; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE PortHandle; // [rsp+60h] [rbp-A0h] BYREF
  _PORT_MESSAGE ConnectionRequest; // [rsp+68h] [rbp-98h] BYREF
  int v15; // [rsp+90h] [rbp-70h]
  int v16; // [rsp+94h] [rbp-6Ch]
  ULONG_PTR RequiredBufferSize; // [rsp+98h] [rbp-68h] BYREF
  _ALPC_PORT_ATTRIBUTES PortAttributes; // [rsp+A0h] [rbp-60h] BYREF
  _ALPC_MESSAGE_ATTRIBUTES Buffer; // [rsp+F0h] [rbp-10h] BYREF

  result = AlpcInitializeMessageAttribute(0x30000000u, &Buffer, 0x40uLL, &RequiredBufferSize);
  if ( result >= 0 )
  {
    AlpcGetMessageAttribute(&Buffer, 0x20000000u);
    v3 = 0LL;
    memset_0(&PortAttributes, 0, sizeof(PortAttributes));
    PortAttributes.MaxMessageLength = 48LL;
    while ( 1 )
    {
      do
      {
        while ( 1 )
        {
          if ( _InterlockedCompareExchange((volatile signed __int32 *)this + 14, 1, 1) )
          {
            return 0;
          }
          v5 = (void *)*((_QWORD *)this + 1);
          PortContext = 48LL;
          v6 = NtAlpcSendWaitReceivePort(
                 v5,
                 0x10000u,
                 v3,
                 0LL,
                 &ConnectionRequest,
                 &PortContext,
                 &Buffer,
                 (PLARGE_INTEGER)&HandleSendReceiveServer::AeServerApiThreadTimeout);
          if ( v6 >= 0 )
          {
            break;
          }
LABEL_6:
          v3 = 0LL;
        }
      }
      while ( v6 == STATUS_TIMEOUT );
      if ( LOBYTE(ConnectionRequest.u2.ZeroInit) != 1 )
      {
        if ( LOBYTE(ConnectionRequest.u2.ZeroInit) != 3 )
        {
          if ( LOBYTE(ConnectionRequest.u2.ZeroInit) == 5 )
          {
            v4 = (void *)*((_QWORD *)this + 3);
            if ( v4 )
            {
              NtClose(v4);
              *((_QWORD *)this + 3) = 0LL;
            }
            _InterlockedExchange((volatile __int32 *)this + 14, 1);
          }
          else
          {
            AcceptConnection = LOBYTE(ConnectionRequest.u2.s2.Type) - 10;
            if ( LOBYTE(ConnectionRequest.u2.ZeroInit) == 10 )
            {
              PortAttributes.Flags = 0;
              PortAttributes.DupObjectTypes = 0;
              if ( ConnectionRequest.ClientId.UniqueProcess <= (HANDLE)0xFFFFFFFFLL
                && LODWORD(ConnectionRequest.DoNotUseThisField) == *((_DWORD *)this + 4) )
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
                &ConnectionRequest,
                &Buffer,
                AcceptConnection);
              *((_QWORD *)this + 3) = PortHandle;
              *((_BYTE *)this + 60) = 1;
            }
          }
        }
        goto LABEL_6;
      }
      p_ConnectionRequest = (struct _AE_API_MSG *)&ConnectionRequest;
      if ( ConnectionRequest.u1.s1.TotalLength != 48 )
      {
        goto LABEL_25;
      }
      v8 = (unsigned int)(v15 - 1);
      if ( v15 == 1 )
      {
        v9 = (void **)*((_QWORD *)this + 4);
LABEL_21:
        v10 = HandleSendReceiveServer::ExtractHandle((HandleSendReceiveServer *)v8, &p_ConnectionRequest, &Buffer, v9);
        goto LABEL_22;
      }
      v8 = (unsigned int)(v15 - 2);
      if ( v15 != 2 )
      {
        break;
      }
      v10 = HandleSendReceiveServer::ValidateStopListening(this, (PPORT_MESSAGE *)&p_ConnectionRequest);
LABEL_22:
      v16 = v10;
      v3 = &ConnectionRequest;
    }
    if ( v15 == 3 )
    {
      v9 = (void **)*((_QWORD *)this + 5);
      goto LABEL_21;
    }
LABEL_25:
    v10 = -1073741649;
    goto LABEL_22;
  }
  return result;
}
