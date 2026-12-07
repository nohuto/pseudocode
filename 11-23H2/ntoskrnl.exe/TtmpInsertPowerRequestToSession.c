/*
 * XREFs of TtmpInsertPowerRequestToSession
 * Callers:
 *     TtmNotifySessionPowerRequestCreated
 *     TtmNotifySessionPowerRequestPresent
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     TtmiLogError
 *     TtmpAcquireSessionById
 *     TtmpPowerRequestHashAllocator
 *     TtmpPowerRequestHashDeallocator
 */

char __fastcall TtmpInsertPowerRequestToSession(int a1, int a2, int a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rbx
  char v8; // di
  int v9; // eax
  __int64 v10; // r13
  int v11; // r8d
  int v12; // edx
  _QWORD *Pool2; // rax
  _QWORD *v14; // r15
  unsigned __int64 v15; // rsi
  unsigned int v16; // eax
  __int64 v17; // rbx
  char *v18; // r8
  char v19; // cl
  unsigned __int64 v20; // rcx
  unsigned int v21; // edi
  __int64 v22; // r10
  __int64 v23; // r12
  _QWORD *v24; // r9
  __int64 v25; // rdx
  void *v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v30; // [rsp+20h] [rbp-10h] BYREF

  v5 = a2;
  v30 = 0LL;
  v8 = 0;
  v9 = TtmpAcquireSessionById(&v30, a1);
  v10 = v30;
  if ( v9 < 0 )
  {
    v11 = v9;
    v12 = 3414;
LABEL_3:
    TtmiLogError("TtmpInsertPowerRequestToSession", v12, v11, -1);
    goto LABEL_28;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x40uLL, 'RPtT');
  v14 = Pool2;
  if ( !Pool2 )
  {
    v12 = 3423;
    v11 = -1073741670;
    goto LABEL_3;
  }
  Pool2[1] = v5;
  *((_DWORD *)Pool2 + 4) = v5;
  *((_DWORD *)Pool2 + 5) = a3;
  Pool2[3] = a4;
  v15 = v10 + 272;
  Pool2[4] = a5;
  Pool2[7] = Pool2 + 6;
  Pool2[6] = Pool2 + 6;
  *((_DWORD *)Pool2 + 10) = 0;
  v16 = *(_DWORD *)(v10 + 276);
  v17 = 2 * (v16 >> 5);
  if ( *(_DWORD *)(v10 + 272) < (unsigned int)v17 )
  {
    goto LABEL_27;
  }
  if ( (unsigned int)v17 < 4 )
  {
    v17 = 4LL;
  }
  v18 = (char *)TtmpPowerRequestHashAllocator(8LL * (unsigned int)v17);
  if ( v18 )
  {
    if ( (((_DWORD)v17 - 1) & (unsigned int)v17) != 0 )
    {
      v19 = -1;
      do
      {
        ++v19;
        LODWORD(v17) = (unsigned int)v17 >> 1;
      }
      while ( (_DWORD)v17 );
      v17 = (unsigned int)(1 << v19);
    }
    if ( (unsigned int)v17 > 0x4000000 )
    {
      v17 = 0x4000000LL;
    }
    v20 = (unsigned int)v17;
    if ( v18 > &v18[8 * v17] )
    {
      v20 = 0LL;
    }
    if ( v20 )
    {
      memset64(v18, v15 | 1, v20);
    }
    v21 = 0;
    v22 = -1LL << (*(_BYTE *)(v10 + 276) & 0x1F);
    if ( (*(_DWORD *)(v10 + 276) & 0xFFFFFFE0) != 0 )
    {
      do
      {
        v23 = *(_QWORD *)(v10 + 280);
        while ( 1 )
        {
          v24 = *(_QWORD **)(v23 + 8LL * v21);
          if ( ((unsigned __int8)v24 & 1) != 0 )
          {
            break;
          }
          *(_QWORD *)(v23 + 8LL * v21) = *v24;
          v30 = v22 & v24[1];
          v25 = (37
               * (BYTE6(v30)
                + 37
                * (BYTE5(v30)
                 + 37
                 * (BYTE4(v30)
                  + 37 * (BYTE3(v30) + 37 * (BYTE2(v30) + 37 * (BYTE1(v30) + 37 * ((unsigned __int8)v30 + 11623883)))))))
               + HIBYTE(v30)) & (unsigned int)(v17 - 1);
          *v24 = *(_QWORD *)&v18[8 * v25];
          *(_QWORD *)&v18[8 * v25] = v24;
        }
        ++v21;
      }
      while ( v21 < *(_DWORD *)(v10 + 276) >> 5 );
    }
    v26 = *(void **)(v10 + 280);
    v16 = (32 * v17) | *(_DWORD *)(v10 + 276) & 0x1F;
    *(_QWORD *)(v10 + 280) = v18;
    *(_DWORD *)(v10 + 276) = v16;
    if ( v26 )
    {
      TtmpPowerRequestHashDeallocator(v26, 0LL);
      v16 = *(_DWORD *)(v10 + 276);
    }
    goto LABEL_27;
  }
  v16 = *(_DWORD *)(v10 + 276);
  if ( v16 >= 0x20 )
  {
LABEL_27:
    v30 = v14[1] & (-1LL << (v16 & 0x1F));
    v8 = 1;
    v27 = *(_QWORD *)(v10 + 280);
    v28 = (37
         * (BYTE6(v30)
          + 37
          * (BYTE5(v30)
           + 37
           * (BYTE4(v30)
            + 37 * (BYTE3(v30) + 37 * (BYTE2(v30) + 37 * (BYTE1(v30) + 37 * ((unsigned __int8)v30 + 11623883)))))))
         + HIBYTE(v30)) & ((v16 >> 5) - 1);
    *v14 = *(_QWORD *)(v27 + 8 * v28);
    *(_QWORD *)(v27 + 8 * v28) = v14;
    ++*(_DWORD *)v15;
    goto LABEL_28;
  }
  TtmiLogError("TtmpInsertPowerRequestToSession", 3446, -1073741670, -1);
  ExFreePoolWithTag(v14, 'RPtT');
LABEL_28:
  if ( v10 )
  {
    ExReleaseResourceLite(&TtmpSessionLock);
    KeLeaveCriticalRegion();
  }
  return v8;
}
