/*
 * XREFs of IppFillPathRodUnderLock @ 0x1C0015E70
 * Callers:
 *     Ipv6EnumerateAllPaths @ 0x1C0016020 (Ipv6EnumerateAllPaths.c)
 *     IppFillPathRod @ 0x1C01831A0 (IppFillPathRod.c)
 * Callees:
 *     IppFillPathInformation @ 0x1C0031AC0 (IppFillPathInformation.c)
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C004CD50 (CarAcquireCacheAwareReference.c)
 *     IppDereferenceNeighbor @ 0x1C004DD18 (IppDereferenceNeighbor.c)
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     memset @ 0x1C00D4400 (memset.c)
 */

__int64 __fastcall IppFillPathRodUnderLock(size_t Size, __int64 a2, __int64 a3)
{
  size_t v4; // r14
  unsigned int *v6; // rbx
  __int64 v7; // rdx
  __int64 result; // rax
  const void *v9; // rdx
  _QWORD v10[18]; // [rsp+28h] [rbp-39h] BYREF

  v4 = (unsigned int)Size;
  memset(v10, 0, 0x88uLL);
  v6 = *(unsigned int **)(a2 + 168);
  if ( v6 )
  {
    if ( *v6 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*((_QWORD *)v6 + 4), 1LL);
    }
    else if ( *v6 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v6 + 1);
    }
  }
  v10[14] = v6;
  IppFillPathInformation(a2, 0LL, v10, 0LL);
  *(_DWORD *)a3 = *(_DWORD *)(a2 + 92);
  *(_DWORD *)(a3 + 4) = v10[2];
  *(_DWORD *)(a3 + 8) = HIDWORD(v10[3]);
  *(_DWORD *)(a3 + 12) = v10[4];
  v7 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  *(_DWORD *)(a3 + 16) = 500
                       * (((v7 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v7) >> 1)) >> 8) - *(_DWORD *)(a2 + 152));
  *(_BYTE *)(a3 + 20) = *(_BYTE *)(a2 + 72);
  *(_BYTE *)(a3 + 21) = *(_BYTE *)(a2 + 40) >> 7;
  *(_QWORD *)(a3 + 24) = v10[6];
  *(_QWORD *)(a3 + 32) = v10[7];
  *(_BYTE *)(a3 + 40) = BYTE1(v10[5]);
  *(_QWORD *)(a3 + 48) = v10[9];
  *(_QWORD *)(a3 + 56) = v10[10];
  *(_BYTE *)(a3 + 64) = BYTE1(v10[8]);
  *(_QWORD *)(a3 + 72) = v10[11];
  *(_QWORD *)(a3 + 80) = v10[12];
  *(_DWORD *)(a3 + 88) = *(_DWORD *)(a2 + 36);
  result = *(unsigned int *)(a2 + 40);
  *(_DWORD *)(a3 + 92) = result;
  if ( v6 )
  {
    if ( *v6 == 1701736521 )
      v9 = v6 + 34;
    else
      v9 = (const void *)**((_QWORD **)v6 + 2);
    memmove((void *)(a3 + 96), v9, v4);
    result = *v6;
    if ( (_DWORD)result == 1634496585 )
    {
      return IppDereferenceLocalAddress(v6);
    }
    else if ( (_DWORD)result == 1701736521 )
    {
      return IppDereferenceNeighbor(v6);
    }
  }
  return result;
}
