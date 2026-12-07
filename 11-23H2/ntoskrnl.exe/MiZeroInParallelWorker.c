/*
 * XREFs of MiZeroInParallelWorker
 * Callers:
 *     MiZeroInParallel
 * Callees:
 *     __security_check_cookie
 *     KeSignalGate
 *     KeZeroPages
 *     memset
 *     MiCreateUltraThreadContext
 *     MiDeleteUltraThreadContext
 *     MiDereferencePageChains
 *     MiGetLeafVa
 *     MiGetPfnPageSizeIndex
 *     MiGetUltraMapping
 *     MiInitializePageColorBase
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiUserPdeOrAbove
 *     MiWritePteShadow
 *     MiZeroAndConvertPage
 *     MiZeroPhysicalPage
 *     PsDereferencePartition
 */

void __fastcall MiZeroInParallelWorker(__int64 a1)
{
  __int64 v1; // rsi
  unsigned int v2; // ebx
  int v3; // r14d
  int v4; // edi
  unsigned int v5; // r8d
  volatile signed __int32 *v6; // rcx
  unsigned __int64 v7; // rbp
  __int64 *v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r15
  unsigned int v11; // r8d
  __int64 v12; // rbx
  unsigned int v13; // r12d
  unsigned __int64 v14; // r13
  __int64 v15; // r14
  unsigned __int64 UltraMapping; // r9
  int v17; // r8d
  unsigned __int64 v18; // rdx
  char v19; // cl
  int v20; // esi
  int v21; // esi
  unsigned __int64 v22; // r15
  unsigned __int64 v23; // r10
  __int64 v24; // rdx
  unsigned __int64 v25; // rbx
  unsigned __int64 v26; // r11
  unsigned __int64 LeafVa; // rdi
  int v28; // r9d
  int v29; // eax
  unsigned __int64 v30; // rbx
  __int64 v31; // rdi
  unsigned int v32; // esi
  unsigned __int64 v33; // rdi
  unsigned __int64 v34; // rbp
  __int64 v35; // rax
  unsigned __int64 *v36; // r14
  unsigned __int64 v37; // rbx
  unsigned __int64 v38; // r14
  unsigned int v39; // edi
  unsigned __int64 v40; // rbp
  __int64 v41; // rax
  unsigned __int64 v42; // rbx
  unsigned __int64 *v43; // rsi
  unsigned int PfnPageSizeIndex; // eax
  unsigned __int64 v45; // rcx
  int v46; // eax
  unsigned __int64 v47; // rcx
  unsigned int v48; // esi
  ULONG_PTR v49; // rbx
  unsigned __int8 *v50; // rdi
  int v51; // [rsp+30h] [rbp-128h]
  int v52; // [rsp+34h] [rbp-124h]
  int v53; // [rsp+38h] [rbp-120h]
  unsigned int v54; // [rsp+3Ch] [rbp-11Ch]
  unsigned int v56; // [rsp+48h] [rbp-110h]
  __int64 v57; // [rsp+50h] [rbp-108h]
  __int64 v58; // [rsp+58h] [rbp-100h]
  __int64 v59; // [rsp+60h] [rbp-F8h]
  __int64 v60; // [rsp+68h] [rbp-F0h]
  unsigned __int64 v61; // [rsp+70h] [rbp-E8h]
  volatile signed __int32 *v62; // [rsp+78h] [rbp-E0h]
  __m128i *v63; // [rsp+88h] [rbp-D0h]
  __int128 v64; // [rsp+90h] [rbp-C8h] BYREF
  unsigned __int64 v65[16]; // [rsp+A0h] [rbp-B8h] BYREF

  v1 = a1;
  v64 = 0LL;
  memset(v65, 0, sizeof(v65));
  v2 = *(_DWORD *)(v1 + 24);
  v3 = *(_DWORD *)(v1 + 20);
  v56 = v2;
  v53 = v3;
  MiInitializePageColorBase(0LL, *(_DWORD *)(v1 + 64) + 1, (__int64)&v64);
  v4 = 15;
  v51 = 15;
  if ( !(unsigned int)MiCreateUltraThreadContext((__int64)v65, (__int64)&v64, 15, 0) )
  {
    v4 = 0;
    v51 = 0;
  }
  v5 = 0;
  v6 = (volatile signed __int32 *)(v1 + 112);
  v62 = (volatile signed __int32 *)(v1 + 112);
  v54 = 0;
  if ( v2 )
  {
    v7 = 1LL;
    while ( 1 )
    {
      v8 = (__int64 *)(v6 + 4);
      if ( (__int64 *)*v8 == v8 || *v6 || _InterlockedCompareExchange(v6, 1, 0) )
      {
        goto LABEL_7;
      }
      v10 = *v8;
      v57 = *v8;
      if ( (__int64 *)*v8 != v8 )
      {
        break;
      }
LABEL_68:
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 76), 0xFFFFFFFF) == 1 )
      {
        KeSignalGate(v1 + 88, 1);
        goto LABEL_8;
      }
