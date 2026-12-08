/*
 * XREFs of MiInsertCachedPte
 * Callers:
 *     MiReleasePtes
 *     MmUnmapIoSpace
 * Callees:
 *     KeFlushTb
 *     KiRemoveSystemWorkPriorityKick
 *     MiEmptyPteBins
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReleaseLargePdeMappings
 *     MiReleaseSmallPteMappings
 *     MiSwizzleInvalidPte
 *     MiTbFlushTimeStampMayNeedFlush
 *     MiWritePteShadow
 */

__int64 __fastcall MiInsertCachedPte(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned __int64 v3; // r9
  __int64 v4; // r13
  __int64 v5; // r15
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // r14
  int v9; // r12d
  volatile signed __int64 *v10; // r10
  __int64 v11; // rbx
  unsigned __int64 v12; // r11
  unsigned __int64 v13; // rbx
  signed __int64 v14; // rdi
  unsigned __int64 v15; // rsi
  unsigned int v16; // ecx
  unsigned __int64 *v18; // rdi
  unsigned __int64 v19; // rbx
  __int64 v20; // r9
  __int64 v21; // r11
  unsigned __int8 CurrentIrql; // si
  int v23; // eax
  _DWORD *SchedulerAssist; // r9
  __int64 v25; // rdx
  unsigned __int64 v26; // rbx
  unsigned __int64 v27; // r11
  int v28; // eax
  unsigned __int64 v29; // rcx
  unsigned __int8 v30; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *v32; // r9
  int v33; // eax
  bool v34; // zf
  signed __int32 v35[8]; // [rsp+0h] [rbp-88h] BYREF
  volatile signed __int64 *v36; // [rsp+20h] [rbp-68h]
  volatile signed __int64 v37; // [rsp+28h] [rbp-60h]
  signed __int64 v38; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int64 v39; // [rsp+38h] [rbp-50h]
  __int64 v40; // [rsp+40h] [rbp-48h]
  signed __int64 v43; // [rsp+A8h] [rbp+20h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  v38 = 0LL;
  v43 = 0LL;
  v4 = a3;
  v5 = a3 >= 0x200;
  v39 = v3;
  v7 = a2 << 25 >> 16;
  if ( v7 >= 0xFFFFF68000000000uLL && v7 <= 0xFFFFF6FFFFFFFFFFuLL )
  {
    LODWORD(v5) = 2;
    v3 = ((v3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v39 = v3;
    if ( a3 > (4096 - (unsigned int)(a2 & 0xFFF)) >> 3 )
    {
      return 0LL;
    }
  }
  if ( a2 == v3 )
  {
    return 0LL;
  }
  if ( a3 != 1 )
  {
    v18 = (unsigned __int64 *)(a2 + 8);
    v19 = (unsigned __int64)a3 << 32;
    if ( qword_140C65C00 )
    {
      if ( (qword_140C65C00 & v19) != 0 )
      {
        v19 |= 0x10uLL;
      }
      else
      {
        v19 |= qword_140C65C00;
      }
    }
    if ( MiPteInShadowRange(a2 + 8) )
    {
      if ( MiPteHasShadow() )
      {
        if ( !HIBYTE(word_140C66DBC) && (v19 & 1) != 0 )
        {
          v19 |= 0x8000000000000000uLL;
        }
        *v18 = v19;
        MiWritePteShadow((__int64)v18);
        goto LABEL_32;
      }
      if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
        && (v19 & 1) != 0 )
      {
        v19 |= 0x8000000000000000uLL;
      }
    }
    *v18 = v19;
LABEL_32:
    v40 = 0LL;
    goto LABEL_6;
  }
  v40 = 4096LL;
LABEL_6:
  v8 = *(_QWORD *)(a1 + 72)
     + 72
     * (KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0]
      + (unsigned __int64)((unsigned int)v5 * (unsigned __int16)KeNumberNodes));
  while ( 1 )
  {
    _InterlockedOr(v35, 0);
    v9 = KiTbFlushTimeStamp;
    if ( KiTbFlushTimeStamp )
    {
      break;
    }
    KeFlushTb(0, 1);
  }
  v10 = (volatile signed __int64 *)(v8 + 8LL * (KiTbFlushTimeStamp & 7));
  v36 = v10;
  if ( (_DWORD)v5 != 2 )
  {
    goto LABEL_9;
  }
  v29 = v4 + *(int *)(v8 + 64);
  if ( v29 >= 0x80 )
  {
    MiEmptyPteBins(a1, 1LL);
    return 0LL;
  }
  if ( v29 >= 0x40 )
  {
    MiEmptyPteBins(a1, 0LL);
    v10 = v36;
  }
LABEL_9:
  v11 = 0LL;
  if ( qword_140C65C00 )
  {
    v11 = qword_140C65C00;
  }
  v12 = a2;
  v13 = v40 | v11 & 0xFFFFFFFFFFFF0FFFuLL;
LABEL_12:
  v14 = *v10;
  v37 = *v10;
  while ( 1 )
  {
    while ( 1 )
    {
      v38 = v14;
      if ( (_DWORD)v14 != v9 )
      {
        if ( HIDWORD(v14) )
        {
          break;
        }
      }
      if ( v13 )
      {
        if ( qword_140C65C00 )
        {
          if ( (v13 & 0x10) != 0 )
          {
            LODWORD(v13) = v13 & 0xFFFFFFEF;
          }
          else
          {
            LODWORD(v13) = ~(_DWORD)qword_140C65C00 & v13;
          }
        }
      }
      else
      {
        LODWORD(v13) = 0;
      }
      v13 = ((unsigned __int64)HIDWORD(v37) << 32) | (unsigned int)v13;
      if ( qword_140C65C00 )
      {
        if ( (qword_140C65C00 & v13) != 0 )
        {
          v13 |= 0x10uLL;
        }
        else
        {
          v13 |= qword_140C65C00;
        }
      }
      v15 = v13;
      if ( MiPteInShadowRange(v12) )
      {
        if ( MiPteHasShadow() )
        {
          if ( !HIBYTE(word_140C66DBC) && (v13 & 1) != 0 )
          {
            v15 = v13 | 0x8000000000000000uLL;
          }
          *(_QWORD *)a2 = v15;
          MiWritePteShadow(a2);
          goto LABEL_23;
        }
        if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
          && (v13 & 1) != 0 )
        {
          v15 = v13 | 0x8000000000000000uLL;
        }
      }
      v12 = a2;
      *(_QWORD *)a2 = v15;
LABEL_23:
      v10 = v36;
      HIDWORD(v43) = (__int64)(v12 - v39) >> 3;
      LODWORD(v43) = v9;
      v14 = _InterlockedCompareExchange64(v36, v43, v14);
      v37 = v14;
      if ( v14 == v38 )
      {
        v16 = v4;
        goto LABEL_25;
      }
    }
    if ( !(_DWORD)v14 )
    {
      goto LABEL_12;
    }
    _InterlockedOr(v35, 0);
    if ( MiTbFlushTimeStampMayNeedFlush(v14, KiTbFlushTimeStamp, -1) )
    {
      break;
    }
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      if ( CurrentIrql == 2 )
      {
        LODWORD(v25) = 4;
      }
      else
      {
        v25 = (-1LL << (CurrentIrql + 1)) & 4;
      }
      SchedulerAssist[5] |= v25;
    }
    v14 = _InterlockedCompareExchange64(v10, 0LL, v14);
    v37 = v14;
    if ( v14 == v38 )
    {
      if ( (_DWORD)v5 == 2 )
      {
        v23 = MiReleaseLargePdeMappings(a1, (__int64)&v38, 0);
      }
      else
      {
        v23 = MiReleaseSmallPteMappings(a1, v5, HIDWORD(v38), 0);
      }
      _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 64), -v23);
      v10 = v36;
      v14 = 0LL;
      v37 = 0LL;
    }
    if ( (_DWORD)KiIrqlFlags )
    {
      v30 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v30 <= 0xFu && CurrentIrql <= 0xFu && v30 >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v32 = CurrentPrcb->SchedulerAssist;
        v33 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
        v34 = (v33 & v32[5]) == 0;
        v32[5] &= v33;
        if ( v34 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
        v10 = v36;
      }
    }
    __writecr8(CurrentIrql);
    v12 = a2;
  }
  HIDWORD(v43) = (v21 - v20) >> 3;
  v26 = v40 | MiSwizzleInvalidPte(0LL) & 0xFFFFFFFFFFFF0FFFuLL;
  if ( !MiPteInShadowRange(v27) )
  {
    goto LABEL_52;
  }
  if ( MiPteHasShadow() )
  {
    if ( !HIBYTE(word_140C66DBC) && (v26 & 1) != 0 )
    {
      v26 |= 0x8000000000000000uLL;
    }
    *(_QWORD *)a2 = v26;
    MiWritePteShadow(a2);
  }
  else
  {
    if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 && (v26 & 1) != 0 )
    {
      v26 |= 0x8000000000000000uLL;
    }
LABEL_52:
    *(_QWORD *)a2 = v26;
  }
  if ( (_DWORD)v5 == 2 )
  {
    v28 = MiReleaseLargePdeMappings(a1, (__int64)&v43, 0);
  }
  else
  {
    v28 = MiReleaseSmallPteMappings(a1, v5, HIDWORD(v43), 0);
  }
  v16 = -v28;
LABEL_25:
  _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 64), v16);
  return 1LL;
}
