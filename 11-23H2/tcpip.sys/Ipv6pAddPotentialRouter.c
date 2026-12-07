/*
 * XREFs of Ipv6pAddPotentialRouter
 * Callers:
 *     Ipv6SetAllPotentialRouters
 * Callees:
 *     IppTimerUpdateNextExpirationTick
 *     Ipv6pFindPotentialRouterUnderLock
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 __fastcall Ipv6pAddPotentialRouter(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbx
  unsigned int v5; // edi
  char *Pool2; // rax
  __int64 v7; // r8
  char *v8; // rbx
  __int128 v9; // xmm0
  unsigned __int64 v10; // r8
  unsigned int v11; // edx
  _QWORD *v12; // rdx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = a1 + 392;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 392), &LockHandle);
  while ( *(_DWORD *)(v2 + 8) )
  {
    ;
  }
  if ( Ipv6pFindPotentialRouterUnderLock(a1, a2) )
  {
    v5 = -1073741270;
  }
  else
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'rupI');
    v8 = Pool2;
    if ( Pool2 )
    {
      v9 = *(_OWORD *)a2;
      *((_DWORD *)Pool2 + 4) = 3;
      *(_OWORD *)(Pool2 + 30) = v9;
      v10 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
      v11 = v10 + 1;
      *((_DWORD *)Pool2 + 5) = v10 + 1;
      if ( (_DWORD)v10 == -1 )
      {
        *((_DWORD *)Pool2 + 5) = 1;
        v11 = 1;
      }
      IppTimerUpdateNextExpirationTick(v10, v11);
      *((_DWORD *)v8 + 6) = 1;
      v8[28] = 0;
      v12 = *(_QWORD **)(a1 + 480);
      if ( *v12 != a1 + 472 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v8 = a1 + 472;
      *((_QWORD *)v8 + 1) = v12;
      *v12 = v8;
      *(_QWORD *)(a1 + 480) = v8;
    }
    else
    {
      v5 = -1073741670;
      if ( unk_1C0222703 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v7,
          L"IPv6 potential router (IPNG)");
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v5;
}
