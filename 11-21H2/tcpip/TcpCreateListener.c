/*
 * XREFs of TcpCreateListener @ 0x1C00AC3A8
 * Callers:
 *     TcpTlProviderListen @ 0x1C00AC390 (TcpTlProviderListen.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     InetFindAndReferenceAf @ 0x1C00451A4 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x1C0069A58 (_InetDereferenceAf.c)
 *     CarAcquireCacheAwareReference @ 0x1C006F84C (CarAcquireCacheAwareReference.c)
 *     InetGetProcessTag @ 0x1C00828E0 (InetGetProcessTag.c)
 *     InetGetClientProcess @ 0x1C00829C0 (InetGetClientProcess.c)
 *     TcpCloseEndpoint @ 0x1C00AAFB0 (TcpCloseEndpoint.c)
 *     TcpCloseListener @ 0x1C00AC08C (TcpCloseListener.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C00AC5F0 (TcpCreateListenerWorkQueueRoutine.c)
 *     InetInitializeSs @ 0x1C00ACF88 (InetInitializeSs.c)
 *     TcpipTraceActivityIDStart @ 0x1C00ACFEC (TcpipTraceActivityIDStart.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     TcpipEtwTransferActivity @ 0x1C01281AC (TcpipEtwTransferActivity.c)
 *     McTemplateK0pqbr1qqqqx_EtwWriteTransfer @ 0x1C013B368 (McTemplateK0pqbr1qqqqx_EtwWriteTransfer.c)
 *     TcpInitializeOptions @ 0x1C014403C (TcpInitializeOptions.c)
 */

