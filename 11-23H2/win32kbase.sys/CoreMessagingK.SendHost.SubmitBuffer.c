/*
 * XREFs of ?SubmitBuffer@SendHost@CoreMessagingK@@SAJPEAUIMessageCallSendHost@@PEA_KIPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AllocUninitialized@UAlpcBufferK@@@BufferCache@CoreMessagingK@@SAJGPEAPEAUAlpcBufferK@@@Z
 *     ?BugCheck@Runtime@CoreMessagingK@@SAXW4BugCheckCodes@2@_K11@Z
 *     ?Free@BufferCache@CoreMessagingK@@SAXPEAX@Z
 *     ?HRESULTFromNTStatus@HResultUtil@CoreMessagingK@@YAJJ@Z
 *     ?ValidateReceiveBuffer@SendHost@CoreMessagingK@@CAXPEAUAlpcBufferK@@_K@Z
 *     CoreUICallReceive
 */

__int64 __fastcall CoreMessagingK::SendHost::SubmitBuffer(
        struct IMessageCallSendHost *a1,
        unsigned __int64 *a2,
        __int64 a3,
        char *a4)
{
  _PORT_MESSAGE *v4; // rsi
  unsigned __int16 v5; // cx
  int v6; // eax
  PPORT_MESSAGE v7; // rbx
  NTSTATUS v8; // edi
  unsigned __int64 v9; // rax
  __int64 v10; // rdx
  const struct MsgCallTypeDefinition *v11; // r8
  const unsigned __int8 *v12; // r9
  unsigned int CallbackId; // ecx
  char *v14; // rax
  int v15; // eax
  ULONG_PTR BufferLength; // [rsp+40h] [rbp-28h] BYREF
  PPORT_MESSAGE ReceiveMessage; // [rsp+48h] [rbp-20h] BYREF
  void *v19; // [rsp+50h] [rbp-18h] BYREF
  __int64 v20; // [rsp+88h] [rbp+20h] BYREF

  ReceiveMessage = 0LL;
  v4 = (_PORT_MESSAGE *)(a4 - 80);
  BufferLength = 0LL;
  LOBYTE(v20) = 0;
  v19 = &CoreMessagingK::ReceiveHost::s_Vtbl;
  if ( (unsigned __int64)CoreMessagingK::RegistrarClient::s_MaxReceiveMessagePayloadSize + 80 < 0x200 )
  {
    v5 = 512;
  }
  else
  {
    v5 = CoreMessagingK::RegistrarClient::s_MaxReceiveMessagePayloadSize + 80;
  }
  v6 = CoreMessagingK::BufferCache::AllocUninitialized<AlpcBufferK>(v5, (void **)&ReceiveMessage);
  v7 = ReceiveMessage;
  v8 = v6;
  if ( v6 >= 0 )
  {
    v9 = CoreMessagingK::RegistrarClient::s_MaxReceiveMessagePayloadSize + 80LL;
    if ( v9 < 0x200 )
    {
      LOWORD(v9) = 512;
    }
    BufferLength = (unsigned __int16)v9;
    v8 = ZwAlpcSendWaitReceivePort(
           CoreMessagingK::RegistrarClient::s_Port,
           0x20000u,
           v4,
           0LL,
           ReceiveMessage,
           &BufferLength,
           0LL,
           0LL);
    if ( v8 >= 0 )
    {
      CoreMessagingK::SendHost::ValidateReceiveBuffer((struct AlpcBufferK *)v7, BufferLength);
      CallbackId = v7[1].CallbackId;
      if ( CallbackId )
      {
        v14 = (char *)&v7[2];
      }
      else
      {
        v14 = 0LL;
      }
      v15 = CoreUICallReceive((struct IMessageCallReceiveHost *)&v19, v10, v11, v12, (__int64)&v20, v14, CallbackId);
      if ( v15 )
      {
        CoreMessagingK::Runtime::BugCheck(1282, v15, 0LL);
      }
      CoreMessagingK::BufferCache::Free((char *)v4);
      v8 = 0;
    }
  }
  CoreMessagingK::BufferCache::Free((char *)v7);
  return CoreMessagingK::HResultUtil::HRESULTFromNTStatus((CoreMessagingK::HResultUtil *)(unsigned int)v8);
}
