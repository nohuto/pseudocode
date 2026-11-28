/*
 * XREFs of PciFpbArbMempFixResourceRequirement @ 0x1C006DDE0
 * Callers:
 *     PciFpbArbMem_ForwardTestAllocationUpstream @ 0x1C006D320 (PciFpbArbMem_ForwardTestAllocationUpstream.c)
 * Callees:
 *     memmove @ 0x1C0010A40 (memmove.c)
 *     PciFpbAlignMemoryIoResourceDescriptorByGranularity @ 0x1C006F10C (PciFpbAlignMemoryIoResourceDescriptorByGranularity.c)
 */

_DWORD *__fastcall PciFpbArbMempFixResourceRequirement(__int64 a1, __int64 a2)
{
  unsigned int v3; // r12d
  __int64 v4; // r13
  __int64 Pool2; // rax
  _DWORD *v6; // r15
  char *v8; // rbx
  __int64 v9; // rax
  char *v10; // rcx
  __m128i si128; // xmm2
  char *v12; // r14
  _QWORD *v13; // r9
  unsigned int v14; // r8d
  __m128i v15; // xmm2
  _QWORD *v16; // rax
  _QWORD *v17; // rsi
  int v18; // edx
  __int16 v19; // cx
  __int64 v20; // rax
  char **v21; // rdi
  char **v22; // rax
  char *v23; // rax
  struct _IO_RESOURCE_DESCRIPTOR *v24; // r8
  struct _IO_RESOURCE_DESCRIPTOR *v25; // r9
  struct _IO_RESOURCE_DESCRIPTOR *v26; // rbx
  unsigned int v27; // r12d
  __int64 v28; // rcx
  char *v29; // r13
  struct _IO_RESOURCE_DESCRIPTOR *v30; // rcx
  ULONGLONG v31; // rbx
  ULONGLONG v32; // rax
  ULONGLONG v33; // r9
  char *i; // rbx
  int v35; // eax
  unsigned int v36; // edi
  struct _IO_RESOURCE_DESCRIPTOR *v37; // [rsp+30h] [rbp-78h]
  struct _IO_RESOURCE_DESCRIPTOR *v38; // [rsp+38h] [rbp-70h]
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
  Pool2 = ExAllocatePool2(256LL, (unsigned int)(20 * (*(_DWORD *)(a2 + 8) + 20)), 1114202960LL);
  v6 = (_DWORD *)Pool2;
  if ( Pool2 )
  {
    v8 = (char *)(Pool2 + 24);
    v9 = *(unsigned int *)(a2 + 8);
    v6[2] = v9;
    if ( (_DWORD)v9 )
    {
      memmove(v8, *(const void **)(a2 + 16), 20LL * *(unsigned int *)(a2 + 8));
      v9 = (unsigned int)v6[2];
      v10 = v8;
    }
    else
    {
      v10 = 0LL;
    }
    *((_QWORD *)v6 + 2) = v10;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v12 = &v8[20 * v9];
    v43 = 0;
    *((_QWORD *)v12 + 1) = v12;
    v13 = v12 + 56;
    *(_QWORD *)v12 = v12;
    *(_QWORD *)v6 = v12;
    v14 = 0;
    v15 = _mm_add_epi64(
            _mm_slli_epi64(_mm_unpacklo_epi32(_mm_add_epi32(si128, si128), (__m128i)0LL), 5u),
            _mm_unpacklo_epi64((__m128i)(unsigned __int64)(v12 + 248), (__m128i)(unsigned __int64)(v12 + 248)));
    *((_QWORD *)v12 + 10) = v15.m128i_i64[0];
    *((_QWORD *)v12 + 22) = _mm_srli_si128(v15, 8).m128i_u64[0];
    v16 = *(_QWORD **)a2;
    v41[0] = 0LL;
    v17 = (_QWORD *)*v16;
    if ( v16 != (_QWORD *)*v16 )
    {
      do
      {
        v18 = *((_DWORD *)v17 + 4);
        if ( v18 )
        {
          v19 = *(_WORD *)(v17[3] + 4LL) & 4;
          MaximumAddress = (-(__int64)(v19 != 0) & 0xFFFFFFFF00000000uLL) + 0xFFFFFFFF;
          v20 = v19 != 0 ? 8 : 0;
          v21 = *(char ***)((char *)v41 + v20);
          if ( !v21 )
          {
            v21 = (char **)&v13[12 * v14];
            *(_QWORD *)((char *)v41 + v20) = v21;
            v22 = (char **)*((_QWORD *)v12 + 1);
            if ( *v22 != v12 )
              __fastfail(3u);
            *v21 = v12;
            v21[1] = (char *)v22;
            *v22 = (char *)v21;
            *((_QWORD *)v12 + 1) = v21;
            v23 = *(char **)(v4 + 280);
            *((_DWORD *)v21 + 22) = -1;
            v21[4] = v23;
            *((_DWORD *)v21 + 11) = 0;
            v21[6] = 0LL;
            *((_DWORD *)v21 + 10) = *((_DWORD *)v17 + 10);
            *((_DWORD *)v21 + 14) = *((_DWORD *)v17 + 14);
            v43 = v14 + 1;
            *((_DWORD *)v21 + 15) = *(_DWORD *)(*(_QWORD *)(v4 + 144) + 8LL);
            *((_DWORD *)v21 + 16) = *(_DWORD *)(*(_QWORD *)(v4 + 104) + 292LL);
            v21[9] = &v12[16 * v14 + 16 + 4 * v14];
            v18 = *((_DWORD *)v17 + 4);
          }
          v37 = 0LL;
          v24 = 0LL;
          v38 = 0LL;
          v25 = 0LL;
          if ( v18 )
          {
            do
            {
              v26 = (struct _IO_RESOURCE_DESCRIPTOR *)(v17[3] + 32LL * v3);
              RtlIoDecodeMemIoResource(v26, &Alignment, 0LL, 0LL);
              if ( (v26->Option & 1) != 0 )
              {
                v25 = v38;
                v24 = v26;
                v37 = v26;
              }
              else
              {
                v24 = v37;
                v25 = v26;
                v38 = v26;
              }
              ++v3;
            }
            while ( v3 < *((_DWORD *)v17 + 4) );
          }
          v27 = 0;
          v28 = 0LL;
          v39 = 0LL;
          do
          {
            v29 = &v21[3][v28];
            v30 = v24;
            if ( v27 )
              v30 = v25;
            if ( v30 )
            {
              if ( v29[1] )
              {
                v31 = RtlIoDecodeMemIoResource(v30, &Alignment, 0LL, 0LL);
                v32 = RtlIoDecodeMemIoResource((PIO_RESOURCE_DESCRIPTOR)v29, &v45, 0LL, 0LL);
                v33 = v45;
                if ( Alignment > v45 )
                  v33 = Alignment;
                v45 = v33;
                if ( RtlIoEncodeMemIoResource((PIO_RESOURCE_DESCRIPTOR)v29, v29[1], v31 + v32, v33, 0LL, MaximumAddress) < 0 )
                  goto LABEL_40;
                v24 = v37;
                v25 = v38;
              }
              else
              {
                *(_OWORD *)v29 = *(_OWORD *)&v30->Option;
                *((_OWORD *)v29 + 1) = *(_OWORD *)&v30->u.BusNumber.MaxBusNumber;
                ++*((_DWORD *)v21 + 4);
              }
            }
            ++v27;
            v28 = v39 + 32;
            v39 += 32LL;
          }
          while ( v27 < 2 );
          v4 = a1;
          v13 = v12 + 56;
          v14 = v43;
          v3 = 0;
        }
        v17 = (_QWORD *)*v17;
      }
      while ( *(_QWORD **)a2 != v17 );
    }
    for ( i = *(char **)v12; ; i = *(char **)i )
    {
      if ( v12 == i )
        return v6;
      v35 = *(_DWORD *)(v4 + 1200);
      if ( (v35 & 1) != 0 && (v35 & 2) == 0 )
      {
        v36 = 0;
        if ( *((_DWORD *)i + 4) )
          break;
      }
LABEL_37:
      ;
    }
    while ( !*(_BYTE *)(*((_QWORD *)i + 3) + 32LL * v36 + 1)
         || (int)PciFpbAlignMemoryIoResourceDescriptorByGranularity(v4 + 1008) >= 0 )
    {
      if ( ++v36 >= *((_DWORD *)i + 4) )
        goto LABEL_37;
    }
LABEL_40:
    ExFreePoolWithTag(v6, 0x42696350u);
  }
  return 0LL;
}
