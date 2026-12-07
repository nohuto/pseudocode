/*
 * XREFs of MiWritePteHighLevelIsr
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     KeYieldProcessorEx
 *     KiRemoveSystemWorkPriorityKick
 *     MiFlushTbList
 *     MiInsertTbFlushEntry
 *     MiMakeValidPte
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiWritePteShadow
 */

ULONG_PTR __fastcall MiWritePteHighLevelIsr(ULONG_PTR Argument)
{
  __int64 v1; // rdi
  __int64 v2; // r12
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int64 v12; // rax
  unsigned __int8 CurrentIrql; // cl
  _DWORD *SchedulerAssist; // r9
  __int64 v15; // rdx
  volatile signed __int32 *v16; // rsi
  signed __int32 v17; // eax
  unsigned int v18; // ebx
  __int64 v19; // r14
  unsigned __int64 ValidPte; // rbx
  int v21; // eax
  bool v22; // zf
  unsigned __int64 v23; // rbx
  int v24; // r14d
  bool v25; // zf
  signed __int32 v26; // eax
  unsigned int v27; // ebx
  signed __int32 v28; // eax
  unsigned int v29; // ebx
  signed __int32 v30; // eax
  unsigned int v31; // r14d
  __int64 *v32; // rbx
  BOOL v33; // eax
  BOOL HasShadow; // edx
  unsigned __int64 *v35; // rdi
  unsigned __int64 v36; // rbx
  int v37; // r14d
  signed __int32 v38; // eax
  unsigned int v39; // ebx
  signed __int32 v40; // eax
  unsigned int v41; // ebx
  unsigned __int8 v42; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v44; // r8
  int v45; // eax
  ULONG_PTR result; // rax
  unsigned __int8 v47; // [rsp+30h] [rbp-D8h]
  int v48; // [rsp+38h] [rbp-D0h] BYREF
  int v49; // [rsp+3Ch] [rbp-CCh] BYREF
  int v50; // [rsp+40h] [rbp-C8h] BYREF
  int v51; // [rsp+44h] [rbp-C4h] BYREF
  int v52; // [rsp+48h] [rbp-C0h] BYREF
  int v53[3]; // [rsp+4Ch] [rbp-BCh] BYREF
  _OWORD v54[11]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v55; // [rsp+108h] [rbp+0h]

  v1 = *(_QWORD *)(Argument + 16);
  v2 = *(_QWORD *)Argument;
  v4 = *(_OWORD *)(Argument + 56);
  v54[0] = *(_OWORD *)(Argument + 40);
  v5 = *(_OWORD *)(Argument + 72);
  v54[1] = v4;
  v6 = *(_OWORD *)(Argument + 88);
  v54[2] = v5;
  v7 = *(_OWORD *)(Argument + 104);
  v54[3] = v6;
  v8 = *(_OWORD *)(Argument + 120);
  v54[4] = v7;
  v9 = *(_OWORD *)(Argument + 136);
  v54[5] = v8;
  v54[6] = v9;
  v54[7] = *(_OWORD *)(Argument + 152);
  v10 = *(_OWORD *)(Argument + 184);
  v54[8] = *(_OWORD *)(Argument + 168);
  v11 = *(_OWORD *)(Argument + 200);
  v12 = *(_QWORD *)(Argument + 216);
  v54[9] = v10;
  v54[10] = v11;
  v55 = v12;
  CurrentIrql = KeGetCurrentIrql();
  v47 = CurrentIrql;
  __writecr8(0xFuLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 15 )
    {
      LODWORD(v15) = 0x8000;
    }
    else
    {
      v15 = (-1LL << (CurrentIrql + 1)) & 0xFFFC;
    }
    SchedulerAssist[5] |= v15;
  }
  v16 = (volatile signed __int32 *)(Argument + 32);
  v17 = _InterlockedDecrement((volatile signed __int32 *)(Argument + 32));
  v18 = ~v17 & 0x80000000;
  if ( (v17 & 0x7FFFFFFF) != 0 )
  {
    v49 = 0;
    while ( (*v16 & 0x80000000) != v18 )
    {
      KeYieldProcessorEx(&v49);
    }
    v28 = _InterlockedDecrement(v16);
    v29 = ~v28 & 0x80000000;
    if ( (v28 & 0x7FFFFFFF) != 0 )
    {
      v50 = 0;
      while ( (*v16 & 0x80000000) != v29 )
      {
        KeYieldProcessorEx(&v50);
      }
    }
    else
    {
      *v16 = *(_DWORD *)(Argument + 36) | v29;
    }
    goto LABEL_45;
  }
  *v16 = *(_DWORD *)(Argument + 36) | v18;
  v19 = qword_140C685A8;
  if ( qword_140C685A8 )
  {
    ValidPte = MiMakeValidPte(v2, *(_QWORD *)(Argument + 24), -1610612732);
    if ( MiPteInShadowRange(v19) )
    {
      if ( MiPteHasShadow() )
      {
        v21 = 1;
        if ( !HIBYTE(word_140C66DBC) )
        {
          v22 = (ValidPte & 1) == 0;
          goto LABEL_14;
        }
      }
      else
      {
        v21 = 0;
        if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
        {
          v22 = (ValidPte & 1) == 0;
LABEL_14:
          if ( !v22 )
          {
            ValidPte |= 0x8000000000000000uLL;
          }
        }
      }
    }
    else
    {
      v21 = 0;
    }
    *(_QWORD *)v19 = ValidPte;
    if ( v21 )
    {
      MiWritePteShadow(v19, ValidPte);
    }
    v2 = (v19 << 25 >> 16) + (v2 & 0xFFF);
  }
  v23 = ZeroPte;
  v24 = 0;
  if ( MiPteInShadowRange(v2) )
  {
    if ( MiPteHasShadow() )
    {
      v24 = 1;
      if ( !HIBYTE(word_140C66DBC) )
      {
        v25 = (ZeroPte & 1) == 0;
        goto LABEL_28;
      }
    }
    else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
    {
      v25 = (ZeroPte & 1) == 0;
LABEL_28:
      if ( !v25 )
      {
        v23 = ZeroPte | 0x8000000000000000uLL;
      }
    }
  }
  *(_QWORD *)v2 = v23;
  if ( v24 )
  {
    MiWritePteShadow(v2, v23);
  }
  *(_QWORD *)(Argument + 8) = v2;
  v26 = _InterlockedDecrement(v16);
  v27 = ~v26 & 0x80000000;
  if ( (v26 & 0x7FFFFFFF) != 0 )
  {
    v48 = 0;
    while ( (*v16 & 0x80000000) != v27 )
    {
      KeYieldProcessorEx(&v48);
    }
  }
  else
  {
    *v16 = *(_DWORD *)(Argument + 36) | v27;
  }
