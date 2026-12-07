/*
 * XREFs of _lambda_6c593f0663b4833716b1eb40f385246b_::operator()
 * Callers:
 *     ?REMOTEVSYNCMAPPING_TriggerRemoteVsync@@YAXU_LUID@@IJ_K@Z
 *     ?TriggerRemoteVsync@HOSTVMMONITORMAPPING@@QEAAXU_LUID@@IJ_K@Z
 * Callees:
 *     ?VmBusSendSignalGuestEventSinglePacket@DXG_HOST_GLOBAL_VMBUS@@SAXPEAUDXG_SIGNAL_GUEST_CPU_EVENT@@PEAUDXGKVMB_SINGLEPACKETCONTEXT@@@Z
 *     McTemplateK0xqpp_EtwWriteTransfer
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

char __fastcall lambda_6c593f0663b4833716b1eb40f385246b_::operator()(__int64 a1, __int64 a2)
{
  _DWORD *v4; // rcx
  _DWORD *Pool2; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rax
  struct DXGKVMB_SINGLEPACKETCONTEXT *v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r8
  volatile __int32 *v15; // r9
  __int64 v17; // [rsp+20h] [rbp-78h]
  _QWORD v18[2]; // [rsp+60h] [rbp-38h] BYREF
  __int128 v19; // [rsp+70h] [rbp-28h]
  __int64 v20; // [rsp+80h] [rbp-18h]

  v4 = *(_DWORD **)a1;
  if ( *(_DWORD *)(a2 + 16) == *v4 && *(_DWORD *)(a2 + 20) == v4[1] && *(_DWORD *)(a2 + 24) == **(_DWORD **)(a1 + 8) )
  {
    if ( *(_QWORD *)(a2 + 48) )
    {
      if ( !*(_QWORD *)(a2 + 88) )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'BgxD');
        *(_QWORD *)(a2 + 88) = Pool2;
        if ( Pool2 )
        {
          *Pool2 = 1;
          *(_QWORD *)(*(_QWORD *)(a2 + 88) + 8LL) = 0LL;
        }
        else
        {
          WdLogSingleEntry1(6LL, 767LL);
          if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
          {
            McTemplateK0zqqzxxxxx_EtwWriteTransfer(
              v7,
              v6,
              v8,
              0LL,
              1,
              -1,
              L"Failed to allocate DXGKVMB_SINGLEPACKETCONTEXT",
              255,
              0,
              0,
              0,
              0);
          }
        }
      }
      v9 = *(_QWORD *)(a2 + 88);
      if ( v9 )
      {
        if ( !*(_QWORD *)(v9 + 8) )
        {
          v10 = *(struct DXGKVMB_SINGLEPACKETCONTEXT **)(a2 + 88);
          v20 = 0LL;
          v11 = *(_QWORD *)(a2 + 48);
          v18[0] = 0LL;
          v18[1] = v11;
          v12 = *(_QWORD *)(a2 + 32);
          v19 = 0LL;
          v18[0] = v12;
          *(_WORD *)((char *)&v19 + 1) = 257;
          DXG_HOST_GLOBAL_VMBUS::VmBusSendSignalGuestEventSinglePacket((struct DXG_SIGNAL_GUEST_CPU_EVENT *)v18, v10);
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000) != 0 )
          {
            LODWORD(v17) = *(_DWORD *)(a2 + 24);
            McTemplateK0xqpp_EtwWriteTransfer(
              v13,
              &RemoteMonitorVSyncTrigger,
              v14,
              *(_QWORD *)(a2 + 16),
              v17,
              *(_QWORD *)(a2 + 48),
              *(_QWORD *)(a2 + 32));
          }
        }
      }
    }
    else
    {
      v15 = *(volatile __int32 **)(a2 + 56);
      if ( v15 )
      {
        _InterlockedExchange(v15, **(_DWORD **)(a1 + 16));
        _InterlockedExchange64((volatile __int64 *)(*(_QWORD *)(a2 + 56) + 8LL), **(_QWORD **)(a1 + 24));
      }
    }
  }
  return 1;
}
