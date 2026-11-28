/*
 * XREFs of IppSetNextHopInPathUnderLock @ 0x1C0077840
 * Callers:
 *     IppFindPathUnderLock @ 0x1C0074144 (IppFindPathUnderLock.c)
 *     IppValidatePathUnderLock @ 0x1C0079840 (IppValidatePathUnderLock.c)
 *     IppRedirectPath @ 0x1C01932A4 (IppRedirectPath.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C004D414 (IppDereferenceLocalAddress.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C004D524 (IppDereferenceLocalMulticastAddress.c)
 *     IppDereferenceNeighbor @ 0x1C004E4A8 (IppDereferenceNeighbor.c)
 *     IppCleanupNeighbor @ 0x1C008BF08 (IppCleanupNeighbor.c)
 *     IppDereferenceRoute @ 0x1C0099BE8 (IppDereferenceRoute.c)
 *     IppFreeRoute @ 0x1C0099DCC (IppFreeRoute.c)
 *     IppCleanupLocalAddress @ 0x1C00A018C (IppCleanupLocalAddress.c)
 */

char __fastcall IppSetNextHopInPathUnderLock(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  _DWORD *v8; // rax
  __int64 v9; // r13
  __int64 v10; // r8
  _DWORD *v12; // rcx
  __int64 v13; // rdx
  unsigned __int64 v14; // r14
  int v15; // ecx
  _DWORD *v16; // r14
  __int64 v17; // rax
  bool v18; // cl
  __int64 v19; // rax
  __int64 v20; // rdx
  _DWORD *v21; // rcx
  int v22; // [rsp+50h] [rbp+8h]
  __int64 v23; // [rsp+58h] [rbp+10h] BYREF

  v8 = *(_DWORD **)(a1 + 160);
  v9 = **(_QWORD **)(*(_QWORD *)a1 + 8LL);
  if ( v8 == (_DWORD *)a3 )
  {
    if ( a3 )
    {
      v23 = a3;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a3 + 32), 0xFFFFFFFF) == 1 )
        IppFreeRoute(&v23);
    }
  }
  else
  {
    v16 = (_DWORD *)(a1 + 152);
    if ( v8 )
    {
      if ( *v16 )
      {
        if ( !*(_BYTE *)(a1 + 72) )
        {
          v21 = *(_DWORD **)(a1 + 160);
          if ( !v8[29] && *v16 > v8[30] )
          {
            --v8[33];
            ++*(_DWORD *)(*(_QWORD *)(a1 + 160) + 128LL);
            v21 = *(_DWORD **)(a1 + 160);
          }
          *(_BYTE *)(a1 + 72) = 1;
          v8 = v21;
        }
        *(_BYTE *)(a1 + 73) = 0;
        --v8[31];
      }
      IppDereferenceRoute(*(_QWORD *)(a1 + 160));
    }
    *(_QWORD *)(a1 + 160) = a3;
    if ( a3 && *v16 )
      ++*(_DWORD *)(a3 + 124);
    v17 = *(_QWORD *)(a1 + 160);
    v18 = 0;
    if ( v17 )
      v18 = *(_QWORD *)(v17 + 144) == 0LL;
    *(_BYTE *)(a1 + 41) = (4 * v18) | *(_BYTE *)(a1 + 41) & 0xFB;
  }
  if ( *(_QWORD *)(a1 + 168) == a2 )
  {
    if ( a2 )
    {
      if ( *(_DWORD *)a2 == 1634496585 )
      {
        if ( *(_DWORD *)(a2 + 24) == 3 )
        {
          IppDereferenceLocalMulticastAddress((_QWORD *)a2);
        }
        else
        {
          v10 = *(_QWORD *)(a2 + 32);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v10
                                            + (unsigned int)(*(_DWORD *)(v10 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v10 + 20)))),
                  0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
            && _InterlockedExchangeAdd64((volatile signed __int64 *)(v10 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
          {
            IppCleanupLocalAddress((PVOID)a2);
          }
        }
      }
      else if ( *(_DWORD *)a2 == 1701736521 )
      {
        if ( *(_DWORD *)(a2 + 4) == 2 && (*(_BYTE *)(a2 + 69) & 9) == 8 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 8) + 316LL));
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 344LL) + 56LL));
        }
        if ( *(int *)(a2 + 4) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 4), 0xFFFFFFFF) == 1 )
          IppCleanupNeighbor(a2);
      }
    }
    *(_DWORD *)(a1 + 24) = a4;
    return 0;
  }
  else
  {
    v12 = *(_DWORD **)(a1 + 168);
    v13 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v14 = (v13 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v13) >> 1)) >> 8;
    *(_DWORD *)(a1 + 88) = v14 - 2;
    if ( v12 )
    {
      if ( *v12 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v12);
      }
      else if ( *v12 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v12);
      }
    }
    v22 = *(_DWORD *)(a1 + 40);
    LOBYTE(v22) = v22 & 0xE7;
    *(_DWORD *)(a1 + 40) = v22;
    *(_QWORD *)(a1 + 168) = a2;
    if ( a2 && *(_DWORD *)a2 == 1701736521 )
    {
      v15 = *(_DWORD *)(*(_QWORD *)(a2 + 16) + 84LL);
    }
    else if ( !*(_BYTE *)(*(_QWORD *)(v9 + 40) + 19729LL) || (v15 = 0xFFFF, !a2) )
    {
      v15 = 1500;
    }
    *(_DWORD *)(a1 + 92) = v15;
    *(_DWORD *)(a1 + 96) = 0;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 104));
    *(_DWORD *)(a1 + 120) = 0;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 104));
    if ( *(_QWORD *)(a1 + 144) || *(_QWORD *)(a1 + 136) )
    {
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 128));
      v19 = *(_QWORD *)(a1 + 144);
      if ( v19 )
        *(_DWORD *)(v19 + 4) = 0;
      v20 = *(_QWORD *)(a1 + 136);
      if ( v20 )
        *(_DWORD *)(v20 + 4) = 0;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 128));
    }
    *(_DWORD *)(a1 + 24) = a4;
    *(_DWORD *)(a1 + 32) = v14 - 1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 28));
    return 1;
  }
}