LABEL_45:
  MiFlushTbList((__int64)v54);
  v30 = _InterlockedDecrement(v16);
  v31 = ~v30 & 0x80000000;
  if ( (v30 & 0x7FFFFFFF) == 0 )
  {
    *v16 = *(_DWORD *)(Argument + 36) | v31;
    v32 = *(__int64 **)(Argument + 8);
    v33 = MiPteInShadowRange((unsigned __int64)v32);
    HasShadow = 0;
    if ( (v1 & 1) != 0 )
    {
      if ( !v33 )
      {
        goto LABEL_55;
      }
      if ( MiPteHasShadow() )
      {
        HasShadow = 1;
        if ( HIBYTE(word_140C66DBC) )
        {
          goto LABEL_55;
        }
      }
      else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
      {
        goto LABEL_55;
      }
      v1 |= 0x8000000000000000uLL;
    }
    else if ( v33 )
    {
      HasShadow = MiPteHasShadow();
    }
LABEL_55:
    *v32 = v1;
    if ( HasShadow )
    {
      MiWritePteShadow((__int64)v32, v1);
    }
    v35 = (unsigned __int64 *)qword_140C685A8;
    if ( !qword_140C685A8 )
    {
      goto LABEL_67;
    }
    v36 = ZeroPte;
    v37 = 0;
    if ( MiPteInShadowRange(qword_140C685A8) )
    {
      if ( MiPteHasShadow() )
      {
        v37 = 1;
        if ( !HIBYTE(word_140C66DBC) )
        {
LABEL_63:
          if ( (ZeroPte & 1) != 0 )
          {
            v36 = ZeroPte | 0x8000000000000000uLL;
          }
        }
      }
      else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
      {
        goto LABEL_63;
      }
    }
    *v35 = v36;
    if ( v37 )
    {
      MiWritePteShadow((__int64)v35, v36);
    }
LABEL_67:
    v38 = _InterlockedDecrement(v16);
    v39 = ~v38 & 0x80000000;
    if ( (v38 & 0x7FFFFFFF) != 0 )
    {
      v51 = 0;
      while ( (*v16 & 0x80000000) != v39 )
      {
        KeYieldProcessorEx(&v51);
      }
    }
    else
    {
      *(_DWORD *)(Argument + 32) = *(_DWORD *)(Argument + 36) | v39;
    }
    goto LABEL_80;
  }
  v52 = 0;
  while ( (*v16 & 0x80000000) != v31 )
  {
    KeYieldProcessorEx(&v52);
  }
  v40 = _InterlockedDecrement(v16);
  v41 = ~v40 & 0x80000000;
  if ( (v40 & 0x7FFFFFFF) != 0 )
  {
    v53[0] = 0;
    while ( (*v16 & 0x80000000) != v41 )
    {
      KeYieldProcessorEx(v53);
    }
  }
  else
  {
    *v16 = *(_DWORD *)(Argument + 36) | v41;
  }
LABEL_80:
  if ( qword_140C685A8 )
  {
    MiInsertTbFlushEntry((__int64)v54, qword_140C685A8 << 25 >> 16, 1LL, 0);
    MiFlushTbList((__int64)v54);
  }
  if ( (_DWORD)KiIrqlFlags )
  {
    v42 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v42 <= 0xFu && v47 <= 0xFu && v42 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v44 = CurrentPrcb->SchedulerAssist;
      v45 = ~(unsigned __int16)(-1LL << (v47 + 1));
      v22 = (v45 & v44[5]) == 0;
      v44[5] &= v45;
      if ( v22 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  result = v47;
  __writecr8(v47);
  return result;
}
