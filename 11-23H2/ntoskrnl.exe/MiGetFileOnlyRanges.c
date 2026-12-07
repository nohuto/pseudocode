/*
 * XREFs of MiGetFileOnlyRanges
 * Callers:
 *     MiGetPhysicalMemoryRanges
 * Callees:
 *     ExFreePoolWithTag
 *     memmove
 *     MiAllocatePool
 *     MiGetAnyMultiplexedVm
 *     MiGetNextNonGapPfnPage
 *     MiLockWorkingSetShared
 *     MiUnlockWorkingSetShared
 */

char *__fastcall MiGetFileOnlyRanges(__int16 *a1, char a2, _QWORD *a3)
{
  char v3; // al
  char *v4; // rdi
  __int64 v5; // r14
  __int64 v6; // rbp
  unsigned __int64 v7; // r15
  char *AnyMultiplexedVm; // rax
  char v11; // bl
  __int64 NextNonGapPfnPage; // rax
  __int64 v13; // rdx
  __int64 v14; // rsi
  signed __int64 v15; // r12
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // rcx
  size_t v18; // rbx
  unsigned __int64 v19; // rax
  char *Pool; // rax
  char *v21; // r15
  unsigned __int64 v22; // [rsp+20h] [rbp-58h] BYREF
  signed __int64 v23; // [rsp+28h] [rbp-50h]
  unsigned __int64 v24[9]; // [rsp+30h] [rbp-48h] BYREF
  __int16 v26; // [rsp+90h] [rbp+18h]
  char *v27; // [rsp+98h] [rbp+20h]

  v3 = MiFlags;
  v4 = 0LL;
  *a3 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  v7 = -1LL;
  if ( (v3 & 0x30) == 0 )
  {
    return 0LL;
  }
  v26 = *a1;
  AnyMultiplexedVm = MiGetAnyMultiplexedVm(1);
  v24[0] = 0LL;
  v27 = AnyMultiplexedVm;
LABEL_4:
  while ( 1 )
  {
    v11 = MiLockWorkingSetShared((__int64)AnyMultiplexedVm);
    NextNonGapPfnPage = MiGetNextNonGapPfnPage(v24, &v22, v11, 0, 0LL);
    LOBYTE(v13) = v11;
    v14 = NextNonGapPfnPage;
    MiUnlockWorkingSetShared(v27, v13);
    if ( !v14 )
    {
      break;
    }
    v15 = 48 * ((v14 + 0x220000000000LL) / 0x30uLL);
    v16 = v15 - 0x220000000000LL;
    v23 = v15 - 0x220000000000LL;
    v17 = 48 * ((v14 + v22 + 0x220000000000LL) / 0x30) - 0x220000000000LL;
    AnyMultiplexedVm = v27;
    v22 = v17;
    if ( v15 - 0x220000000000LL < v17 )
    {
      v18 = 16 * v6;
      while ( 1 )
      {
        v19 = *(_QWORD *)(v15 - 0x21FFFFFFFFD8LL);
        if ( (v19 & 0x20000000000000LL) != 0 && ((a2 & 2) != 0 || ((v19 >> 43) & 0x3FF) == v26) )
        {
          if ( v7 == -1LL || v7 + 1 != 0xAAAAAAAAAAAAAAABuLL * (v15 >> 4) )
          {
            if ( v6 == v5 )
            {
              if ( v5 )
              {
                v5 *= 2LL;
              }
              else
              {
                v5 = 16LL;
              }
              Pool = (char *)MiAllocatePool(64LL, 16 * v5, 0x66506D4Du);
              v21 = Pool;
              if ( !Pool && v4 )
              {
                ExFreePoolWithTag(v4, 0);
                return 0LL;
              }
              if ( v6 )
              {
                memmove(Pool, v4, v18);
                ExFreePoolWithTag(v4, 0);
              }
              v16 = v23;
              v4 = v21;
              v17 = v22;
            }
            *(_QWORD *)&v4[v18 + 8] = 4096LL;
            ++v6;
            *(_QWORD *)&v4[v18] = 0xAAAAAAAAAAAAB000uLL * (v15 >> 4);
            v18 += 16LL;
          }
          else
          {
            *(_QWORD *)&v4[v18 - 8] += 4096LL;
          }
          v7 = 0xAAAAAAAAAAAAAAABuLL * (v15 >> 4);
        }
        v16 += 48LL;
        v15 += 48LL;
        v23 = v16;
        if ( v16 >= v17 )
        {
          AnyMultiplexedVm = v27;
          goto LABEL_4;
        }
      }
    }
  }
  *a3 = v6;
  return v4;
}
