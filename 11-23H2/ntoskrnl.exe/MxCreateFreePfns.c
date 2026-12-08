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
  int v8; // eax
  __int16 v9; // r9
  __int16 v10; // r15
  unsigned __int8 CurrentIrql; // di
  __m128i *v12; // rbx
  __m128i v13; // xmm0
  __m128i v14; // xmm1
  __m128i v15; // xmm2
  __m128i *v16; // rax
  ULONG_PTR v17; // r12
  int v18; // ecx
  unsigned __int64 v19; // r15
  __int64 v20; // rax
  ULONG_PTR v21; // rax
  __int64 v22; // r13
  int v23; // eax
  int v24; // r9d
  int v25; // ecx
  char v26; // al
  __int16 v27; // ax
  _QWORD *v28; // r12
  unsigned __int64 v29; // rbx
  __int64 v30; // r15
  BOOL v31; // eax
  int v32; // edx
  int v33; // eax
  bool v34; // zf
  __int64 v35; // r8
  _DWORD *SchedulerAssist; // r9
  __int64 v37; // rax
  unsigned __int8 v38; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v40; // r8
  int v41; // eax
  _QWORD v42[2]; // [rsp+40h] [rbp-39h] BYREF
  __int128 v43; // [rsp+50h] [rbp-29h]
  __m128i v44; // [rsp+60h] [rbp-19h] BYREF
  __m128i v45; // [rsp+70h] [rbp-9h] BYREF
  __m128i v46; // [rsp+80h] [rbp+7h] BYREF
  int v47; // [rsp+E0h] [rbp+67h]
  unsigned int v48; // [rsp+E8h] [rbp+6Fh] BYREF
  __m128i *v49; // [rsp+F0h] [rbp+77h]
  __int64 v50; // [rsp+F8h] [rbp+7Fh]

  v1 = *(_QWORD *)(a1 + 32);
  v2 = *(_QWORD *)(a1 + 40);
  v3 = 1;
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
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
    v50 = 0LL;
    if ( (v4 & 0x1FFFFFFF) == 0x18 )
    {
      v48 = 0;
      v50 = 0LL;
      goto LABEL_5;
    }
  }
  else
  {
    v5 = 1LL;
    v50 = 1LL;
  }
  v48 = 1;
LABEL_5:
  v6 = 48 * v1 - 0x220000000000LL;
  v49 = 0LL;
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
        v49 = (__m128i *)v6;
