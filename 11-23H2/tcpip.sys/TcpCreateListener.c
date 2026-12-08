/*
 * XREFs of TcpCreateListener
 * Callers:
 *     TcpTlProviderListenCalloutRoutine
 * Callees:
 *     __security_check_cookie
 *     _InetDereferenceAf
 *     CarAcquireCacheAwareReference
 *     InetFindAndReferenceAf
 *     InetGetClientProcess
 *     InetGetProcessTag
 *     InetInitializeSs
 *     McTemplateK0pqbr1qqqqx_EtwWriteTransfer
 *     memmove
 *     SOCKADDR_SIZE
 *     TcpCloseEndpoint
 *     TcpCloseListener
 *     TcpCreateListenerWorkQueueRoutine
 *     TcpInitializeOptions
 *     TcpipEtwTransferActivity
 *     TcpipTraceActivityIDStart
 */

__int64 __fastcall TcpCreateListener(__int64 a1, __int64 a2)
{
  int v2; // ebp
  __int64 v5; // rsi
  char v6; // bp
  __int64 v7; // r15
  PRTL_DYNAMIC_HASH_TABLE *Pool2; // rax
  __int64 v10; // rdi
  ADDRESS_FAMILY **v11; // r12
  _KPROCESS *ClientProcess; // rdi
  unsigned int ProcessId; // ebx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  void *v17; // rax
  __int64 v18; // rdx
  int v19; // r8d
  void *v20; // rcx
  void *v21; // rbx
  _WORD *v22; // rax
  UCHAR v23; // al
  const void *v24; // rdx
  void *v25; // rcx
  __int64 v26; // rax
  int v27; // [rsp+20h] [rbp-98h]
  GUID v28; // [rsp+60h] [rbp-58h] BYREF

  v2 = *(_DWORD *)(a2 + 16);
  if ( v2 >= 0 )
  {
    v11 = (ADDRESS_FAMILY **)(a2 + 64);
    v5 = 0LL;
    v6 = 0;
    v7 = InetFindAndReferenceAf((__int64)&TcpInetTransport, **(_WORD **)(a2 + 64));
    if ( !v7 )
    {
      ClientProcess = *(_KPROCESS **)(a2 + 40);
      if ( !ClientProcess )
      {
        ClientProcess = (_KPROCESS *)InetGetClientProcess();
      }
      if ( dword_1C021B774 && (unk_1C0222704 & 0x40) != 0 )
      {
        *(_QWORD *)&v28.Data1 = *(_QWORD *)(a2 + 32);
        *(_QWORD *)v28.Data4 = 0LL;
        ProcessId = (unsigned int)PsGetProcessId(ClientProcess);
        PsGetProcessStartKey(ClientProcess);
        v27 = SOCKADDR_SIZE(**v11);
        McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_LISTENER_ACTIVATION_FAILED_AF_V1,
          &v28,
          0LL,
          v27,
          v11,
          0,
          ProcessId,
          0,
          0,
          v14);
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
    {
      return 3221225659LL;
    }
    CarAcquireCacheAwareReference(*(_QWORD *)(v7 + 16), 1);
  }
  Pool2 = (PRTL_DYNAMIC_HASH_TABLE *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x148uLL, 'LpcT');
  v10 = (__int64)Pool2;
  if ( !Pool2 )
  {
    InetDereferenceAf(v7);
    if ( v5 )
    {
      if ( !v6 )
      {
        TcpCloseEndpoint((PKSPIN_LOCK)v5, 0LL);
      }
    }
    return 3221225495LL;
  }
  if ( !RtlCreateHashTable(Pool2 + 28, 6u, 0) )
  {
    InetDereferenceAf(v7);
    if ( v5 && !v6 )
    {
      TcpCloseEndpoint((PKSPIN_LOCK)v5, 0LL);
    }
    ExFreePoolWithTag((PVOID)v10, 0);
    return 3221225495LL;
  }
  TcpipTraceActivityIDStart(v10, 3, v15, v16);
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
  if ( !v5 )
  {
    v17 = *(void **)(a2 + 40);
    if ( !v17 )
    {
      v17 = (void *)InetGetClientProcess();
    }
    *(_QWORD *)(v10 + 48) = v17;
    ObfReferenceObject(v17);
    *(_QWORD *)(v10 + 72) = InetGetProcessTag(*(_QWORD *)(a2 + 40), *(_KTHREAD **)(a2 + 48));
    KeQuerySystemTimePrecise((PLARGE_INTEGER)(v10 + 64));
    TcpInitializeOptions((_BYTE *)v7, v10 + 232);
    InetInitializeSs(v10 + 272, 0LL, 0LL);
    if ( !Microsoft_Windows_Networking_CorrelationEnabled )
    {
      goto LABEL_30;
    }
    v18 = *(_QWORD *)(a2 + 32);
    if ( !v18 )
    {
      goto LABEL_30;
    }
    v19 = 7;
    goto LABEL_29;
  }
  v20 = *(void **)(v5 + 32);
  *(_QWORD *)(v10 + 48) = v20;
  ObfReferenceObject(v20);
  *(_QWORD *)(v10 + 72) = *(_QWORD *)(v5 + 64);
  *(_QWORD *)(v10 + 64) = *(_QWORD *)(v5 + 56);
  *(_OWORD *)(v10 + 232) = *(_OWORD *)(v5 + 160);
  *(_OWORD *)(v10 + 248) = *(_OWORD *)(v5 + 176);
  *(_QWORD *)(v10 + 264) = *(_QWORD *)(v5 + 192);
  InetInitializeSs(v10 + 272, *(_QWORD *)(v5 + 24), v5 + 200);
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    v19 = 8;
    v18 = v5;
LABEL_29:
    TcpipEtwTransferActivity(v10, v18, v19);
  }
LABEL_30:
  if ( (*(_DWORD *)(a2 + 16) & 2) != 0 )
  {
    *(_BYTE *)(v10 + 270) |= 0x80u;
  }
  if ( v5 && (*(_DWORD *)(v5 + 12) & 1) != 0 )
  {
    v21 = 0LL;
  }
  else
  {
    v22 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x1CuLL, 'SLcT');
    v21 = v22;
    if ( !v22 )
    {
      if ( v5 && !v6 )
      {
        TcpCloseEndpoint((PKSPIN_LOCK)v5, 0LL);
      }
      TcpCloseListener(v10, 0LL);
      return 3221225495LL;
    }
    *v22 = **(_WORD **)(a2 + 64);
    v23 = SOCKADDR_SIZE(**(_WORD **)(a2 + 64));
    memmove(v21, v24, v23);
  }
  *(_QWORD *)(v10 + 152) = *(_QWORD *)a2;
  *(_QWORD *)(v10 + 160) = *(_QWORD *)(a2 + 8);
  *(_BYTE *)(v10 + 176) = v6;
  *(_QWORD *)(v10 + 168) = v5;
  if ( v5 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  }
  v25 = *(void **)(a2 + 48);
  *(_QWORD *)(v10 + 184) = v25;
  if ( v25 )
  {
    ObfReferenceObject(v25);
  }
  *(_QWORD *)(v10 + 200) = v21;
  if ( v5 )
  {
    v26 = *(_QWORD *)(v5 + 48);
  }
  else
  {
    v26 = *(_QWORD *)(a2 + 56);
  }
  *(_QWORD *)(v10 + 56) = v26;
  if ( KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue((__int64)&TcpCreateListenerWorkQueue, v10 + 144);
  }
  else
  {
    *(_QWORD *)(v10 + 144) = 0LL;
    TcpCreateListenerWorkQueueRoutine((_QWORD *)(v10 + 144));
  }
  return 259LL;
}
