/*
 * XREFs of MiMapArbitraryPage
 * Callers:
 *     MiConvertStandbyToProto
 * Callees:
 *     KiRemoveSystemWorkPriorityKick
 *     MiCombineCandidate
 *     MiLockPageInline
 *     MiMakeProtectionPfnCompatible
 *     MiMakeValidPte
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiWritePteShadow
 */

__int64 __fastcall MiMapArbitraryPage(_QWORD *a1, _QWORD *a2, char a3, int a4, int a5)
{
  __int64 v5; // rsi
  unsigned __int64 *v7; // r14
  unsigned __int64 v11; // rbp
  int v12; // eax
  unsigned int v13; // edi
  unsigned __int8 v14; // al
  int ProtectionPfnCompatible; // eax
  unsigned __int64 ValidPte; // rax
  unsigned __int64 v17; // rbx
  int v18; // r15d
  unsigned __int8 v20; // al
  struct _KPRCB *v21; // r10
  _DWORD *v22; // r8
  int v23; // eax
  bool v24; // zf
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r8
  int v28; // eax

  v5 = a2[8];
  v7 = (unsigned __int64 *)a2[9];
  v11 = (unsigned __int8)MiLockPageInline(v5);
  v12 = MiCombineCandidate(a1, a3, (_OWORD *)v5);
  v13 = 0;
  if ( a4 )
  {
    if ( v12 != a4 )
    {
      goto LABEL_14;
    }
  }
  else if ( !v12 )
  {
    goto LABEL_14;
  }
  if ( !a5 || (v14 = *(_BYTE *)(v5 + 34) & 7, v14 >= 2u) && v14 <= 3u )
  {
    if ( (*(_BYTE *)(v5 + 34) & 0xC0) != 0xC0 )
    {
      ProtectionPfnCompatible = MiMakeProtectionPfnCompatible(1, v5);
      ValidPte = MiMakeValidPte(
                   (unsigned __int64)v7,
                   0xAAAAAAAAAAAAAAABuLL * ((v5 + 0x220000000000LL) >> 4),
                   ProtectionPfnCompatible | 0x20000000u);
      a2[7] = v7;
      v17 = ValidPte;
      a2[6] = v5;
      v18 = 0;
      if ( !MiPteInShadowRange((unsigned __int64)v7) )
      {
LABEL_8:
        *v7 = v17;
        if ( v18 )
        {
          MiWritePteShadow((__int64)v7);
        }
        _InterlockedAnd64((volatile signed __int64 *)(v5 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( (_DWORD)KiIrqlFlags )
        {
          CurrentIrql = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
            && CurrentIrql <= 0xFu
            && (unsigned __int8)v11 <= 0xFu
            && CurrentIrql >= 2u )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            SchedulerAssist = CurrentPrcb->SchedulerAssist;
            v28 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v11 + 1));
            v24 = (v28 & SchedulerAssist[5]) == 0;
            SchedulerAssist[5] &= v28;
            if ( v24 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
            }
          }
        }
        v13 = 1;
        goto LABEL_12;
      }
      if ( MiPteHasShadow() )
      {
        v18 = 1;
        if ( HIBYTE(word_140C66DBC) )
        {
          goto LABEL_8;
        }
        v24 = (v17 & 1) == 0;
      }
      else
      {
        if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
        {
          goto LABEL_8;
        }
        v24 = (v17 & 1) == 0;
      }
      if ( !v24 )
      {
        v17 |= 0x8000000000000000uLL;
      }
      goto LABEL_8;
    }
  }
LABEL_14:
  _InterlockedAnd64((volatile signed __int64 *)(v5 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( (_DWORD)KiIrqlFlags )
  {
    v20 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v20 <= 0xFu && (unsigned __int8)v11 <= 0xFu && v20 >= 2u )
    {
      v21 = KeGetCurrentPrcb();
      v22 = v21->SchedulerAssist;
      v23 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v11 + 1));
      v24 = (v23 & v22[5]) == 0;
      v22[5] &= v23;
      if ( v24 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v21);
      }
    }
  }
LABEL_12:
  __writecr8(v11);
  return v13;
}
