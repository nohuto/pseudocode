/*
 * XREFs of MiFillPoolCommitPageTable
 * Callers:
 *     MiCommitPoolMemory
 * Callees:
 *     KeBugCheckEx
 *     KeShouldYieldProcessor
 *     MiAssignNonPagedPoolPte
 *     MiLockPoolCommitPageTable
 *     MiLockWorkingSetShared
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiSwizzleInvalidPte
 *     MiUnlockPageTableInternal
 *     MiUnlockPoolCommitWs
 *     MiWorkingSetIsContended
 *     MiWritePteShadow
 */

char __fastcall MiFillPoolCommitPageTable(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  char v3; // bp
  ULONG_PTR i; // rsi
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rcx
  __int64 v7; // rax
  __int16 v8; // ax
  __int64 v9; // rbx
  unsigned __int8 CurrentIrql; // dl
  _KPROCESS *v11; // rcx
  _DWORD *SchedulerAssist; // r10
  __int64 v13; // r8
  struct _LIST_ENTRY *Flink; // r8
  __int64 v15; // rax
  unsigned __int64 v16; // rbx
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h] BYREF

  CurrentThread = (struct _KTHREAD *)&retaddr;
  if ( (*(_BYTE *)(a1 + 78) & 4) == 0 )
  {
    v3 = 0;
    for ( i = *(_QWORD *)(a1 + 32); i; i = *(_QWORD *)(a1 + 32) )
    {
      v5 = *(_QWORD *)(a1 + 64);
      if ( v5 )
      {
        if ( ((i >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL == v5 )
        {
          goto LABEL_5;
        }
        MiUnlockPageTableInternal(*(_QWORD *)(a1 + 48), v5);
        *(_QWORD *)(a1 + 64) = 0LL;
      }
      if ( !(unsigned int)MiLockPoolCommitPageTable(a1, i) )
      {
        KeBugCheckEx(0x1Au, 0x5310uLL, i, 0LL, 0LL);
      }
LABEL_5:
      v6 = *(_QWORD *)i;
      if ( i >= 0xFFFFF6FB7DBED000uLL
        && i <= 0xFFFFF6FB7DBED7F8uLL
        && (MiFlags & 0x600000) != 0
        && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
        && (v6 & 1) != 0
        && ((v6 & 0x20) == 0 || (v6 & 0x42) == 0) )
      {
        Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
        if ( Flink )
        {
          v15 = *((_QWORD *)&Flink->Flink + ((i >> 3) & 0x1FF));
          if ( (v15 & 0x20) != 0 )
          {
            v6 |= 0x20uLL;
          }
          if ( (v15 & 0x42) != 0 )
          {
            v6 |= 0x42uLL;
          }
        }
      }
      if ( !v6 )
      {
        goto LABEL_12;
      }
      if ( qword_140C65C00 && (v6 & 0x10) == 0 )
      {
        v6 &= ~qword_140C65C00;
      }
      v6 >>= 28;
      if ( v6 == 0xFFFFFFFFFLL )
      {
        v7 = 0LL;
      }
      else
      {
LABEL_12:
        v7 = 8 * v6 - 0x94000000000LL;
      }
      *(_QWORD *)(a1 + 32) = v7;
      v8 = *(_WORD *)(a1 + 78);
      if ( (v8 & 1) != 0 )
      {
        v16 = ZeroPte;
        LODWORD(CurrentThread) = MiPteInShadowRange(i);
        if ( (_DWORD)CurrentThread )
        {
          if ( MiPteHasShadow() )
          {
            if ( !HIBYTE(word_140C66DBC) && (ZeroPte & 1) != 0 )
            {
              v16 = ZeroPte | 0x8000000000000000uLL;
            }
            *(_QWORD *)i = v16;
            LOBYTE(CurrentThread) = MiWritePteShadow(i);
            goto LABEL_18;
          }
          CurrentThread = KeGetCurrentThread();
          if ( (HIDWORD(CurrentThread->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
            && (ZeroPte & 1) != 0 )
          {
            LOBYTE(CurrentThread) = 0;
            v16 = ZeroPte | 0x8000000000000000uLL;
          }
        }
        *(_QWORD *)i = v16;
      }
      else
      {
        if ( (v8 & 2) != 0 )
        {
          v9 = MiSwizzleInvalidPte(32LL * ((unsigned __int8)v8 >> 3));
          LODWORD(CurrentThread) = MiPteInShadowRange(i);
          if ( !(_DWORD)CurrentThread )
          {
            goto LABEL_16;
          }
          if ( MiPteHasShadow() )
          {
            if ( !HIBYTE(word_140C66DBC) && (v9 & 1) != 0 )
            {
              v9 |= 0x8000000000000000uLL;
            }
            *(_QWORD *)i = v9;
            LOBYTE(CurrentThread) = MiWritePteShadow(i);
          }
          else
          {
            CurrentThread = KeGetCurrentThread();
            if ( (HIDWORD(CurrentThread->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 && (v9 & 1) != 0 )
            {
              LOBYTE(CurrentThread) = 0;
              v9 |= 0x8000000000000000uLL;
            }
LABEL_16:
            *(_QWORD *)i = v9;
          }
LABEL_17:
          ++*(_QWORD *)(a1 + 24);
          goto LABEL_18;
        }
        LODWORD(CurrentThread) = MiAssignNonPagedPoolPte(a1, (__int64)(i << 25) >> 16);
        if ( (_DWORD)CurrentThread )
        {
          goto LABEL_17;
        }
      }
LABEL_18:
      ++v3;
      if ( *(_QWORD *)(a1 + 32) )
      {
        if ( (v3 & 0xF) == 0 && *(_BYTE *)(a1 + 76) < 2u )
        {
          if ( MiWorkingSetIsContended(*(_QWORD *)(a1 + 48))
            || (LODWORD(CurrentThread) = KeShouldYieldProcessor(), (_DWORD)CurrentThread) )
          {
            MiUnlockPoolCommitWs(a1);
            CurrentIrql = KeGetCurrentIrql();
            __writecr8(2uLL);
            if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
            {
              SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
              if ( CurrentIrql == 2 )
              {
                LODWORD(v13) = 4;
              }
              else
              {
                v13 = (-1LL << (CurrentIrql + 1)) & 4;
              }
              SchedulerAssist[5] |= v13;
            }
            v11 = *(_KPROCESS **)(a1 + 48);
            *(_BYTE *)(a1 + 76) = CurrentIrql;
            LOBYTE(CurrentThread) = MiLockWorkingSetShared(v11);
          }
        }
      }
    }
  }
  return (char)CurrentThread;
}
