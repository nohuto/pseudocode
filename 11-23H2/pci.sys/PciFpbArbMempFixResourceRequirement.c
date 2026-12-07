/*
 * XREFs of PciFpbArbMempFixResourceRequirement
 * Callers:
 *     PciFpbArbMem_ForwardTestAllocationUpstream
 * Callees:
 *     memmove
 *     PciFpbAlignMemoryIoResourceDescriptorByGranularity
 */

_DWORD *__fastcall PciFpbArbMempFixResourceRequirement(__int64 a1, __int64 a2)
{
  unsigned int v3; // r12d
  __int64 v4; // r13
  char *Pool2; // rax
  _DWORD *v6; // r15
  char *v8; // rbx
  int v9; // eax
  char *v10; // rax
  unsigned int v11; // r8d
  __m128i si128; // xmm2
  char *v13; // r14
  _QWORD *v14; // r9
  __m128i v15; // xmm2
  _QWORD *v16; // rax
  _QWORD *v17; // rsi
  __int16 v18; // cx
  __int64 v19; // rax
  char **v20; // rdi
  char **v21; // rax
  char *v22; // rax
  _IO_RESOURCE_DESCRIPTOR *v23; // rdx
  _IO_RESOURCE_DESCRIPTOR *v24; // r8
  _IO_RESOURCE_DESCRIPTOR *v25; // rbx
  unsigned int v26; // r12d
  __int64 v27; // rcx
  char *v28; // r13
  _IO_RESOURCE_DESCRIPTOR *v29; // rcx
  ULONGLONG v30; // rbx
  ULONGLONG v31; // rax
  ULONGLONG v32; // r9
  char *i; // rbx
  int v34; // eax
  unsigned int v35; // edi
  _IO_RESOURCE_DESCRIPTOR *v36; // rdx
  _IO_RESOURCE_DESCRIPTOR *v37; // [rsp+30h] [rbp-78h]
  _IO_RESOURCE_DESCRIPTOR *v38; // [rsp+38h] [rbp-70h]
  __int64 v39; // [rsp+40h] [rbp-68h]
  unsigned __int64 MaximumAddress; // [rsp+48h] [rbp-60h]
  _OWORD v41[5]; // [rsp+50h] [rbp-58h]
  unsigned int v43; // [rsp+B8h] [rbp+10h]
  ULONGLONG Alignment; // [rsp+C0h] [rbp+18h] BYREF
  ULONGLONG v45; // [rsp+C8h] [rbp+20h] BYREF

  v3 = 0;
  Alignment = 0LL;
  v4 = a1;
  v45 = 0LL;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(20 * (*(_DWORD *)(a2 + 8) + 20)), 'BicP');
  v6 = Pool2;
  if ( Pool2 )
  {
    v8 = Pool2 + 24;
    v9 = *(_DWORD *)(a2 + 8);
    v6[2] = v9;
    if ( v9 )
    {
      memmove(v8, *(const void **)(a2 + 16), 20LL * *(unsigned int *)(a2 + 8));
      v10 = v8;
    }
    else
    {
      v10 = 0LL;
    }
    *((_QWORD *)v6 + 2) = v10;
    v11 = 0;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v43 = 0;
    v13 = &v8[20 * v6[2]];
    *((_QWORD *)v13 + 1) = v13;
    v14 = v13 + 56;
    *(_QWORD *)v13 = v13;
    *(_QWORD *)v6 = v13;
    v15 = _mm_add_epi64(
            _mm_slli_epi64(_mm_unpacklo_epi32(_mm_add_epi32(si128, si128), (__m128i)0LL), 5u),
            _mm_unpacklo_epi64((__m128i)(unsigned __int64)(v13 + 248), (__m128i)(unsigned __int64)(v13 + 248)));
    *((_QWORD *)v13 + 10) = v15.m128i_i64[0];
    *((_QWORD *)v13 + 22) = _mm_srli_si128(v15, 8).m128i_u64[0];
    v16 = *(_QWORD **)a2;
    v41[0] = 0LL;
    v17 = (_QWORD *)*v16;
    if ( v16 != (_QWORD *)*v16 )
    {
      do
      {
        if ( *((_DWORD *)v17 + 4) )
        {
          v18 = *(_WORD *)(v17[3] + 4LL) & 4;
          MaximumAddress = (-(__int64)(v18 != 0) & 0xFFFFFFFF00000000uLL) + 0xFFFFFFFF;
          v19 = v18 != 0 ? 8 : 0;
          v20 = *(char ***)((char *)v41 + v19);
          if ( !v20 )
          {
            v20 = (char **)&v14[12 * v11];
            *(_QWORD *)((char *)v41 + v19) = v20;
            v21 = (char **)*((_QWORD *)v13 + 1);
            if ( *v21 != v13 )
            {
              __fastfail(3u);
            }
            *v20 = v13;
            v20[1] = (char *)v21;
            *v21 = (char *)v20;
            *((_QWORD *)v13 + 1) = v20;
            v22 = *(char **)(v4 + 280);
            *((_DWORD *)v20 + 22) = -1;
            v20[4] = v22;
            *((_DWORD *)v20 + 11) = 0;
            v20[6] = 0LL;
            *((_DWORD *)v20 + 10) = *((_DWORD *)v17 + 10);
            *((_DWORD *)v20 + 14) = *((_DWORD *)v17 + 14);
            v43 = v11 + 1;
            *((_DWORD *)v20 + 15) = *(_DWORD *)(*(_QWORD *)(v4 + 144) + 8LL);
            *((_DWORD *)v20 + 16) = *(_DWORD *)(*(_QWORD *)(v4 + 104) + 292LL);
            v20[9] = &v13[16 * v11 + 16 + 4 * v11];
          }
          v23 = 0LL;
          v37 = 0LL;
          v24 = 0LL;
          v38 = 0LL;
          if ( *((_DWORD *)v17 + 4) )
          {
            do
            {
              v25 = (_IO_RESOURCE_DESCRIPTOR *)(v17[3] + 32LL * v3);
              RtlIoDecodeMemIoResource(v25, &Alignment, 0LL, 0LL);
              if ( (v25->Option & 1) != 0 )
              {
                v24 = v38;
                v23 = v25;
                v37 = v25;
              }
              else
              {
                v23 = v37;
                v24 = v25;
                v38 = v25;
              }
              ++v3;
            }
            while ( v3 < *((_DWORD *)v17 + 4) );
          }
          v26 = 0;
          v27 = 0LL;
          v39 = 0LL;
          do
          {
            v28 = &v20[3][v27];
            v29 = v24;
            if ( !v26 )
            {
              v29 = v23;
            }
            if ( v29 )
            {
              if ( v28[1] )
              {
                v30 = RtlIoDecodeMemIoResource(v29, &Alignment, 0LL, 0LL);
                v31 = RtlIoDecodeMemIoResource((PIO_RESOURCE_DESCRIPTOR)v28, &v45, 0LL, 0LL);
                v32 = v45;
                if ( Alignment > v45 )
                {
                  v32 = Alignment;
                }
                v45 = v32;
                if ( RtlIoEncodeMemIoResource((PIO_RESOURCE_DESCRIPTOR)v28, v28[1], v30 + v31, v32, 0LL, MaximumAddress) < 0 )
                {
                  goto LABEL_40;
                }
                v23 = v37;
                v24 = v38;
              }
              else
              {
                *(_OWORD *)v28 = *(_OWORD *)&v29->Option;
                *((_OWORD *)v28 + 1) = *(_OWORD *)&v29->u.BusNumber.MaxBusNumber;
                ++*((_DWORD *)v20 + 4);
              }
            }
            ++v26;
            v27 = v39 + 32;
            v39 += 32LL;
          }
          while ( v26 < 2 );
          v4 = a1;
          v14 = v13 + 56;
          v11 = v43;
          v3 = 0;
        }
        v17 = (_QWORD *)*v17;
      }
      while ( *(_QWORD **)a2 != v17 );
    }
    for ( i = *(char **)v13; ; i = *(char **)i )
    {
      if ( v13 == i )
      {
        return v6;
      }
      v34 = *(_DWORD *)(v4 + 1200);
      if ( (v34 & 1) != 0 && (v34 & 2) == 0 )
      {
        v35 = 0;
        if ( *((_DWORD *)i + 4) )
        {
          break;
        }
      }
LABEL_37:
      ;
    }
    while ( 1 )
    {
      v36 = (_IO_RESOURCE_DESCRIPTOR *)(*((_QWORD *)i + 3) + 32LL * v35);
      if ( v36->Type )
      {
        if ( PciFpbAlignMemoryIoResourceDescriptorByGranularity(v4 + 1008, v36) < 0 )
        {
          break;
        }
      }
      if ( ++v35 >= *((_DWORD *)i + 4) )
      {
        goto LABEL_37;
      }
    }
LABEL_40:
    ExFreePoolWithTag(v6, 'BicP');
  }
  return 0LL;
}
