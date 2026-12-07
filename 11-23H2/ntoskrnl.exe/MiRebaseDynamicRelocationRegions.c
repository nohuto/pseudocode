/*
 * XREFs of MiRebaseDynamicRelocationRegions
 * Callers:
 *     MiInitializeSystemVa
 * Callees:
 *     KeFlushEntireTb
 *     MI_READ_PTE_LOCK_FREE
 *     MiApplyDynamicRelocations
 *     MiApplyRetpolineFixupsToKernelAndHal
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiWritePteShadow
 */

__int64 __fastcall MiRebaseDynamicRelocationRegions(__int64 a1)
{
  __int64 v2; // r13
  unsigned __int64 v3; // r15
  __int64 v4; // rcx
  __int64 v5; // rsi
  unsigned __int64 v6; // rax
  int v7; // edi
  __int64 *v8; // r14
  __int64 v9; // rbx
  int v10; // ebp
  BOOL v11; // eax
  __int64 v12; // r8
  __int64 v13; // rdx
  unsigned __int64 v14; // rbx
  int v15; // ebp
  unsigned __int64 v16; // rbx
  unsigned __int64 i; // rbp
  __int64 result; // rax
  bool v19; // zf
  bool v20; // zf
  __int64 v21; // [rsp+50h] [rbp+8h]

  v2 = *(_QWORD *)(a1 + 16);
  v3 = 0xFFFFF68000000000uLL;
  v4 = qword_140C6A598[0];
  v5 = qword_140C6A638;
  v21 = qword_140C6A598[0];
  if ( (MiFlags & 0x4000) == 0 && qword_140C6A638 == 0xFFFFF68000000000uLL )
  {
    goto LABEL_18;
  }
  v6 = ((unsigned __int64)qword_140C6A638 >> 39) & 0x1FF;
  v7 = 0;
  v8 = (__int64 *)(8 * v6 - 0x90482413000LL);
  if ( 8 * v6 != 3944 )
  {
    v9 = MI_READ_PTE_LOCK_FREE(0xFFFFF6FB7DBEDF68uLL);
    v10 = 0;
    v11 = MiPteInShadowRange((unsigned __int64)v8);
    v13 = 0x8000000000000000uLL;
    if ( !v11 )
    {
      goto LABEL_5;
    }
    if ( MiPteHasShadow() )
    {
      v10 = 1;
      if ( HIBYTE(word_140C66DBC) )
      {
        goto LABEL_5;
      }
      v19 = (v9 & 1) == 0;
    }
    else
    {
      if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
      {
        goto LABEL_5;
      }
      v19 = (v9 & 1) == 0;
    }
    if ( !v19 )
    {
      v9 |= v13;
    }
LABEL_5:
    *v8 = v9;
    if ( v10 )
    {
      MiWritePteShadow((__int64)v8, v9);
    }
    if ( (MiFlags & 0x100000) != 0 )
    {
      goto LABEL_11;
    }
    v14 = ZeroPte;
    v15 = 0;
    if ( !MiPteInShadowRange(0xFFFFF6FB7DBEDF68uLL) )
    {
LABEL_9:
      MEMORY[0xFFFFF6FB7DBEDF68] = v14;
      if ( v15 )
      {
        MiWritePteShadow(0xFFFFF6FB7DBEDF68uLL, v14);
      }
LABEL_11:
      LOBYTE(v13) = 1;
      KeFlushEntireTb(0LL, v13, v12);
      goto LABEL_12;
    }
    if ( MiPteHasShadow() )
    {
      v15 = 1;
      if ( HIBYTE(word_140C66DBC) )
      {
        goto LABEL_9;
      }
      v20 = (ZeroPte & 1) == 0;
    }
    else
    {
      if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
      {
        goto LABEL_9;
      }
      v20 = (ZeroPte & 1) == 0;
    }
    if ( !v20 )
    {
      v14 = ZeroPte | 0x8000000000000000uLL;
    }
    goto LABEL_9;
  }
LABEL_12:
  v16 = v5;
  for ( i = 39LL; ; i -= 9LL )
  {
    MiApplyDynamicRelocations(*(char **)(v2 + 48), *(unsigned int *)(v2 + 64), v3, v16);
    if ( i >= 0xC )
    {
      MiApplyDynamicRelocations(
        *(char **)(v2 + 48),
        *(unsigned int *)(v2 + 64),
        v3 + (1LL << i) - 1,
        v16 + (1LL << i) - 1);
    }
    if ( (unsigned int)++v7 > 4 )
    {
      break;
    }
    v3 = ((v3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v16 = v5 + ((v16 >> 9) & 0x7FFFFFFFF8LL);
  }
  v4 = v21;
LABEL_18:
  if ( (MiFlags & 0x4000) != 0 || v4 != 0xFFFFDE0000000000uLL )
  {
    MiApplyDynamicRelocations(*(char **)(v2 + 48), *(unsigned int *)(v2 + 64), 0xFFFFDE0000000000uLL, v4);
  }
  result = MiApplyRetpolineFixupsToKernelAndHal(a1);
  MmPteBase = v5;
  qword_140C02500 = v5;
  return result;
}