LABEL_9:
        ++v1;
        v6 += 48LL;
        --v2;
        goto LABEL_10;
      }
      v17 = MiRestrictRangeToNode(v1, v2);
      if ( v17 >= 0x200 )
      {
        v18 = 0;
        v47 = 0;
        if ( _bittest64(&KeFeatureBits, 0x25u) )
        {
          v3 = 0;
        }
        else
        {
          v18 = 1;
          v47 = 1;
        }
        while ( 1 )
        {
          v19 = MiLargePageSizes[v3];
          if ( v1 == (v1 & ~(v19 - 1)) && v17 >= v19 )
          {
            if ( v3 == v18 )
            {
              v21 = v17;
            }
            else
            {
              v20 = MiLargePageSizes[v3 - 1];
              v21 = v20 - (v1 & (v20 - 1));
              if ( v21 > v17 )
              {
                v21 = v17;
              }
            }
            v22 = v19 * (v21 / v19);
            v23 = MiDetermineNewPfnHeatState(0, v3);
            v25 = v24;
            LOBYTE(v25) = v23 == 0;
            MiInitializeAllResidentPageBasePfns(MiSystemPartition, v1, v22, v3, 1, v25, v24);
            MiCreateInitialLargeLeafPfns(v1, v22, v3, 1, 0, 0);
            for ( ; v22; v22 -= v19 )
            {
              v26 = MiLockPageInline(v6);
              v42[1] = v48;
              v43 = 0LL;
              v42[0] = v1;
              LOBYTE(v43) = v26;
              MiInsertLargePageInNodeList((__int64)v42);
              v17 -= v19;
              v2 -= v19;
              v1 += v19;
              v6 += 48 * v19;
            }
            if ( v17 < 0x200 )
            {
LABEL_38:
              v7 = v49;
              v3 = 1;
              goto LABEL_10;
            }
            v18 = v47;
            v3 = v47 - 1;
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
      v49 = (__m128i *)v6;
      v6 += 48LL;
      --v2;
LABEL_10:
      v5 = v50;
      if ( !v2 )
      {
        goto LABEL_11;
      }
    }
    v27 = *(_WORD *)(v6 + 32);
    if ( v27 != 1 )
    {
      if ( v27 )
      {
        goto LABEL_9;
      }
      goto LABEL_7;
    }
    v28 = (_QWORD *)(*(_QWORD *)(v6 + 8) | 0x8000000000000000uLL);
    v29 = ZeroPte;
    v30 = 48 * (*(_QWORD *)(v6 + 40) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
    v31 = MiPteInShadowRange((unsigned __int64)v28);
    v32 = 0;
    if ( v31 )
    {
      if ( MiPteHasShadow() )
      {
        v33 = v32 + 1;
        if ( HIBYTE(word_140C66DBC) == (_BYTE)v32 )
        {
          v34 = ((unsigned __int8)ZeroPte & (unsigned __int8)v33) == 0;
          goto LABEL_58;
        }
LABEL_62:
        *v28 = v29;
        if ( v33 )
        {
          MiWritePteShadow((__int64)v28);
        }
        v3 = 1;
        v35 = *(_QWORD *)(v30 + 24) ^ ((*(_QWORD *)(v30 + 24) - 1LL) ^ *(_QWORD *)(v30 + 24)) & 0x3FFFFFFFFFFFFFFFLL;
        *(_QWORD *)(v30 + 24) = v35;
        if ( (v35 & 0x3FFFFFFFFFFFFFFFLL) == 1 )
        {
          MiFreeEmptyBootPageTable(v30);
        }
        v5 = v50;
        *(_QWORD *)(v6 + 24) &= 0xC000000000000000uLL;
        *(_WORD *)(v6 + 32) = 0;
        goto LABEL_7;
      }
      if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
      {
        v33 = v32;
        v34 = (ZeroPte & 1) == 0;
LABEL_58:
        if ( !v34 )
        {
          v29 = ZeroPte | 0x8000000000000000uLL;
        }
        goto LABEL_62;
      }
    }
    v33 = v32;
    goto LABEL_62;
  }
LABEL_11:
  MiCreatePfnTemplate((__int64)&v44, 0, 0);
  if ( !v48 )
  {
    v46.m128i_i8[2] &= 0xF8u;
  }
  v8 = MiDetermineNewPfnHeatState(0, 3u);
  v10 = v9 | 0x400;
  if ( !v8 )
  {
    v10 = v9;
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    LODWORD(v37) = 4;
    if ( CurrentIrql != 2 )
    {
      v37 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v37;
  }
  while ( v7 )
  {
    v12 = v7;
    v7 = (__m128i *)v7->m128i_i64[0];
    v13 = _mm_loadu_si128(&v44);
    v14 = _mm_loadu_si128(&v45);
    v15 = _mm_loadu_si128(&v46);
    v16 = v12;
    do
    {
      *v16 = v13;
      v16[1] = v14;
      v16[2] = v15;
      v16 += 3;
    }
    while ( v16 != &v12[3] );
    v48 = 0;
    while ( _interlockedbittestandset64(&v12[1].m128i_i32[2], 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v48);
      }
      while ( v12[1].m128i_i64[1] < 0 );
    }
    MiInsertPageInFreeOrZeroedList(0xAAAAAAAAAAAAAAABuLL * ((__int64)v12[0x22000000000LL].m128i_i64 >> 4), v10);
    _InterlockedAnd64(&v12[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
  }
  if ( (_DWORD)KiIrqlFlags )
  {
    v38 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v38 <= 0xFu && CurrentIrql <= 0xFu && v38 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v40 = CurrentPrcb->SchedulerAssist;
      v41 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v34 = (v41 & v40[5]) == 0;
      v40[5] &= v41;
      if ( v34 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(CurrentIrql);
}
