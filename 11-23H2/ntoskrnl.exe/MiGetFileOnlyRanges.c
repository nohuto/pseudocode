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
  _KPROCESS *AnyMultiplexedVm; // rax
  char v11; // bl
  __int64 NextNonGapPfnPage; // rsi
  signed __int64 v13; // r12
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // rcx
  size_t v16; // rbx
  unsigned __int64 v17; // rax
  char *Pool; // rax
  char *v19; // r15
  unsigned __int64 v20; // [rsp+20h] [rbp-58h] BYREF
  signed __int64 v21; // [rsp+28h] [rbp-50h]
  unsigned __int64 v22[9]; // [rsp+30h] [rbp-48h] BYREF
  __int16 v24; // [rsp+90h] [rbp+18h]
  __int64 v25; // [rsp+98h] [rbp+20h]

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
  v24 = *a1;
  AnyMultiplexedVm = (_KPROCESS *)MiGetAnyMultiplexedVm(1);
  v22[0] = 0LL;
  v25 = (__int64)AnyMultiplexedVm;
LABEL_4:
  while ( 1 )
  {
    v11 = MiLockWorkingSetShared(AnyMultiplexedVm);
    NextNonGapPfnPage = MiGetNextNonGapPfnPage(v22, &v20, v11, 0, 0LL);
    MiUnlockWorkingSetShared(v25, v11);
    if ( !NextNonGapPfnPage )
    {
      break;
    }
    v13 = 48 * ((NextNonGapPfnPage + 0x220000000000LL) / 0x30uLL);
    v14 = v13 - 0x220000000000LL;
    v21 = v13 - 0x220000000000LL;
    v15 = 48 * ((NextNonGapPfnPage + v20 + 0x220000000000LL) / 0x30) - 0x220000000000LL;
    AnyMultiplexedVm = (_KPROCESS *)v25;
    v20 = v15;
    if ( v13 - 0x220000000000LL < v15 )
    {
      v16 = 16 * v6;
      while ( 1 )
      {
        v17 = *(_QWORD *)(v13 - 0x21FFFFFFFFD8LL);
        if ( (v17 & 0x20000000000000LL) != 0 && ((a2 & 2) != 0 || ((v17 >> 43) & 0x3FF) == v24) )
        {
          if ( v7 == -1LL || v7 + 1 != 0xAAAAAAAAAAAAAAABuLL * (v13 >> 4) )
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
              v19 = Pool;
              if ( !Pool && v4 )
              {
                ExFreePoolWithTag(v4, 0);
                return 0LL;
              }
              if ( v6 )
              {
                memmove(Pool, v4, v16);
                ExFreePoolWithTag(v4, 0);
              }
              v14 = v21;
              v4 = v19;
              v15 = v20;
            }
            *(_QWORD *)&v4[v16 + 8] = 4096LL;
            ++v6;
            *(_QWORD *)&v4[v16] = 0xAAAAAAAAAAAAB000uLL * (v13 >> 4);
            v16 += 16LL;
          }
          else
          {
            *(_QWORD *)&v4[v16 - 8] += 4096LL;
          }
          v7 = 0xAAAAAAAAAAAAAAABuLL * (v13 >> 4);
        }
        v14 += 48LL;
        v13 += 48LL;
        v21 = v14;
        if ( v14 >= v15 )
        {
          AnyMultiplexedVm = (_KPROCESS *)v25;
          goto LABEL_4;
        }
      }
    }
  }
  *a3 = v6;
  return v4;
}
