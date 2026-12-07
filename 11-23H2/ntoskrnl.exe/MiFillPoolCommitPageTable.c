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
  ULONG_PTR v4; // rsi
  unsigned __int64 Flink; // r8
  _KPROCESS *Process; // rdx
  unsigned __int64 v7; // rcx
  __int64 v8; // rax
  __int16 v9; // ax
  __int64 v10; // rbx
  unsigned __int8 CurrentIrql; // dl
  __int64 v12; // rcx
  _DWORD *SchedulerAssist; // r10
  __int64 v14; // r8
  __int64 v15; // rax
  unsigned __int64 v16; // rbx
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h] BYREF

  CurrentThread = (struct _KTHREAD *)&retaddr;
  if ( (*(_BYTE *)(a1 + 78) & 4) == 0 )
  {
    v3 = 0;
    v4 = *(_QWORD *)(a1 + 32);
    if ( v4 )
    {
      Flink = 0xFFFFF6FB7DBED7F8uLL;
      do
      {
        Process = *(_KPROCESS **)(a1 + 64);
        if ( Process )
        {
          if ( (_KPROCESS *)(((v4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) == Process )
          {
            goto LABEL_6;
          }
          MiUnlockPageTableInternal(*(_QWORD *)(a1 + 48), (unsigned __int64)Process);
          *(_QWORD *)(a1 + 64) = 0LL;
        }
        if ( !(unsigned int)MiLockPoolCommitPageTable(a1, v4) )
        {
          KeBugCheckEx(0x1Au, 0x5310uLL, v4, 0LL, 0LL);
        }
        Flink = 0xFFFFF6FB7DBED7F8uLL;
LABEL_6:
        v7 = *(_QWORD *)v4;
        if ( v4 >= 0xFFFFF6FB7DBED000uLL && v4 <= 0xFFFFF6FB7DBED7F8uLL && (MiFlags & 0x600000) != 0 )
        {
          Process = KeGetCurrentThread()->ApcState.Process;
          if ( Process->AddressPolicy != 1 && (v7 & 1) != 0 && ((v7 & 0x20) == 0 || (v7 & 0x42) == 0) )
          {
            Process = KeGetCurrentThread()->ApcState.Process;
            Flink = (unsigned __int64)Process[1].ProcessListEntry.Flink;
            if ( Flink )
            {
              v15 = *(_QWORD *)(Flink + 8 * ((v4 >> 3) & 0x1FF));
              if ( (v15 & 0x20) != 0 )
              {
                v7 |= 0x20uLL;
              }
              if ( (v15 & 0x42) != 0 )
              {
                v7 |= 0x42uLL;
              }
            }
          }
        }
        if ( !v7 )
        {
          goto LABEL_13;
        }
        if ( qword_140C65C00 && (v7 & 0x10) == 0 )
        {
          v7 &= ~qword_140C65C00;
        }
        v7 >>= 28;
        if ( v7 == 0xFFFFFFFFFLL )
        {
          v8 = 0LL;
        }
        else
        {
LABEL_13:
          v8 = 8 * v7 - 0x94000000000LL;
        }
        *(_QWORD *)(a1 + 32) = v8;
        v9 = *(_WORD *)(a1 + 78);
        if ( (v9 & 1) != 0 )
        {
          v16 = ZeroPte;
          LODWORD(CurrentThread) = MiPteInShadowRange(v4);
          if ( (_DWORD)CurrentThread )
          {
            if ( MiPteHasShadow() )
            {
              if ( !HIBYTE(word_140C66DBC) && (ZeroPte & 1) != 0 )
              {
                v16 = ZeroPte | 0x8000000000000000uLL;
              }
              *(_QWORD *)v4 = v16;
              LOBYTE(CurrentThread) = MiWritePteShadow(v4, v16);
              goto LABEL_19;
            }
            CurrentThread = KeGetCurrentThread();
            if ( (HIDWORD(CurrentThread->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
              && (ZeroPte & 1) != 0 )
            {
              LOBYTE(CurrentThread) = 0;
              v16 = ZeroPte | 0x8000000000000000uLL;
            }
          }
          *(_QWORD *)v4 = v16;
        }
        else
        {
          if ( (v9 & 2) != 0 )
          {
            v10 = MiSwizzleInvalidPte(32LL * ((unsigned __int8)v9 >> 3), Process, Flink, 0x4000000000LL);
            LODWORD(CurrentThread) = MiPteInShadowRange(v4);
            if ( !(_DWORD)CurrentThread )
            {
              goto LABEL_17;
            }
            if ( MiPteHasShadow() )
            {
              if ( !HIBYTE(word_140C66DBC) && (v10 & 1) != 0 )
              {
                v10 |= 0x8000000000000000uLL;
              }
              *(_QWORD *)v4 = v10;
              LOBYTE(CurrentThread) = MiWritePteShadow(v4, v10);
            }
            else
            {
              CurrentThread = KeGetCurrentThread();
              if ( (HIDWORD(CurrentThread->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
                && (v10 & 1) != 0 )
              {
                LOBYTE(CurrentThread) = 0;
                v10 |= 0x8000000000000000uLL;
              }
LABEL_17:
              *(_QWORD *)v4 = v10;
            }
LABEL_18:
            ++*(_QWORD *)(a1 + 24);
            goto LABEL_19;
          }
          LODWORD(CurrentThread) = MiAssignNonPagedPoolPte(a1, (__int64)(v4 << 25) >> 16);
          if ( (_DWORD)CurrentThread )
          {
            goto LABEL_18;
          }
        }
LABEL_19:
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
                  LODWORD(v14) = 4;
                }
                else
                {
                  v14 = (-1LL << (CurrentIrql + 1)) & 4;
                }
                SchedulerAssist[5] |= v14;
              }
              v12 = *(_QWORD *)(a1 + 48);
              *(_BYTE *)(a1 + 76) = CurrentIrql;
              LOBYTE(CurrentThread) = MiLockWorkingSetShared(v12);
            }
          }
        }
        v4 = *(_QWORD *)(a1 + 32);
        Flink = 0xFFFFF6FB7DBED7F8uLL;
      }
      while ( v4 );
    }
  }
  return (char)CurrentThread;
}
