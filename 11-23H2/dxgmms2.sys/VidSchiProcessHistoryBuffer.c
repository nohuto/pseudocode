/*
 * XREFs of ?VidSchiProcessHistoryBuffer@@YAXPEAU_VIDSCH_DMA_PACKET@@PEAU_VIDSCH_HISTORY_BUFFER_DATA@@@Z
 * Callers:
 *     VidSchiProcessDpcCompletedPacket
 * Callees:
 *     _guard_dispatch_icall_nop
 *     McTemplateK0pqqqqUR4_EtwWriteTransfer
 */

void __fastcall VidSchiProcessHistoryBuffer(struct _VIDSCH_DMA_PACKET *a1, __m128i **a2)
{
  struct _VIDSCH_DMA_PACKET *v2; // r11
  _QWORD *v3; // r13
  __m128i *v4; // r15
  __int64 v5; // rax
  __int64 v6; // r14
  __int64 v7; // rcx
  __int64 v8; // r9
  __int64 v9; // rax
  unsigned __int64 v10; // rsi
  unsigned int v11; // ecx
  unsigned __int64 v12; // rbx
  __int64 v13; // r10
  __int64 v14; // rdx
  __int64 v15; // r8
  int v16; // eax
  unsigned int v17; // r13d
  unsigned __int64 v18; // r14
  int v19; // r15d
  unsigned __int64 v20; // r12
  __int64 v21; // rsi
  __int64 v22; // rcx
  __int64 v23; // rdx
  int v24; // eax
  __int64 v25; // r8
  int v26; // edx
  __int64 v27; // rdx
  __int64 v28; // rbx
  __int64 v29; // rbx
  __int64 v30; // [rsp+20h] [rbp-69h]
  __int64 v31; // [rsp+28h] [rbp-61h]
  __int64 v32; // [rsp+30h] [rbp-59h]
  __int64 v33; // [rsp+38h] [rbp-51h]
  _QWORD *v34; // [rsp+50h] [rbp-39h]
  __m128i v35; // [rsp+58h] [rbp-31h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-21h] BYREF
  __m128i *v37; // [rsp+80h] [rbp-9h] BYREF
  int v38; // [rsp+88h] [rbp-1h]
  int v39; // [rsp+8Ch] [rbp+3h]
  __int64 v40; // [rsp+90h] [rbp+7h]
  __int64 v41; // [rsp+98h] [rbp+Fh]
  unsigned int v42; // [rsp+A0h] [rbp+17h]
  int v43; // [rsp+A4h] [rbp+1Bh]
  unsigned int v45; // [rsp+100h] [rbp+77h]
  int v46; // [rsp+108h] [rbp+7Fh]
  int v47; // [rsp+108h] [rbp+7Fh]

  v2 = a1;
  if ( (qword_1C0076010 & 0x461C8ED7) != 0
    && (qword_1C0076018 & 0xFFFFFFFFB9E37128uLL) == 0
    && (qword_1C0076010 & 0x4000) != 0 )
  {
    v3 = (_QWORD *)*((_QWORD *)a1 + 6);
    v4 = *a2;
    v34 = v3;
    v5 = v3[12];
    v46 = *((_DWORD *)a2 + 2);
    v6 = *(_QWORD *)(v5 + 24);
    v7 = *(unsigned __int16 *)(v5 + 4);
    v8 = *(_QWORD *)(v6 + 632);
    v9 = v8 + 8 * v7;
    if ( (unsigned int)v7 < *(_DWORD *)(v6 + 704) )
    {
      v8 += 8 * v7;
    }
    else
    {
      v9 = *(_QWORD *)(v6 + 632);
    }
    v10 = (unsigned __int64)v4->m128i_u64 + *((unsigned int *)a2 + 2);
    v35 = *v4;
    v11 = _mm_cvtsi128_si32(_mm_srli_si128(*v4, 8));
    v12 = (unsigned __int64)v4[1].m128i_u64 + v11;
    if ( v12 < (unsigned __int64)v4 || v12 > v10 )
    {
      v29 = v11;
      WdLogSingleEntry1(1LL, v11);
      ((void (__fastcall *)(_QWORD, __int64, __int64, const wchar_t *, __int64, _QWORD, _QWORD, _QWORD, _QWORD))DxgCoreInterface[86])(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid history buffer private data size. PrivateDataSize=%d",
        v29,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      v13 = *(_QWORD *)(v6 + 8);
      v14 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 16) + 2808LL)
                                        + 344LL * *(unsigned __int16 *)(*(_QWORD *)v9 + 6LL)
                                        + 40)
                            + 4LL * *(unsigned __int16 *)(*(_QWORD *)v8 + 8LL));
      v45 = v14;
      if ( (_DWORD)v14 )
      {
        v15 = v4->m128i_i64[0];
        v16 = 8;
        v17 = 8064;
        if ( (unsigned int)v14 <= 0x20 )
        {
          v16 = 4;
          v17 = 16128;
        }
        v47 = v16;
        v18 = HIDWORD(v35.m128i_i64[0]);
        while ( 1 )
        {
          v19 = v18;
          if ( v17 < (unsigned int)v18 )
          {
            v19 = v17;
          }
          v20 = (unsigned int)(v19 * v16);
          if ( v20 > v10 - v12 )
          {
            break;
          }
          if ( byte_1C0076A41 < 0 )
          {
            LODWORD(v33) = v19 * v16;
            LODWORD(v32) = v14;
            LODWORD(v31) = *((_DWORD *)v2 + 24);
            LODWORD(v30) = v15;
            McTemplateK0pqqqqUR4_EtwWriteTransfer(&DxgkControlGuid_Context, v14, v15, v34[7], v30, v31, v32, v33, v12);
            v14 = v45;
            v15 = v35.m128i_i64[0];
            v2 = a1;
          }
          v12 += v20;
          LODWORD(v18) = v18 - v19;
          if ( !(_DWORD)v18 )
          {
            return;
          }
          v16 = v47;
        }
        WdLogSingleEntry3(1LL, v12, v10, (unsigned int)(v19 * v16));
        ((void (__fastcall *)(_QWORD, __int64, __int64, const wchar_t *, unsigned __int64, unsigned __int64, unsigned __int64, _QWORD, _QWORD))DxgCoreInterface[86])(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Attempting to read memory outside the bounds of the history buffer. TimestampsStart=%I64X, TimestampsEnd=%I64X"
           ", BytesAccessed=%d",
          v12,
          v10,
          v20,
          0LL,
          0LL);
      }
      else
      {
        memset(&LockHandle, 0, sizeof(LockHandle));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v13 + 1256), &LockHandle);
        v21 = *(_QWORD *)(*(_QWORD *)(v6 + 8) + 1248LL);
        if ( v21 )
        {
          v39 = 0;
          v43 = 0;
          while ( 1 )
          {
            v22 = *(_QWORD *)(v6 + 8);
            v23 = v3[8];
            v38 = v46;
            v37 = v4;
            v40 = v21;
            v41 = 64512LL;
            v42 = 0;
            v24 = ((__int64 (__fastcall *)(__int64, __int64, __m128i **))DxgCoreInterface[47])(v22, v23, &v37);
            if ( v24 < 0 )
            {
              break;
            }
            if ( HIDWORD(v41) )
            {
              if ( v42 == 32 )
              {
                v26 = 4;
              }
              else
              {
                if ( v42 != 64 )
                {
                  WdLogSingleEntry1(1LL, v42);
                  ((void (__fastcall *)(_QWORD, __int64, __int64, const wchar_t *, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))DxgCoreInterface[86])(
                    0LL,
                    0x40000LL,
                    0xFFFFFFFFLL,
                    L"Driver returned invalid precision in formatting DDI. Precision=%d",
                    v42,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                  goto LABEL_37;
                }
                v26 = 8;
              }
              v27 = (unsigned int)(HIDWORD(v41) * v26);
              if ( (unsigned int)v27 > 0xFC00 )
              {
                WdLogSingleEntry3(1LL, HIDWORD(v41), v42, 64512LL);
                ((void (__fastcall *)(_QWORD, __int64, __int64, const wchar_t *, _QWORD, _QWORD, __int64, _QWORD, _QWORD))DxgCoreInterface[86])(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Driver reporting more timestamps than will fit in formatting buffer. NumTimestamps=%d, Precision=%d, BufferSize=%d",
                  HIDWORD(v41),
                  v42,
                  64512LL,
                  0LL,
                  0LL);
                goto LABEL_37;
              }
              if ( byte_1C0076A41 < 0 )
              {
                LODWORD(v33) = v27;
                LODWORD(v32) = v42;
                LODWORD(v31) = *((_DWORD *)a1 + 24);
                LODWORD(v30) = v35.m128i_i32[0];
                McTemplateK0pqqqqUR4_EtwWriteTransfer(
                  &DxgkControlGuid_Context,
                  v27,
                  v25,
                  v3[7],
                  v30,
                  v31,
                  v32,
                  v33,
                  v21);
              }
            }
            if ( !v43 )
            {
              goto LABEL_37;
            }
          }
          v28 = v24;
          WdLogSingleEntry1(1LL, v24);
          ((void (__fastcall *)(_QWORD, __int64, __int64, const wchar_t *, __int64, _QWORD, _QWORD, _QWORD, _QWORD))DxgCoreInterface[86])(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Call to formatting DDI failed. Status=%d",
            v28,
            0LL,
            0LL,
            0LL,
            0LL);
        }
LABEL_37:
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
    }
  }
}
