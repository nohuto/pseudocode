/*
 * XREFs of IppFillPathRodUnderLock
 * Callers:
 *     IppFillPathRod
 *     Ipv6EnumerateAllPaths
 * Callees:
 *     CarAcquireCacheAwareReference
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppFillPathInformation
 *     memmove
 *     memset
 */

void __fastcall IppFillPathRodUnderLock(size_t Size, __int64 a2, __int64 a3)
{
  size_t v4; // r14
  __int64 v6; // rbx
  __int64 v7; // rdx
  const void *v8; // rdx
  _QWORD v9[18]; // [rsp+28h] [rbp-39h] BYREF

  v4 = (unsigned int)Size;
  memset(v9, 0, 0x88uLL);
  v6 = *(_QWORD *)(a2 + 168);
  if ( v6 )
  {
    if ( *(_DWORD *)v6 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v6 + 32), 1);
    }
    else if ( *(_DWORD *)v6 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 4));
    }
  }
  v9[14] = v6;
  IppFillPathInformation(a2, 0LL, (__int64)v9, 0LL);
  *(_DWORD *)a3 = *(_DWORD *)(a2 + 92);
  *(_DWORD *)(a3 + 4) = v9[2];
  *(_DWORD *)(a3 + 8) = HIDWORD(v9[3]);
  *(_DWORD *)(a3 + 12) = v9[4];
  v7 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  *(_DWORD *)(a3 + 16) = 500
                       * (((v7 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v7) >> 1)) >> 8)
                        - *(_DWORD *)(a2 + 152));
  *(_BYTE *)(a3 + 20) = *(_BYTE *)(a2 + 72);
  *(_BYTE *)(a3 + 21) = *(_BYTE *)(a2 + 40) >> 7;
  *(_QWORD *)(a3 + 24) = v9[6];
  *(_QWORD *)(a3 + 32) = v9[7];
  *(_BYTE *)(a3 + 40) = BYTE1(v9[5]);
  *(_QWORD *)(a3 + 48) = v9[9];
  *(_QWORD *)(a3 + 56) = v9[10];
  *(_BYTE *)(a3 + 64) = BYTE1(v9[8]);
  *(_QWORD *)(a3 + 72) = v9[11];
  *(_QWORD *)(a3 + 80) = v9[12];
  *(_DWORD *)(a3 + 88) = *(_DWORD *)(a2 + 36);
  *(_DWORD *)(a3 + 92) = *(_DWORD *)(a2 + 40);
  if ( v6 )
  {
    if ( *(_DWORD *)v6 == 1701736521 )
    {
      v8 = (const void *)(v6 + 136);
    }
    else
    {
      v8 = **(const void ***)(v6 + 16);
    }
    memmove((void *)(a3 + 96), v8, v4);
    if ( *(_DWORD *)v6 == 1634496585 )
    {
      IppDereferenceLocalAddress(v6);
    }
    else if ( *(_DWORD *)v6 == 1701736521 )
    {
      IppDereferenceNeighbor(v6);
    }
  }
}
