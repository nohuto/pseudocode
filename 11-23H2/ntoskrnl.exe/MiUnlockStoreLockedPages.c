/*
 * XREFs of MiUnlockStoreLockedPages
 * Callers:
 *     MmStoreProbeAndLockPages
 *     SmKmUnlockMdl
 * Callees:
 *     KiRemoveSystemWorkPriorityKick
 *     MiLockPageInline
 *     MiReleasePageFileInfo
 *     MiWriteCompletePfn
 */

void __fastcall MiUnlockStoreLockedPages(PMDL a1)
{
  PMDL v1; // r14
  unsigned int v3; // ebx
  struct _MDL *v4; // r13
  __int64 v5; // rbp
  unsigned __int64 v6; // r15
  unsigned int v7; // ecx
  unsigned __int64 v8; // rdi
  __int64 v9; // r12
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v13; // eax
  bool v14; // zf

  v1 = a1 + 1;
  v3 = 0;
  v4 = (PMDL)((char *)a1
            + 8 * ((a1->ByteCount + 4095LL + (unsigned __int64)((LODWORD(a1->StartVa) + a1->ByteOffset) & 0xFFF)) >> 12)
            + 48);
  do
  {
    if ( v1->Next == (struct _MDL *)-1LL )
    {
      break;
    }
    v5 = 48 * (__int64)v1->Next - 0x220000000000LL;
    v6 = (unsigned __int8)MiLockPageInline(v5);
    v7 = v3 & 0xFFFFFFFD;
    v3 |= 2u;
    if ( (*(_BYTE *)(v5 + 34) & 0x10) == 0 )
    {
      v3 = v7;
    }
    v8 = MiWriteCompletePfn(v5, v3);
    if ( v8 )
    {
      v9 = *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v5 + 40) >> 43) & 0x3FFLL));
    }
    else
    {
      v9 = 0LL;
    }
    _InterlockedAnd64((volatile signed __int64 *)(v5 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v6 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v13 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v6 + 1));
        v14 = (v13 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v13;
        if ( v14 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(v6);
    if ( v8 )
    {
      MiReleasePageFileInfo(v9, v8, 0);
    }
    v1 = (PMDL)((char *)v1 + 8);
  }
  while ( v1 < v4 );
  a1->MdlFlags &= ~2u;
}