__int64 __fastcall TcpCreateListener(__int64 a1, __int64 a2)
{
  int v2; // ebp
  __int64 v5; // rsi
  char v6; // bp
  __int64 v7; // r15
  __int64 Pool2; // rax
  __int64 v9; // rdi
  __int64 v10; // rcx
  void *v11; // rcx
  void *v12; // rbx
  void *v13; // rcx
  __int64 v14; // rax
  ADDRESS_FAMILY **v16; // r12
  __int64 v17; // rcx
  struct _KPROCESS *v18; // rdi
  char ProcessId; // bl
  UCHAR v20; // al
  char v21; // dl
  void *ClientProcess; // rax
  __int64 v23; // rdx
  _WORD *v24; // rax
  UCHAR v25; // al
  const void *v26; // rdx
  _QWORD v27[2]; // [rsp+60h] [rbp-58h] BYREF

  v2 = *(_DWORD *)(a2 + 16);
  if ( v2 < 0 )
  {
    v5 = *(_QWORD *)(a2 + 24);
    v6 = v2 & 1;
    v7 = *(_QWORD *)(v5 + 24);
    if ( (*(_BYTE *)(v5 + 197) & 8) != 0 )
      return 3221225659LL;
    CarAcquireCacheAwareReference(*(_QWORD *)(v7 + 16), 1);
LABEL_4:
    Pool2 = ExAllocatePool2(64LL, 328LL, 1282433876LL);
    v9 = Pool2;
    if ( Pool2 )
    {
      if ( RtlCreateHashTable((PRTL_DYNAMIC_HASH_TABLE *)(Pool2 + 224), 6u, 0) )
      {
        TcpipTraceActivityIDStart(v9, 3LL);
        KeInitializeSpinLock((PKSPIN_LOCK)(v9 + 8));
        *(_DWORD *)(v9 + 16) = 0;
        ExInitializeRundownProtection((PEX_RUNDOWN_REF)v9);
        *(_DWORD *)(v9 + 24) = 1;
        *(_QWORD *)(v9 + 40) = v7;
        *(_QWORD *)(v9 + 104) = v7;
        *(_QWORD *)(v9 + 32) = a1;
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
        *(_QWORD *)(v9 + 208) = *(_QWORD *)(a2 + 88);
        *(_QWORD *)(v9 + 216) = *(_QWORD *)(a2 + 72);
        if ( v5 )
        {
          v11 = *(void **)(v5 + 32);
          *(_QWORD *)(v9 + 48) = v11;
          ObfReferenceObject(v11);
          *(_QWORD *)(v9 + 72) = *(_QWORD *)(v5 + 64);
          *(_QWORD *)(v9 + 64) = *(_QWORD *)(v5 + 56);
          *(_OWORD *)(v9 + 232) = *(_OWORD *)(v5 + 160);
          *(_OWORD *)(v9 + 248) = *(_OWORD *)(v5 + 176);
          *(_QWORD *)(v9 + 264) = *(_QWORD *)(v5 + 192);
          InetInitializeSs(v9 + 272, *(_QWORD *)(v5 + 24), v5 + 200);
          if ( Microsoft_Windows_Networking_CorrelationEnabled )
            TcpipEtwTransferActivity(v9, v5, 8LL);
          if ( (*(_DWORD *)(v5 + 12) & 1) != 0 )
          {
            v12 = 0LL;
LABEL_11:
            *(_QWORD *)(v9 + 152) = *(_QWORD *)a2;
            *(_QWORD *)(v9 + 160) = *(_QWORD *)(a2 + 8);
            *(_BYTE *)(v9 + 176) = v6;
            *(_QWORD *)(v9 + 168) = v5;
            if ( v5 )
              _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
            v13 = *(void **)(a2 + 48);
            *(_QWORD *)(v9 + 184) = v13;
            if ( v13 )
              ObfReferenceObject(v13);
            *(_QWORD *)(v9 + 200) = v12;
            if ( v5 )
              v14 = *(_QWORD *)(v5 + 48);
            else
              v14 = *(_QWORD *)(a2 + 56);
            *(_QWORD *)(v9 + 56) = v14;
            if ( KeGetCurrentIrql() )
            {
              NetioInsertWorkQueue(&TcpCreateListenerWorkQueue, v9 + 144);
            }
            else
            {
              *(_QWORD *)(v9 + 144) = 0LL;
              TcpCreateListenerWorkQueueRoutine(v9 + 144);
            }
            return 259LL;
          }
        }
        else
        {
          ClientProcess = *(void **)(a2 + 40);
          if ( !ClientProcess )
            ClientProcess = (void *)InetGetClientProcess(v10);
          *(_QWORD *)(v9 + 48) = ClientProcess;
          ObfReferenceObject(ClientProcess);
          *(_QWORD *)(v9 + 72) = InetGetProcessTag(*(_QWORD *)(a2 + 40), *(struct _KTHREAD **)(a2 + 48));
          KeQuerySystemTimePrecise(v9 + 64);
          TcpInitializeOptions(v7, v9 + 232);
          InetInitializeSs(v9 + 272, 0LL, 0LL);
          if ( Microsoft_Windows_Networking_CorrelationEnabled )
          {
            v23 = *(_QWORD *)(a2 + 32);
            if ( v23 )
              TcpipEtwTransferActivity(v9, v23, 7LL);
          }
        }
        v24 = (_WORD *)ExAllocatePool2(64LL, 28LL, 1397515092LL);
        v12 = v24;
        if ( v24 )
        {
          *v24 = **(_WORD **)(a2 + 64);
          v25 = SOCKADDR_SIZE(**(_WORD **)(a2 + 64));
          memmove(v12, v26, v25);
          goto LABEL_11;
        }
        if ( v5 && !v6 )
          TcpCloseEndpoint((_BYTE *)v5, 0LL);
        TcpCloseListener(v9, 0LL);
      }
      else
      {
        InetDereferenceAf(v7);
        if ( v5 && !v6 )
          TcpCloseEndpoint((_BYTE *)v5, 0LL);
        ExFreePoolWithTag((PVOID)v9, 0);
      }
    }
    else
    {
      InetDereferenceAf(v7);
      if ( v5 && !v6 )
        TcpCloseEndpoint((_BYTE *)v5, 0LL);
    }
    return 3221225495LL;
  }
  v16 = (ADDRESS_FAMILY **)(a2 + 64);
  v5 = 0LL;
  v6 = 0;
  v7 = InetFindAndReferenceAf((__int64)&TcpInetTransport, **(_WORD **)(a2 + 64));
  if ( v7 )
    goto LABEL_4;
  v18 = *(struct _KPROCESS **)(a2 + 40);
  if ( !v18 )
    v18 = (struct _KPROCESS *)InetGetClientProcess(v17);
  if ( dword_1C02117B4 && (byte_1C0219084 & 0x40) != 0 )
  {
    v27[0] = *(_QWORD *)(a2 + 32);
    v27[1] = 0LL;
    ProcessId = (unsigned __int8)PsGetProcessId(v18);
    PsGetProcessStartKey(v18);
    v20 = SOCKADDR_SIZE(**v16);
    McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_LISTENER_ACTIVATION_FAILED_AF,
      (unsigned int)v27,
      0,
      v20,
      (__int64)v16,
      0,
      ProcessId,
      0,
      0,
      v21);
  }
  return 3221266451LL;
}
