/*
 * XREFs of WfpAleEndpointDeactivationHandler
 * Callers:
 *     RawCloseEndpoint
 *     TcpCloseListener
 *     TcpRemoveTcb
 *     UdpCloseEndpoint
 * Callees:
 *     _guard_dispatch_icall_nop
 *     AleNotifyEndpointDeactivate
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpStringCchCopyA
 */

void __fastcall WfpAleEndpointDeactivationHandler(__int64 a1, int a2, __int64 a3)
{
  int v4; // eax
  __int64 v5; // rdi
  bool v6; // zf
  signed __int32 v7; // ecx
  void *v8; // rdi
  void *v9; // [rsp+20h] [rbp-20h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-18h] BYREF
  volatile signed __int32 *v11; // [rsp+60h] [rbp+20h]
  _BYTE *v12; // [rsp+68h] [rbp+28h] BYREF

  v4 = *(_DWORD *)(a3 + 48);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (v4 & 4) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a3 + 352) + 24LL) + 36LL));
  }
  if ( (unsigned int)(a2 - 3) > 2 || (unsigned int)AleNotifyEndpointDeactivate((int *)a3, a1, a2) != 259 )
  {
    v5 = 0LL;
    v12 = 0LL;
    if ( gAleDebugEnabled )
    {
      v5 = WfpPoolAllocNonPaged(0x22uLL, 'LelA', &v12);
      if ( !v5 )
      {
        WfpStringCchCopyA((__int64)"WfpAleEndpointDeactivationHandler", 0x22uLL, v12);
      }
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a3, &LockHandle);
    while ( *(_DWORD *)(a3 + 8) )
    {
      ;
    }
    v6 = gAleDebugEnabled == 1;
    *(_QWORD *)(a3 + 16) = KeGetCurrentThread();
    if ( v6 && !v5 )
    {
      *(_QWORD *)(a3 + 24) = v12;
    }
    v11 = (volatile signed __int32 *)(a3 + 128);
    while ( 1 )
    {
      v7 = *v11;
      if ( (*v11 & 1) == 0 )
      {
        break;
      }
      if ( v7 == _InterlockedCompareExchange(v11, v7 & 0xFFFFFFFE, v7) )
      {
        if ( (v7 & 0xFFFFFFFE) < 4 )
        {
          (*(void (__fastcall **)(_QWORD))(a3 + 144))(*(_QWORD *)(a3 + 136));
          if ( gAleDebugEnabled )
          {
            if ( *(_QWORD *)(a3 + 152) != 0xBADBADFABADBADFAuLL )
            {
              WfpPoolFree((void **)(a3 + 152));
            }
          }
        }
        break;
      }
    }
    *(_QWORD *)(a3 + 16) = 0LL;
    v8 = 0LL;
    v9 = 0LL;
    if ( gAleDebugEnabled == 1 )
    {
      v8 = *(void **)(a3 + 24);
      *(_QWORD *)(a3 + 24) = 0LL;
      v9 = v8;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( gAleDebugEnabled == 1 )
    {
      if ( v8 )
      {
        WfpPoolFree(&v9);
      }
    }
  }
}
