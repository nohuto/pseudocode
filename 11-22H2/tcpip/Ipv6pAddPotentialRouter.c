/*
 * XREFs of Ipv6pAddPotentialRouter @ 0x1C01B3410
 * Callers:
 *     Ipv6SetAllPotentialRouters @ 0x1C01B3300 (Ipv6SetAllPotentialRouters.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0015D8C (IppTimerUpdateNextExpirationTick.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 *     Ipv6pFindPotentialRouterUnderLock @ 0x1C01B3C50 (Ipv6pFindPotentialRouterUnderLock.c)
 */

__int64 __fastcall Ipv6pAddPotentialRouter(__int64 a1, __int128 *a2)
{
  __int64 v2; // rbx
  unsigned int v5; // edi
  __int64 Pool2; // rax
  __int64 v7; // r8
  __int64 v8; // rbx
  __int128 v9; // xmm0
  unsigned __int64 v10; // r8
  unsigned int v11; // edx
  __int64 *v12; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = a1 + 392;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 392), &LockHandle);
  while ( *(_DWORD *)(v2 + 8) )
    ;
  if ( Ipv6pFindPotentialRouterUnderLock(a1, a2) )
  {
    v5 = -1073741270;
  }
  else
  {
    Pool2 = ExAllocatePool2(64LL, 48LL, 1920299081LL);
    v8 = Pool2;
    if ( Pool2 )
    {
      v9 = *a2;
      *(_DWORD *)(Pool2 + 16) = 3;
      *(_OWORD *)(Pool2 + 30) = v9;
      v10 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      v11 = v10 + 1;
      *(_DWORD *)(Pool2 + 20) = v10 + 1;
      if ( (_DWORD)v10 == -1 )
      {
        *(_DWORD *)(Pool2 + 20) = 1;
        v11 = 1;
      }
      IppTimerUpdateNextExpirationTick(v10, v11);
      *(_DWORD *)(v8 + 24) = 1;
      *(_BYTE *)(v8 + 28) = 0;
      v12 = *(__int64 **)(a1 + 480);
      if ( *v12 != a1 + 472 )
        __fastfail(3u);
      *(_QWORD *)v8 = a1 + 472;
      *(_QWORD *)(v8 + 8) = v12;
      *v12 = v8;
      *(_QWORD *)(a1 + 480) = v8;
    }
    else
    {
      v5 = -1073741670;
      if ( byte_1C0221743 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v7,
          L"IPv6 potential router (IPNG)");
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v5;
}
