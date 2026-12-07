/*
 * XREFs of MxCreateFreePfns
 * Callers:
 *     MiCreateDescriptorPfns
 *     MiCreateFreePfns
 *     MxReleaseFreeDescriptor
 * Callees:
 *     KeYieldProcessorEx
 *     KiRemoveSystemWorkPriorityKick
 *     MiCreateInitialLargeLeafPfns
 *     MiCreatePfnTemplate
 *     MiDetermineNewPfnHeatState
 *     MiFreeEmptyBootPageTable
 *     MiInitializeAllResidentPageBasePfns
 *     MiInsertLargePageInNodeList
 *     MiInsertPageInFreeOrZeroedList
 *     MiLockPageInline
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiRestrictRangeToNode
 *     MiWritePteShadow
 */

void __fastcall MxCreateFreePfns(__int64 a1)
{
  ULONG_PTR v1; // rsi
  ULONG_PTR v2; // r14
  unsigned int v3; // ebx
  int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // rdi
  __m128i *v7; // r13
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // eax
  __int16 v11; // r9
  __int16 v12; // r15
  unsigned __int8 CurrentIrql; // di
  __m128i *v14; // rbx
  __m128i v15; // xmm0
  __m128i v16; // xmm1
  __m128i v17; // xmm2
  __m128i *v18; // rax
  ULONG_PTR v19; // r12
  int v20; // ecx
  unsigned __int64 v21; // r15
  __int64 v22; // rax
  ULONG_PTR v23; // rax
  __int64 v24; // r13
  int v25; // eax
  int v26; // r9d
  int v27; // ecx
  char v28; // al
  __int16 v29; // ax
  _QWORD *v30; // r12
  unsigned __int64 v31; // rbx
  __int64 v32; // r15
  BOOL v33; // eax
  int v34; // edx
  int v35; // eax
  bool v36; // zf
  __int64 v37; // rdx
  __int64 v38; // r8
  _DWORD *SchedulerAssist; // r9
  __int64 v40; // rax
  unsigned __int8 v41; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v43; // r8
  int v44; // eax
  _QWORD v45[2]; // [rsp+40h] [rbp-39h] BYREF
  __int128 v46; // [rsp+50h] [rbp-29h]
  __m128i v47; // [rsp+60h] [rbp-19h] BYREF
  __m128i v48; // [rsp+70h] [rbp-9h] BYREF
  __m128i v49; // [rsp+80h] [rbp+7h] BYREF
  int v50; // [rsp+E0h] [rbp+67h]
  unsigned int v51; // [rsp+E8h] [rbp+6Fh] BYREF
  __m128i *v52; // [rsp+F0h] [rbp+77h]
  __int64 v53; // [rsp+F8h] [rbp+7Fh]

  v1 = *(_QWORD *)(a1 + 32);
  v2 = *(_QWORD *)(a1 + 40);
  v3 = 1;
  v47 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  if ( !v1 )
  {
    if ( !--v2 )
    {
      return;
    }
    v1 = 1LL;
  }
  v4 = *(_DWORD *)(a1 + 24);
  if ( (v4 & 0x20000000) == 0 || (v4 & 0x1FFFFFFF) == 2 || (v4 & 0x1FFFFFFF) == 0x18 )
  {
    v5 = 0LL;
    v53 = 0LL;
    if ( (v4 & 0x1FFFFFFF) == 0x18 )
    {
      v51 = 0;
      v53 = 0LL;
      goto LABEL_5;
    }
  }
  else
  {
    v5 = 1LL;
    v53 = 1LL;
  }
  v51 = 1;
LABEL_5:
  v6 = 48 * v1 - 0x220000000000LL;
  v52 = 0LL;
  v7 = 0LL;
  if ( v2 )
  {
    while ( !v5 )
    {
LABEL_7:
      if ( (v1 & 0x1FF) != 0 || v5 || v2 < 0x200 )
      {
        *(_QWORD *)v6 = v7;
        v7 = (__m128i *)v6;
        v52 = (__m128i *)v6;
LABEL_9:
        ++v1;
        v6 += 48LL;
        --v2;
        goto LABEL_10;
      }
      v19 = MiRestrictRangeToNode(v1, v2);
      if ( v19 >= 0x200 )
      {
        v20 = 0;
        v50 = 0;
        if ( _bittest64(&KeFeatureBits, 0x25u) )
        {
          v3 = 0;
        }
        else
        {
          v20 = 1;
          v50 = 1;
        }
        while ( 1 )
        {
          v21 = MiLargePageSizes[v3];
          if ( v1 == (v1 & ~(v21 - 1)) && v19 >= v21 )
          {
            if ( v3 == v20 )
            {
              v23 = v19;
            }
            else
            {
              v22 = MiLargePageSizes[v3 - 1];
              v23 = v22 - (v1 & (v22 - 1));
              if ( v23 > v19 )
              {
                v23 = v19;
              }
            }
            v24 = v21 * (v23 / v21);
            v25 = MiDetermineNewPfnHeatState(0, v3);
            v27 = v26;
            LOBYTE(v27) = v25 == 0;
            MiInitializeAllResidentPageBasePfns(MiSystemPartition, v1, v24, v3, 1, v27, v26);
            MiCreateInitialLargeLeafPfns(v1, v24, v3, 1, 0, 0);
            for ( ; v24; v24 -= v21 )
            {
              v28 = MiLockPageInline(v6);
              v45[1] = v51;
              v46 = 0LL;
              v45[0] = v1;
              LOBYTE(v46) = v28;
              MiInsertLargePageInNodeList((__int64)v45);
              v19 -= v21;
              v2 -= v21;
              v1 += v21;
              v6 += 48 * v21;
            }
            if ( v19 < 0x200 )
            {
LABEL_38:
              v7 = v52;
              v3 = 1;
              goto LABEL_10;
            }
            v20 = v50;
            v3 = v50 - 1;
          }
          if ( ++v3 > 1 )
          {
            goto LABEL_38;
          }
        }
      }
      *(_QWORD *)v6 = v7;
      ++v1;
      v7 = (__m128i *)v6;
      v52 = (__m128i *)v6;
      v6 += 48LL;
      --v2;
LABEL_10:
      v5 = v53;
      if ( !v2 )
      {
        goto LABEL_11;
      }
    }
    v29 = *(_WORD *)(v6 + 32);
    if ( v29 != 1 )
    {
      if ( v29 )
      {
        goto LABEL_9;
      }
      goto LABEL_7;
    }
    v30 = (_QWORD *)(*(_QWORD *)(v6 + 8) | 0x8000000000000000uLL);
    v31 = ZeroPte;
    v32 = 48 * (*(_QWORD *)(v6 + 40) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
    v33 = MiPteInShadowRange((unsigned __int64)v30);
    v34 = 0;
    if ( v33 )
    {
      if ( MiPteHasShadow() )
      {
        v35 = v34 + 1;
        if ( HIBYTE(word_140C66DBC) == (_BYTE)v34 )
        {
          v36 = ((unsigned __int8)ZeroPte & (unsigned __int8)v35) == 0;
          goto LABEL_58;
        }
LABEL_62:
        *v30 = v31;
        if ( v35 )
        {
          MiWritePteShadow((__int64)v30, v31);
        }
        v37 = *(_QWORD *)(v32 + 24);
        v3 = 1;
        v38 = v37 ^ ((v37 - 1) ^ v37) & 0x3FFFFFFFFFFFFFFFLL;
        *(_QWORD *)(v32 + 24) = v38;
        if ( (v38 & 0x3FFFFFFFFFFFFFFFLL) == 1 )
        {
          MiFreeEmptyBootPageTable(v32, v37, 1LL, 0x3FFFFFFFFFFFFFFFLL);
        }
        v5 = v53;
        *(_QWORD *)(v6 + 24) &= 0xC000000000000000uLL;
        *(_WORD *)(v6 + 32) = 0;
        goto LABEL_7;
      }
      if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
      {
        v35 = v34;
        v36 = (ZeroPte & 1) == 0;
LABEL_58:
        if ( !v36 )
        {
          v31 = ZeroPte | 0x8000000000000000uLL;
        }
        goto LABEL_62;
      }
    }
    v35 = v34;
    goto LABEL_62;
  }
LABEL_11:
  MiCreatePfnTemplate((__int64)&v47, 0, 0);
  v9 = 0LL;
  if ( !v51 )
  {
    v9 = 1LL;
    v49.m128i_i8[2] &= 0xF8u;
  }
  v10 = MiDetermineNewPfnHeatState(0, 3u, v8, v9);
  v12 = v11 | 0x400;
  if ( !v10 )
  {
    v12 = v11;
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    LODWORD(v40) = 4;
    if ( CurrentIrql != 2 )
    {
      v40 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v40;
  }
  while ( v7 )
  {
    v14 = v7;
    v7 = (__m128i *)v7->m128i_i64[0];
    v15 = _mm_loadu_si128(&v47);
    v16 = _mm_loadu_si128(&v48);
    v17 = _mm_loadu_si128(&v49);
    v18 = v14;
    do
    {
      *v18 = v15;
      v18[1] = v16;
      v18[2] = v17;
      v18 += 3;
    }
    while ( v18 != &v14[3] );
    v51 = 0;
    while ( _interlockedbittestandset64(&v14[1].m128i_i32[2], 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v51);
      }
      while ( v14[1].m128i_i64[1] < 0 );
    }
    MiInsertPageInFreeOrZeroedList(0xAAAAAAAAAAAAAAABuLL * ((__int64)v14[0x22000000000LL].m128i_i64 >> 4), v12);
    _InterlockedAnd64(&v14[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
  }
  if ( (_DWORD)KiIrqlFlags )
  {
    v41 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v41 <= 0xFu && CurrentIrql <= 0xFu && v41 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v43 = CurrentPrcb->SchedulerAssist;
      v44 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v36 = (v44 & v43[5]) == 0;
      v43[5] &= v44;
      if ( v36 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(CurrentIrql);
}
