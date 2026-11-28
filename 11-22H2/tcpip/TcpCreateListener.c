/*
 * XREFs of TcpCreateListener @ 0x1C00579C8
 * Callers:
 *     TcpTlProviderListenCalloutRoutine @ 0x1C00579A0 (TcpTlProviderListenCalloutRoutine.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     CarAcquireCacheAwareReference @ 0x1C004CD50 (CarAcquireCacheAwareReference.c)
 *     TcpipTraceActivityIDStart @ 0x1C0057E74 (TcpipTraceActivityIDStart.c)
 *     InetInitializeSs @ 0x1C0057EB0 (InetInitializeSs.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0057FA0 (TcpCreateListenerWorkQueueRoutine.c)
 *     InetGetProcessTag @ 0x1C006DA34 (InetGetProcessTag.c)
 *     TcpInitializeOptions @ 0x1C006DCCC (TcpInitializeOptions.c)
 *     InetFindAndReferenceAf @ 0x1C0086CA0 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x1C0086FC0 (_InetDereferenceAf.c)
 *     TcpCloseEndpoint @ 0x1C00A30D4 (TcpCloseEndpoint.c)
 *     TcpCloseListener @ 0x1C00ABF3C (TcpCloseListener.c)
 *     InetGetClientProcess @ 0x1C00C0B90 (InetGetClientProcess.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     Feature_Servicing_DisableTdiTdxPacketBatch__private_IsEnabledDeviceUsage @ 0x1C00D2704 (Feature_Servicing_DisableTdiTdxPacketBatch__private_IsEnabledDeviceUsage.c)
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     TcpipEtwTransferActivity @ 0x1C013BE58 (TcpipEtwTransferActivity.c)
 *     McTemplateK0pqbr1qqqqx_EtwWriteTransfer @ 0x1C014BE10 (McTemplateK0pqbr1qqqqx_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpCreateListener(__int64 a1, __int64 a2)
{
  int v2; // ebp
  __int64 v5; // rsi
  char v6; // bp
  __int64 v7; // r15
  __int64 Pool2; // rax
  __int64 v10; // rdi
  ADDRESS_FAMILY **v11; // r12
  struct _KPROCESS *ClientProcess; // rdi
  char ProcessId; // bl
  UCHAR v14; // al
  char v15; // dl
  void *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  void *v19; // rcx
  void *v20; // rbx
  _WORD *v21; // rax
  UCHAR v22; // al
  const void *v23; // rdx
  void *v24; // rcx
  __int64 v25; // rax
  _QWORD v26[2]; // [rsp+60h] [rbp-58h] BYREF

  v2 = *(_DWORD *)(a2 + 16);
  if ( v2 >= 0 )
  {
    v11 = (ADDRESS_FAMILY **)(a2 + 64);
    v5 = 0LL;
    v6 = 0;
    v7 = InetFindAndReferenceAf(&TcpInetTransport);
    if ( !v7 )
    {
      ClientProcess = *(struct _KPROCESS **)(a2 + 40);
      if ( !ClientProcess )
        ClientProcess = (struct _KPROCESS *)InetGetClientProcess();
      if ( dword_1C021A774 && (byte_1C0221744 & 0x40) != 0 )
      {
        v26[0] = *(_QWORD *)(a2 + 32);
        v26[1] = 0LL;
        ProcessId = (unsigned __int8)PsGetProcessId(ClientProcess);
        PsGetProcessStartKey(ClientProcess);
        v14 = SOCKADDR_SIZE(**v11);
        McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_LISTENER_ACTIVATION_FAILED_AF_V1,
          (unsigned int)v26,
          0,
          v14,
          (__int64)v11,
          0,
          ProcessId,
          0,
          0,
          v15);
      }
      return 3221266451LL;
    }
  }
  else
  {
    v5 = *(_QWORD *)(a2 + 24);
    v6 = v2 & 1;
    v7 = *(_QWORD *)(v5 + 24);
    if ( (*(_BYTE *)(v5 + 197) & 8) != 0 )
      return 3221225659LL;
    CarAcquireCacheAwareReference(*(_QWORD *)(v7 + 16), 1);
  }
  Pool2 = ExAllocatePool2(64LL, 328LL, 1282433876LL);
  v10 = Pool2;
  if ( !Pool2 )
  {
    InetDereferenceAf(v7);
    if ( v5 )
    {
      if ( !v6 )
        TcpCloseEndpoint((PKSPIN_LOCK)v5);
    }
    return 3221225495LL;
  }
  if ( !RtlCreateHashTable((PRTL_DYNAMIC_HASH_TABLE *)(Pool2 + 224), 6u, 0) )
  {
    InetDereferenceAf(v7);
    if ( v5 && !v6 )
      TcpCloseEndpoint((PKSPIN_LOCK)v5);
    ExFreePoolWithTag((PVOID)v10, 0);
    return 3221225495LL;
  }
  TcpipTraceActivityIDStart(v10, 3LL);
  KeInitializeSpinLock((PKSPIN_LOCK)(v10 + 8));
  *(_DWORD *)(v10 + 16) = 0;
  ExInitializeRundownProtection((PEX_RUNDOWN_REF)v10);
  *(_DWORD *)(v10 + 24) = 1;
  *(_QWORD *)(v10 + 40) = v7;
  *(_QWORD *)(v10 + 104) = v7;
  *(_QWORD *)(v10 + 32) = a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
  *(_QWORD *)(v10 + 208) = *(_QWORD *)(a2 + 88);
  *(_QWORD *)(v10 + 216) = *(_QWORD *)(a2 + 72);
  if ( v5 )
  {
    v19 = *(void **)(v5 + 32);
    *(_QWORD *)(v10 + 48) = v19;
    ObfReferenceObject(v19);
    *(_QWORD *)(v10 + 72) = *(_QWORD *)(v5 + 64);
    *(_QWORD *)(v10 + 64) = *(_QWORD *)(v5 + 56);
    *(_OWORD *)(v10 + 232) = *(_OWORD *)(v5 + 160);
    *(_OWORD *)(v10 + 248) = *(_OWORD *)(v5 + 176);
    *(_QWORD *)(v10 + 264) = *(_QWORD *)(v5 + 192);
    InetInitializeSs(v10 + 272, *(_QWORD *)(v5 + 24), v5 + 200);
    if ( !Microsoft_Windows_Networking_CorrelationEnabled )
      goto LABEL_30;
    v18 = 8LL;
    v17 = v5;
  }
  else
  {
    v16 = *(void **)(a2 + 40);
    if ( !v16 )
      v16 = (void *)InetGetClientProcess();
    *(_QWORD *)(v10 + 48) = v16;
    ObfReferenceObject(v16);
    *(_QWORD *)(v10 + 72) = InetGetProcessTag(*(_QWORD *)(a2 + 40), *(_QWORD *)(a2 + 48));
    KeQuerySystemTimePrecise(v10 + 64);
    TcpInitializeOptions(v7, v10 + 232);
    InetInitializeSs(v10 + 272, 0LL, 0LL);
    if ( !Microsoft_Windows_Networking_CorrelationEnabled )
      goto LABEL_30;
    v17 = *(_QWORD *)(a2 + 32);
    if ( !v17 )
      goto LABEL_30;
    v18 = 7LL;
  }
  TcpipEtwTransferActivity(v10, v17, v18);
LABEL_30:
  if ( (unsigned int)Feature_Servicing_DisableTdiTdxPacketBatch__private_IsEnabledDeviceUsage()
    && (*(_DWORD *)(a2 + 16) & 2) != 0 )
  {
    *(_BYTE *)(v10 + 270) |= 0x80u;
  }
  if ( v5 && (*(_DWORD *)(v5 + 12) & 1) != 0 )
  {
    v20 = 0LL;
  }
  else
  {
    v21 = (_WORD *)ExAllocatePool2(64LL, 28LL, 1397515092LL);
    v20 = v21;
    if ( !v21 )
    {
      if ( v5 && !v6 )
        TcpCloseEndpoint((PKSPIN_LOCK)v5);
      TcpCloseListener(v10, 0LL);
      return 3221225495LL;
    }
    *v21 = **(_WORD **)(a2 + 64);
    v22 = SOCKADDR_SIZE(**(_WORD **)(a2 + 64));
    memmove(v20, v23, v22);
  }
  *(_QWORD *)(v10 + 152) = *(_QWORD *)a2;
  *(_QWORD *)(v10 + 160) = *(_QWORD *)(a2 + 8);
  *(_BYTE *)(v10 + 176) = v6;
  *(_QWORD *)(v10 + 168) = v5;
  if ( v5 )
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  v24 = *(void **)(a2 + 48);
  *(_QWORD *)(v10 + 184) = v24;
  if ( v24 )
    ObfReferenceObject(v24);
  *(_QWORD *)(v10 + 200) = v20;
  if ( v5 )
    v25 = *(_QWORD *)(v5 + 48);
  else
    v25 = *(_QWORD *)(a2 + 56);
  *(_QWORD *)(v10 + 56) = v25;
  if ( KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue(&TcpCreateListenerWorkQueue, v10 + 144);
  }
  else
  {
    *(_QWORD *)(v10 + 144) = 0LL;
    TcpCreateListenerWorkQueueRoutine(v10 + 144);
  }
  return 259LL;
}