LABEL_7:
      ++v5;
      v6 += 10;
      v54 = v5;
      v62 = v6;
      if ( v5 >= v2 )
      {
        goto LABEL_8;
      }
    }
    while ( 1 )
    {
      v11 = 3;
      v12 = (*(_QWORD *)(v10 + 40) >> 40) & 1LL;
      if ( ((*(_QWORD *)(v10 + 40) >> 40) & 1) != 0 )
      {
        PfnPageSizeIndex = MiGetPfnPageSizeIndex(v10);
        v11 = PfnPageSizeIndex;
        if ( PfnPageSizeIndex == -1 )
        {
          v11 = 3;
        }
        else if ( PfnPageSizeIndex < 3 )
        {
          v7 = MiLargePageSizes[PfnPageSizeIndex];
        }
      }
      v61 = v7;
      if ( v11 <= 2 && (*(_DWORD *)(v1 + 16) & 8) == 0 && *(unsigned __int8 *)(v10 + 34) >> 6 != v3 )
      {
        MiZeroAndConvertPage((__int64)v6, v10, v11, v3, *(_DWORD *)(v1 + 16));
        goto LABEL_66;
      }
      if ( v4 )
      {
        break;
      }
      v48 = 0;
      v49 = 0xAAAAAAAAAAAAAAABuLL * ((v10 + 0x220000000000LL) >> 4);
      if ( v7 )
      {
        v50 = (unsigned __int8 *)(v10 + 34);
        do
        {
          MiZeroPhysicalPage((__int64)v6, v49, 0, *v50 >> 6);
          ++v48;
          v50 += 48;
          ++v49;
        }
        while ( v48 < v7 );
        goto LABEL_64;
      }
LABEL_65:
      v1 = a1;
LABEL_66:
      v10 = *(_QWORD *)v10;
      v7 = 1LL;
      v6 = v62;
      v57 = v10;
      *((_QWORD *)v62 + 1) -= v61;
      if ( (volatile signed __int32 *)v10 == v62 + 4 )
      {
        v5 = v54;
        v2 = v56;
        goto LABEL_68;
      }
    }
    v13 = 3;
    v52 = 3;
    if ( v12 && (v52 = MiGetPfnPageSizeIndex(v10), v13 = v52, v52 == -1) )
    {
      v13 = 3;
      v52 = 3;
      v14 = 3LL;
      v58 = 3LL;
    }
    else
    {
      v14 = v13;
      v58 = v13;
      if ( v13 < 3 )
      {
        _mm_lfence();
        v15 = MiLargePageSizes[v13];
LABEL_21:
        v59 = v15;
        UltraMapping = MiGetUltraMapping(&v65[4 * v14], v13, v15, 0);
        v63 = (__m128i *)UltraMapping;
        v17 = 4;
        v18 = 0xAAAAAAAAAAAAAAABuLL * ((v10 + 0x220000000000LL) >> 4);
        v19 = *(_BYTE *)(v10 + 34) >> 6;
        if ( v19 )
        {
          if ( v19 == 2 )
          {
            v17 = 28;
          }
        }
        else
        {
          v17 = 12;
        }
        v20 = -1543503872;
        if ( v13 > 1 )
        {
          v20 = -1610612736;
        }
        v21 = v17 | v20;
        v60 = ((UltraMapping >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        v22 = v60;
        if ( v14 <= 1 )
        {
          v45 = 2 - v14;
          do
          {
            v22 = ((v22 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
            --v45;
          }
          while ( v45 );
        }
        v23 = 0x140000000uLL;
        v24 = (v18 & 0xFFFFFFFFFFLL) << 12;
        v25 = v24 | MmProtectToPteMask[v21 & 0x1F] & 0xFFF0000000000E7FuLL | 0x21;
        if ( v22 < 0xFFFFF68000000000uLL || (v26 = 0xFFFFF6FFFFFFFFFFuLL, v22 > 0xFFFFF6FFFFFFFFFFuLL) )
        {
          v25 = v24 | MmProtectToPteMask[v21 & 0x1F] & 0xFFF0000000000E7FuLL | 0x121;
          v28 = v21 & 0x4000000;
        }
        else
        {
          LeafVa = (__int64)(v22 << 25) >> 16;
          if ( v22 >= 0xFFFFF6FB40000000uLL && v22 <= 0xFFFFF6FB7FFFFFFFuLL )
          {
            if ( v22 == 0xFFFFF6FB7DBEDF68uLL )
            {
              v25 = v24 | MmProtectToPteMask[v21 & 0x1F] & 0xFFF0000000000E7FuLL | 0x8000000000000021uLL;
            }
            else if ( (v21 & 0x4000000) == 0 )
            {
              v25 = v24 & 0x7FFFFFFFFFFFFFFFLL | MmProtectToPteMask[v21 & 0x1F] & 0x7FF0000000000E7FLL | 0x21;
            }
            v46 = MiUserPdeOrAbove(v22);
            v26 = 0xFFFFF6FFFFFFFFFFuLL;
            v23 = 0x140000000uLL;
            if ( v46 )
            {
              v25 |= 4uLL;
            }
          }
          if ( v22 <= 0xFFFFF6BFFFFFFF78uLL )
          {
            v25 |= 4uLL;
          }
          v28 = v21 & 0x4000000;
          if ( (v21 & 0x4000000) != 0 )
          {
            LeafVa = MiGetLeafVa((__int64)(v22 << 25) >> 16);
          }
          if ( LeafVa < 0xFFFF800000000000uLL )
          {
            v29 = HIBYTE(word_140C66DBC);
            goto LABEL_41;
          }
          if ( *(_BYTE *)(((LeafVa >> 39) & 0x1FF) - 256 + v23 + 13018264) != 1
            && (LeafVa < 0xFFFFF68000000000uLL || LeafVa > v26) )
          {
            if ( LeafVa < qword_140C6A618 || LeafVa > qword_140C67130 )
            {
              v29 = (unsigned __int8)word_140C66DBC;
            }
            else
            {
              v29 = HIBYTE(word_140C66DBC);
            }
LABEL_41:
            if ( v29 )
            {
              v25 |= 0x100uLL;
            }
          }
        }
        if ( v21 < 0 )
        {
          v25 |= 0x42uLL;
        }
        v30 = ((unsigned __int16)v25 ^ (unsigned __int16)((unsigned __int8)word_140C66DBC << 8)) & 0x100 ^ v25;
        v31 = v30 | 0x80;
        if ( !v28 )
        {
          v31 = v30;
        }
        v32 = 0;
        v33 = v31 & 0xF0FFFFFFFFFFFFFFuLL | 0xA00000000000000LL;
        if ( v13 <= 2 )
        {
          v34 = *(_QWORD *)(v23 + 8 * v14 + 93472);
          if ( !v34 )
          {
            goto LABEL_55;
          }
        }
        else
        {
          v34 = 1LL;
        }
        v35 = 0LL;
        while ( 1 )
        {
          v36 = (unsigned __int64 *)(v22 + 8 * v35);
          v37 = v33;
          if ( MiPteInShadowRange((unsigned __int64)v36) )
          {
            if ( MiPteHasShadow() )
            {
              if ( !HIBYTE(word_140C66DBC) && (v33 & 1) != 0 )
              {
                v37 = v33 | 0x8000000000000000uLL;
              }
              *v36 = v37;
              MiWritePteShadow((__int64)v36, v37);
              goto LABEL_53;
            }
            if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
              && (v33 & 1) != 0 )
            {
              v37 = v33 | 0x8000000000000000uLL;
            }
          }
          *v36 = v37;
LABEL_53:
          ++v32;
          v33 ^= (v33 ^ (v33 + 4096)) & 0xFFFFFFFFFF000LL;
          v35 = v32;
          if ( v32 >= v34 )
          {
            v13 = v52;
            v14 = v58;
            v15 = v59;
LABEL_55:
            KeZeroPages(v63, v15 << 12);
            v38 = v60;
            if ( v14 <= 1 )
            {
              v47 = 2 - v14;
              do
              {
                v38 = ((v38 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
                --v47;
              }
              while ( v47 );
            }
            v39 = 0;
            if ( v13 > 2 )
            {
              v40 = 1LL;
              goto LABEL_59;
            }
            v40 = MiPtesToSupportLargePageSizes[v14];
            if ( v40 )
            {
LABEL_59:
              v41 = 0LL;
              do
              {
                v42 = ZeroPte;
                v43 = (unsigned __int64 *)(v38 + 8 * v41);
                if ( MiPteInShadowRange((unsigned __int64)v43) )
                {
                  if ( MiPteHasShadow() )
                  {
                    if ( !HIBYTE(word_140C66DBC) && (ZeroPte & 1) != 0 )
                    {
                      v42 = ZeroPte | 0x8000000000000000uLL;
                    }
                    *v43 = v42;
                    MiWritePteShadow((__int64)v43, v42);
                    goto LABEL_62;
                  }
                  if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
                    && (ZeroPte & 1) != 0 )
                  {
                    v42 = ZeroPte | 0x8000000000000000uLL;
                  }
                }
                *v43 = v42;
LABEL_62:
                v41 = ++v39;
              }
              while ( v39 < v40 );
            }
            v3 = v53;
            v10 = v57;
LABEL_64:
            v4 = v51;
            goto LABEL_65;
          }
        }
      }
    }
    v15 = 1LL;
    goto LABEL_21;
  }
LABEL_8:
  if ( v4 )
  {
    MiDeleteUltraThreadContext((__int64)v65);
  }
  v9 = *(_QWORD *)(v1 + 8);
  if ( v9 )
  {
    PsDereferencePartition(v9);
  }
  MiDereferencePageChains((volatile signed __int32 *)v1);
}
