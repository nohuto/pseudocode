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
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rdi
  ADDRESS_FAMILY **v13; // r12
  _KPROCESS *ClientProcess; // rdi
  unsigned int ProcessId; // ebx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  void *v20; // rax
  __int64 v21; // rdx
  int v22; // r8d
  void *v23; // rcx
  void *v24; // rbx
  _WORD *v25; // rax
  UCHAR v26; // al
  const void *v27; // rdx
  void *v28; // rcx
  __int64 v29; // rax
  int v30; // [rsp+20h] [rbp-98h]
  GUID v31; // [rsp+60h] [rbp-58h] BYREF

  v2 = *(_DWORD *)(a2 + 16);
  if ( v2 >= 0 )
  {
    v13 = (ADDRESS_FAMILY **)(a2 + 64);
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
        *(_QWORD *)&v31.Data1 = *(_QWORD *)(a2 + 32);
        *(_QWORD *)v31.Data4 = 0LL;
        ProcessId = (unsigned int)PsGetProcessId(ClientProcess);
        PsGetProcessStartKey(ClientProcess);
        v30 = SOCKADDR_SIZE(**v13);
        McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_LISTENER_ACTIVATION_FAILED_AF_V1,
          &v31,
          0LL,
          v30,
          v13,
          0,
          ProcessId,
          0,
          0,
          v16);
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
  v12 = (__int64)Pool2;
  if ( !Pool2 )
  {
    InetDereferenceAf(v7, v10, v11);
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
    InetDereferenceAf(v7, v17, v18);
    if ( v5 && !v6 )
    {
      TcpCloseEndpoint((PKSPIN_LOCK)v5, 0LL);
    }
    ExFreePoolWithTag((PVOID)v12, 0);
    return 3221225495LL;
  }
  TcpipTraceActivityIDStart(v12, 3, v18, v19);
  KeInitializeSpinLock((PKSPIN_LOCK)(v12 + 8));
  *(_DWORD *)(v12 + 16) = 0;
  ExInitializeRundownProtection((PEX_RUNDOWN_REF)v12);
  *(_DWORD *)(v12 + 24) = 1;
  *(_QWORD *)(v12 + 40) = v7;
  *(_QWORD *)(v12 + 104) = v7;
  *(_QWORD *)(v12 + 32) = a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
  *(_QWORD *)(v12 + 208) = *(_QWORD *)(a2 + 88);
  *(_QWORD *)(v12 + 216) = *(_QWORD *)(a2 + 72);
  if ( !v5 )
  {
    v20 = *(void **)(a2 + 40);
    if ( !v20 )
    {
      v20 = (void *)InetGetClientProcess();
    }
    *(_QWORD *)(v12 + 48) = v20;
    ObfReferenceObject(v20);
    *(_QWORD *)(v12 + 72) = InetGetProcessTag(*(_QWORD *)(a2 + 40), *(_KTHREAD **)(a2 + 48));
    KeQuerySystemTimePrecise((PLARGE_INTEGER)(v12 + 64));
    TcpInitializeOptions((_BYTE *)v7, v12 + 232);
    InetInitializeSs(v12 + 272, 0LL, 0LL);
    if ( !Microsoft_Windows_Networking_CorrelationEnabled )
    {
      goto LABEL_30;
    }
    v21 = *(_QWORD *)(a2 + 32);
    if ( !v21 )
    {
      goto LABEL_30;
    }
    v22 = 7;
    goto LABEL_29;
  }
  v23 = *(void **)(v5 + 32);
  *(_QWORD *)(v12 + 48) = v23;
  ObfReferenceObject(v23);
  *(_QWORD *)(v12 + 72) = *(_QWORD *)(v5 + 64);
  *(_QWORD *)(v12 + 64) = *(_QWORD *)(v5 + 56);
  *(_OWORD *)(v12 + 232) = *(_OWORD *)(v5 + 160);
  *(_OWORD *)(v12 + 248) = *(_OWORD *)(v5 + 176);
  *(_QWORD *)(v12 + 264) = *(_QWORD *)(v5 + 192);
  InetInitializeSs(v12 + 272, *(_QWORD *)(v5 + 24), v5 + 200);
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    v22 = 8;
    v21 = v5;
LABEL_29:
    TcpipEtwTransferActivity(v12, v21, v22);
  }
LABEL_30:
  if ( (*(_DWORD *)(a2 + 16) & 2) != 0 )
  {
    *(_BYTE *)(v12 + 270) |= 0x80u;
  }
  if ( v5 && (*(_DWORD *)(v5 + 12) & 1) != 0 )
  {
    v24 = 0LL;
  }
  else
  {
    v25 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x1CuLL, 'SLcT');
    v24 = v25;
    if ( !v25 )
    {
      if ( v5 && !v6 )
      {
        TcpCloseEndpoint((PKSPIN_LOCK)v5, 0LL);
      }
      TcpCloseListener(v12, 0LL);
      return 3221225495LL;
    }
    *v25 = **(_WORD **)(a2 + 64);
    v26 = SOCKADDR_SIZE(**(_WORD **)(a2 + 64));
    memmove(v24, v27, v26);
  }
  *(_QWORD *)(v12 + 152) = *(_QWORD *)a2;
  *(_QWORD *)(v12 + 160) = *(_QWORD *)(a2 + 8);
  *(_BYTE *)(v12 + 176) = v6;
  *(_QWORD *)(v12 + 168) = v5;
  if ( v5 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  }
  v28 = *(void **)(a2 + 48);
  *(_QWORD *)(v12 + 184) = v28;
  if ( v28 )
  {
    ObfReferenceObject(v28);
  }
  *(_QWORD *)(v12 + 200) = v24;
  if ( v5 )
  {
    v29 = *(_QWORD *)(v5 + 48);
  }
  else
  {
    v29 = *(_QWORD *)(a2 + 56);
  }
  *(_QWORD *)(v12 + 56) = v29;
  if ( KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue((__int64)&TcpCreateListenerWorkQueue, v12 + 144);
  }
  else
  {
    *(_QWORD *)(v12 + 144) = 0LL;
    TcpCreateListenerWorkQueueRoutine((_QWORD *)(v12 + 144));
  }
  return 259LL;
}
