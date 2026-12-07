/*
 * XREFs of ?Send@ServerPorts@CoreMessagingK@@SAJPEAXDPEBXI@Z
 * Callers:
 *     CoreMsgSend
 * Callees:
 *     ??$AllocUninitialized@UAlpcBufferK@@@BufferCache@CoreMessagingK@@SAJGPEAPEAUAlpcBufferK@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ?Free@BufferCache@CoreMessagingK@@SAXPEAX@Z
 *     ?ReferenceByHandle@CoreMsgObject@CoreMessagingK@@SAJPEAXW4ObjectType@2@DPEAPEAU12@@Z
 *     memmove
 *     memset
 */

__int64 __fastcall CoreMessagingK::ServerPorts::Send(void *a1, __int64 a2, void *a3, unsigned int a4)
{
  PVOID v4; // rdi
  size_t v5; // r13
  PPORT_MESSAGE v6; // rsi
  int v7; // eax
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // ebx
  __int64 v11; // rcx
  void *v12; // rdx
  unsigned __int16 v13; // r12
  __int64 v14; // rdx
  __int64 p_UniqueThread; // rcx
  NTSTATUS v16; // eax
  PPORT_MESSAGE SendMessageW; // [rsp+40h] [rbp-20h] BYREF
  PVOID Object; // [rsp+48h] [rbp-18h] BYREF
  __int64 v20; // [rsp+50h] [rbp-10h] BYREF
  int v21; // [rsp+A8h] [rbp+48h] BYREF
  void *Src; // [rsp+B0h] [rbp+50h]
  int v23; // [rsp+B8h] [rbp+58h] BYREF

  Src = a3;
  LOBYTE(v21) = a2;
  v4 = 0LL;
  v5 = a4;
  v6 = 0LL;
  Object = 0LL;
  SendMessageW = 0LL;
  if ( a4 > 0xFF9F )
  {
    v10 = -1073741582;
  }
  else
  {
    v7 = CoreMessagingK::CoreMsgObject::ReferenceByHandle(a1, a2, (__int64)a3, &Object);
    v4 = Object;
    v10 = v7;
    if ( v7 < 0 )
    {
      goto LABEL_13;
    }
    v11 = *((_QWORD *)Object + 3);
    v12 = *(void **)v11;
    if ( !*(_QWORD *)v11 )
    {
      goto LABEL_17;
    }
    if ( (unsigned int)dword_1C027E500 > 5 )
    {
      v21 = *(_DWORD *)(v11 + 12);
      v23 = *(_DWORD *)(v11 + 8);
      v20 = *((_QWORD *)Object + 2);
      Object = v12;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)&dword_1C027E500,
        byte_1C0258517,
        v8,
        v9,
        (__int64)&v20,
        (__int64)&Object,
        (__int64)&v23,
        (__int64)&v21);
    }
    v13 = v5 + 16;
    v10 = CoreMessagingK::BufferCache::AllocUninitialized<AlpcBufferK>(
            (unsigned __int16)v5 + 96,
            (void **)&SendMessageW);
    if ( v10 < 0 )
    {
      v6 = SendMessageW;
      goto LABEL_13;
    }
    v6 = SendMessageW;
    memset(SendMessageW, 0, 0x50uLL);
    *((_DWORD *)&v6[1].DoNotUseThisField + 2) = 1;
    HIWORD(v6[1].MessageId) = 1;
    v6->u1.s1.TotalLength = v5 + 96;
    v6->u1.s1.DataLength = v5 + 56;
    v6[1].CallbackId = v13;
    v14 = (unsigned __int64)&v6[2] & -(__int64)(v13 != 0);
    p_UniqueThread = (__int64)&v6[2].ClientId.UniqueThread;
    *(_DWORD *)(v14 + 8) = v13;
    *(_QWORD *)v14 = *((_QWORD *)v4 + 2);
    if ( !v6[1].CallbackId )
    {
      p_UniqueThread = 16LL;
    }
    memmove((void *)p_UniqueThread, Src, v5);
    v16 = ZwAlpcSendWaitReceivePort(**((HANDLE **)v4 + 3), 0x10000u, v6, 0LL, 0LL, 0LL, 0LL, 0LL);
    v10 = v16;
    if ( v16 == STATUS_PORT_DISCONNECTED
      || v16 == STATUS_PORT_CLOSED
      || v16 == STATUS_REQUEST_CANCELED
      || v16 == STATUS_LPC_REQUESTS_NOT_ALLOWED )
    {
LABEL_17:
      v10 = -1073741769;
    }
  }
LABEL_13:
  CoreMessagingK::BufferCache::Free((char *)v6);
  if ( v4 )
  {
    ObfDereferenceObject(v4);
  }
  return (unsigned int)v10;
}
