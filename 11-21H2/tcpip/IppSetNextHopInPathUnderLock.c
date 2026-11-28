/*
 * XREFs of IppSetNextHopInPathUnderLock @ 0x1C003D330
 * Callers:
 *     IppValidatePathUnderLock @ 0x1C003D200 (IppValidatePathUnderLock.c)
 *     IppFindPathUnderLock @ 0x1C00517AC (IppFindPathUnderLock.c)
 *     IppRedirectPath @ 0x1C0184AF4 (IppRedirectPath.c)
 * Callees:
 *     IppSetRouteInPath @ 0x1C003D524 (IppSetRouteInPath.c)
 *     IppDereferenceNeighbor @ 0x1C00684CC (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     IppCleanupNeighbor @ 0x1C0093E70 (IppCleanupNeighbor.c)
 */

char __fastcall IppSetNextHopInPathUnderLock(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v7; // r13
  int v8; // eax
  _DWORD *v10; // rcx
  __int64 v11; // rdx
  unsigned __int64 v12; // r14
  int v13; // ecx
  __int64 v14; // rax
  __int64 v15; // rax
  int v16; // [rsp+40h] [rbp+8h]

  v7 = **(_QWORD **)(*(_QWORD *)a1 + 8LL);
  IppSetRouteInPath(a1, a3);
  if ( *(_QWORD *)(a1 + 168) == a2 )
  {
    if ( a2 )
    {
      if ( *(_DWORD *)a2 == 1634496585 )
      {
        IppDereferenceLocalAddress(a2);
      }
      else if ( *(_DWORD *)a2 == 1701736521 )
      {
        v8 = *(_DWORD *)(a2 + 4);
        if ( v8 == 2 )
        {
          if ( (*(_BYTE *)(a2 + 69) & 9) != 8 )
          {
LABEL_7:
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 4), 0xFFFFFFFF) == 1 )
              IppCleanupNeighbor(a2);
            goto LABEL_9;
          }
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 8) + 316LL));
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 344LL) + 56LL));
          v8 = *(_DWORD *)(a2 + 4);
        }
        if ( v8 <= 0 )
          KeBugCheck(0x1Cu);
        goto LABEL_7;
      }
    }
LABEL_9:
    *(_DWORD *)(a1 + 24) = a4;
    return 0;
  }
  v10 = *(_DWORD **)(a1 + 168);
  v11 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v12 = (v11 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v11) >> 1)) >> 8;
  *(_DWORD *)(a1 + 88) = v12 - 2;
  if ( v10 )
  {
    if ( *v10 == 1634496585 )
    {
      IppDereferenceLocalAddress(v10);
    }
    else if ( *v10 == 1701736521 )
    {
      IppDereferenceNeighbor(v10);
    }
  }
  v16 = *(_DWORD *)(a1 + 40);
  LOBYTE(v16) = v16 & 0xE7;
  *(_DWORD *)(a1 + 40) = v16;
  *(_QWORD *)(a1 + 168) = a2;
  if ( a2 && *(_DWORD *)a2 == 1701736521 )
  {
    v13 = *(_DWORD *)(*(_QWORD *)(a2 + 16) + 84LL);
  }
  else if ( !*(_BYTE *)(*(_QWORD *)(v7 + 40) + 19728LL) || (v13 = 0xFFFF, !a2) )
  {
    v13 = 1500;
  }
  *(_DWORD *)(a1 + 92) = v13;
  *(_DWORD *)(a1 + 96) = 0;
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 104));
  *(_DWORD *)(a1 + 120) = 0;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 104));
  if ( *(_QWORD *)(a1 + 144) || *(_QWORD *)(a1 + 136) )
  {
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 128));
    v14 = *(_QWORD *)(a1 + 144);
    if ( v14 )
      *(_DWORD *)(v14 + 4) = 0;
    v15 = *(_QWORD *)(a1 + 136);
    if ( v15 )
      *(_DWORD *)(v15 + 4) = 0;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 128));
  }
  *(_DWORD *)(a1 + 24) = a4;
  *(_DWORD *)(a1 + 32) = v12 - 1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 28));
  return 1;
}
