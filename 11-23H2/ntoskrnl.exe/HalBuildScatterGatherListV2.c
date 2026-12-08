/*
 * XREFs of HalBuildScatterGatherListV2
 * Callers:
 *     HalGetScatterGatherList
 * Callees:
 *     _guard_dispatch_icall
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HalAllocateAdapterChannelV2
 *     HalpCalculateScatterGatherListSize
 *     HalpDmaFlushBuffer
 */

__int64 __fastcall HalBuildScatterGatherListV2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        void (__fastcall *a6)(__int64, _QWORD, char *, __int64),
        __int64 a7,
        char a8,
        _DWORD *P,
        unsigned int a10)
{
  __int64 v10; // rsi
  unsigned int v14; // r15d
  __int64 result; // rax
  _DWORD *v16; // r13
  char *Pool2; // r14
  char *v18; // r9
  __int64 v19; // rcx
  unsigned int v20; // ebp
  char *v21; // rbx
  int v22; // edx
  unsigned int v23; // edx
  __int64 v24; // r10
  __int64 v25; // rcx
  _QWORD *v26; // rsi
  unsigned int v27; // edi
  unsigned int v28; // eax
  unsigned int v29; // edx
  __int64 v30; // r8
  char v31; // r14
  unsigned int v32; // esi
  __int64 v33; // r8
  _QWORD *v34; // rbx
  bool v35; // zf
  int AdapterChannelV2; // edi
  _DWORD *v37; // rax
  SIZE_T NumberOfBytes; // [rsp+40h] [rbp-48h] BYREF
  __int64 v39; // [rsp+48h] [rbp-40h] BYREF

  v10 = a4;
  LODWORD(v39) = 0;
  NumberOfBytes = 0LL;
  if ( !a3 )
  {
    return 3221225485LL;
  }
  v14 = a5;
  result = HalpCalculateScatterGatherListSize(
             a1,
             (__int64 *)a3,
             a4,
             a5,
             (unsigned int *)&NumberOfBytes,
             &v39,
             (int *)&NumberOfBytes + 1);
  if ( (int)result >= 0 )
  {
    if ( *(_BYTE *)(a1 + 440) )
    {
      v32 = HIDWORD(NumberOfBytes);
      v31 = a8;
    }
    else
    {
      if ( *(_BYTE *)(a1 + 445) )
      {
        goto LABEL_5;
      }
      v31 = a8;
      if ( a8 )
      {
        goto LABEL_5;
      }
      v32 = HIDWORD(NumberOfBytes);
      if ( !HIDWORD(NumberOfBytes) )
      {
        v10 = a4;
LABEL_5:
        v16 = P;
        if ( P )
        {
          if ( a10 >= (unsigned int)NumberOfBytes )
          {
            Pool2 = (char *)P;
LABEL_8:
            v18 = Pool2 + 16;
            v19 = *(_QWORD *)(a3 + 32) + *(unsigned int *)(a3 + 44);
            *((_QWORD *)Pool2 + 1) = 0LL;
            v20 = v10 & 0xFFF;
            v21 = Pool2 + 16;
            v22 = *(_DWORD *)(a3 + 40) - v10;
            v39 = a3;
            v23 = v19 + v22;
            v24 = a3;
            v25 = v19 & 0xFFFFFFFFFFFFF000uLL;
            v26 = (_QWORD *)(a3 + 8 * (((unsigned __int64)(v10 - v25) >> 12) + 6));
            if ( a5 )
            {
              do
              {
                v27 = v14;
                v28 = v14;
                if ( v23 <= v14 )
                {
                  v27 = v23;
                }
                v14 -= v27;
                if ( !*(_QWORD *)v24 )
                {
                  v27 = v28;
                  v14 = 0;
                }
                if ( !*(_BYTE *)(a1 + 445) )
                {
                  if ( v24 == a3 )
                  {
                    v33 = a4;
                  }
                  else
                  {
                    v33 = *(_QWORD *)(v24 + 32) + v20;
                  }
                  HalpDmaFlushBuffer(v25, v24, v33, v27, a8, 0);
                  v24 = v39;
                  v18 = Pool2 + 16;
                }
                if ( v27 )
                {
                  do
                  {
                    v29 = 4096 - v20;
                    v30 = v20 + (*v26 << 12);
                    *((_DWORD *)v21 + 2) = 4096 - v20;
                    *(_QWORD *)v21 = v30;
                    if ( 4096 - v20 > v27 )
                    {
                      *((_DWORD *)v21 + 2) = v27;
                      v29 = v27;
                    }
                    v27 -= v29;
                    if ( v21 != v18 )
                    {
                      if ( v30 == *((_QWORD *)v21 - 3) + *((unsigned int *)v21 - 4) )
                      {
                        v25 = *v26 ^ (*v26 - 1LL);
                        if ( (v25 & 0xFFFFFFFFFFF00000uLL) == 0 )
                        {
                          *((_DWORD *)v21 - 4) += v29;
                          v21 -= 24;
                        }
                      }
                      v18 = Pool2 + 16;
                    }
                    v20 = 0;
                    v21 += 24;
                    ++v26;
                  }
                  while ( v27 );
                  v24 = v39;
                }
                v24 = *(_QWORD *)v24;
                v39 = v24;
                if ( !v24 )
                {
                  break;
                }
                v20 = *(_DWORD *)(v24 + 44);
                v26 = (_QWORD *)(v24 + 48);
                v23 = *(_DWORD *)(v24 + 40);
              }
              while ( v14 );
              v16 = P;
            }
            *(_DWORD *)Pool2 = (v21 - Pool2 - 16) / 24;
            if ( v16 )
            {
              *((_QWORD *)Pool2 + 1) = 1LL;
            }
            a6(a2, *(_QWORD *)(a2 + 32), Pool2, a7);
            return 0LL;
          }
          return 3221225507LL;
        }
        Pool2 = (char *)ExAllocatePool2(
                          POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
                          (unsigned int)NumberOfBytes,
                          'DlaH');
        if ( Pool2 )
        {
          goto LABEL_8;
        }
        return 3221225626LL;
      }
    }
    v34 = P;
    if ( P )
    {
      if ( a10 < (unsigned int)NumberOfBytes )
      {
        return 3221225507LL;
      }
      *P |= 1u;
    }
    else
    {
      v37 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, (unsigned int)NumberOfBytes, 'DlaH');
      v34 = v37;
      if ( !v37 )
      {
        return 3221225626LL;
      }
      *v37 = 0;
    }
    v34[4] = a4;
    v34[15] = a6;
    v34[16] = a7;
    v34[1] = a3;
    v34[2] = 0LL;
    *((_DWORD *)v34 + 10) = a5;
    v34[18] = a1;
    *((_BYTE *)v34 + 152) = v31;
    v35 = *(_BYTE *)(a1 + 440) == 0;
    v34[10] = v34;
    if ( !v35 )
    {
      v32 = v39;
    }
    *((_DWORD *)v34 + 11) = v32;
    v34[12] = a2;
    v34[13] = *(_QWORD *)(a2 + 32);
    AdapterChannelV2 = HalAllocateAdapterChannelV2(
                         a1,
                         (__int64)(v34 + 6),
                         v32,
                         (__int64 (__fastcall *)(_QWORD, _QWORD, __int64, _QWORD))HalpAllocateAdapterCallbackV2);
    if ( AdapterChannelV2 < 0 )
    {
      ExFreePoolWithTag(v34, 0);
    }
    return (unsigned int)AdapterChannelV2;
  }
  return result;
}
