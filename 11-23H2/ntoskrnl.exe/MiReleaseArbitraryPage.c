/*
 * XREFs of MiReleaseArbitraryPage
 * Callers:
 *     MiConvertStandbyToProto
 * Callees:
 *     KiRemoveSystemWorkPriorityKick
 *     MiLockPageInline
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiWritePteShadow
 */

void __fastcall MiReleaseArbitraryPage(__int64 a1)
{
  __int64 v1; // rbp
  unsigned __int8 v3; // al
  unsigned __int64 *v4; // rsi
  int v5; // r14d
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rdi
  BOOL v8; // eax
  int v9; // r11d
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v13; // eax
  bool v14; // zf

  v1 = *(_QWORD *)(a1 + 48);
  v3 = MiLockPageInline(v1);
  v4 = *(unsigned __int64 **)(a1 + 56);
  v5 = 0;
  *(_QWORD *)(a1 + 48) = 0LL;
  v6 = ZeroPte;
  v7 = v3;
  v8 = MiPteInShadowRange((unsigned __int64)v4);
  LOBYTE(v9) = 1;
  if ( v8 )
  {
    if ( MiPteHasShadow() )
    {
      v5 = v9;
      if ( HIBYTE(word_140C66DBC) )
      {
        goto LABEL_2;
      }
    }
    else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
    {
      goto LABEL_2;
    }
    if ( ((unsigned __int8)ZeroPte & (unsigned __int8)v9) != 0 )
    {
      v6 = ZeroPte | 0x8000000000000000uLL;
    }
  }
LABEL_2:
  *v4 = v6;
  if ( v5 )
  {
    MiWritePteShadow((__int64)v4, v6);
  }
  *(_QWORD *)(a1 + 56) = 0LL;
  _InterlockedAnd64((volatile signed __int64 *)(v1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & (unsigned __int8)v9) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v7 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v13 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v9 + (unsigned __int8)v7));
      v14 = (v13 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v13;
      if ( v14 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v7);
}
