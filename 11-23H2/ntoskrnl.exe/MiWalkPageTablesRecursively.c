/*
 * XREFs of MiWalkPageTablesRecursively
 * Callers:
 *     MiWalkPageTables
 *     MiWalkPageTablesRecursively
 * Callees:
 *     _guard_dispatch_icall
 *     EtwTraceShouldYieldProcessor
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     MiAdvanceToLastUntrimmableVa
 *     MiComputePxeWalkAction
 *     MiGetLeafVa
 *     MiGetNextPageTablePte
 *     MiGetPageTableLockBuffer
 *     MiGetSharedVm
 *     MiLockLowestValidPageTable
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiRecomputeWalkHierarchy
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiWaitForFreePage
 *     MiWalkPageTablesRecursively
 *     MiYieldPageTableWalk
 */

__int64 __fastcall MiWalkPageTablesRecursively(__int64 a1, unsigned __int64 a2, int a3)
{
  __int64 v3; // rbp
  int v4; // r12d
  unsigned __int64 v5; // rsi
  __int64 v6; // r13
  int v8; // r15d
  unsigned __int64 *v9; // rdi
  unsigned __int64 v10; // r14
  int v11; // ecx
  __int64 v12; // r8
  int NextPageTablePte; // ecx
  __int64 v14; // rax
  unsigned __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rax
  unsigned __int64 v18; // rcx
  unsigned __int64 *v19; // rdi
  int v20; // r9d
  int v21; // r10d
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  int v25; // eax
  unsigned __int64 v26; // rdx
  unsigned __int64 *v27; // rax
  unsigned __int64 *v28; // r9
  __int64 v29; // r8
  __int64 v30; // r9
  unsigned __int64 *v31; // rdx
  unsigned __int64 v32; // r10
  __int64 v33; // rax
  __int64 v34; // r10
  _DWORD *v35; // rax
  char v36; // dl
  unsigned __int64 v37; // r9
  char v38; // cl
  unsigned __int64 v39; // rax
  int v40; // eax
  struct _KPRCB *v41; // rcx
  int v42; // r8d
  volatile int DpcRequestSummary; // edx
  unsigned int DpcWatchdogCount; // ebp
  unsigned int DpcTimeCount; // r14d
  _KTHREAD *NextThread; // rax
  char v47; // cl
  char v48; // al
  __int64 (__fastcall *v49)(__int64); // rax
  char v50; // cl
  char v51; // al
  __int64 (__fastcall *v53)(__int64); // rax
  char v54; // cl
  int v55; // edx
  char v56; // al
  char v57; // cl
  unsigned __int64 v58; // rcx
  int v59; // ebp
  int v60; // eax
  unsigned __int64 LeafVa; // rax
  __int64 v62; // rcx
  __int64 v63; // rcx
  __int64 v64; // rbp
  __int64 v65; // rdi
  unsigned __int64 valid; // rax
  char v67; // dl
  __int64 (__fastcall *v68)(__int64); // rax
  char v69; // dl
  int v70; // edi
  unsigned __int64 v71; // rax
  char *PageTableLockBuffer; // rax
  struct _KPRCB *CurrentPrcb; // rax
  _KLOCK_QUEUE_HANDLE *SelfmapLockHandle; // rax
  int v75; // edi
  int v76; // eax
  struct _KPRCB *v77; // rcx
  signed __int32 *SchedulerAssist; // r8
  LONG *SharedVm; // rdi
  signed __int32 v80; // eax
  signed __int32 v81; // ett
  char v82; // dl
  unsigned __int16 **v83; // r11
  __int64 v84; // rdi
  unsigned __int16 *v85; // r9
  unsigned int v86; // r10d
  struct _LIST_ENTRY *Flink; // rcx
  __int64 v88; // rcx
  LONG *v89; // rdi
  unsigned __int64 v90; // [rsp+20h] [rbp-68h]
  __int64 (__fastcall *v91)(__int64, unsigned __int64, _QWORD); // [rsp+28h] [rbp-60h]
  unsigned __int64 v92[11]; // [rsp+30h] [rbp-58h] BYREF
  int v93; // [rsp+90h] [rbp+8h] BYREF
  __int64 v94; // [rsp+98h] [rbp+10h]
  int v95; // [rsp+A0h] [rbp+18h]
  unsigned __int64 *v96; // [rsp+A8h] [rbp+20h]

  v3 = *(_QWORD *)(a1 + 24);
  v4 = 0;
  v91 = *(__int64 (__fastcall **)(__int64, unsigned __int64, _QWORD))(a1 + 152);
  v5 = a2;
  v6 = a3;
  v94 = v3;
  v8 = 0;
  v9 = (unsigned __int64 *)(16LL * a3 + a1 + 80);
  v96 = v9;
  if ( a2 < *v9 )
  {
    v5 = *v9;
  }
  if ( a3 == 3 )
  {
    v10 = *(_QWORD *)(a1 + 136);
  }
  else
  {
    v10 = (v5 & 0xFFFFFFFFFFFFF000uLL) + 4088;
    if ( v10 > v9[1] )
    {
      v10 = v9[1];
    }
  }
  v11 = 0;
  v90 = v10;
  v95 = 0;
LABEL_7:
  if ( v5 <= v10 )
  {
    while ( 1 )
    {
      if ( v11 )
      {
        v95 = 0;
        if ( v8 >= 4 )
        {
          break;
        }
        if ( (*(_BYTE *)(a1 + 4) & 1) != 0 )
        {
          if ( (_DWORD)v6 != 3 )
          {
            break;
          }
          v64 = *(_QWORD *)(a1 + 24);
          if ( (*(_DWORD *)a1 & 4) != 0 )
          {
            v65 = ((v5 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
            MiLockWorkingSetShared(*(_KPROCESS **)(a1 + 24));
            valid = MiLockLowestValidPageTable(v64, v65 << 25 >> 16, v92);
            if ( valid != v65 )
            {
              MiUnlockPageTableInternal(v64, valid);
              MiUnlockWorkingSetShared(*(_QWORD *)(a1 + 24), *(_BYTE *)(a1 + 7));
              goto LABEL_9;
            }
            *(_QWORD *)(a1 + 48) = v65;
          }
          else
          {
            SharedVm = (LONG *)MiGetSharedVm(*(_MMSUPPORT_FULL **)(a1 + 24));
            ExAcquireSpinLockExclusive(SharedVm);
            SharedVm[1] = 0;
            if ( (*(_DWORD *)a1 & 0x400) != 0 )
            {
              ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140C670E4);
            }
          }
          *(_BYTE *)(a1 + 4) &= ~1u;
        }
      }
LABEL_9:
      v12 = ++*(_QWORD *)(a1 + 144);
      if ( (v12 & 0xF) == 0 && (*(_DWORD *)a1 & 8) != 0 )
      {
        v17 = *(_QWORD *)(a1 + 72);
        v18 = *(_QWORD *)(v17 + 17216);
        if ( v18 < 0x420 )
        {
          v83 = (unsigned __int16 **)(v17 + 6808);
          v84 = 0LL;
          while ( 1 )
          {
            v85 = *v83;
            v86 = 0;
            if ( dword_140C65BBC )
            {
              break;
            }
LABEL_208:
            ++v84;
            ++v83;
            if ( v84 > 1 )
            {
              v8 = 5;
              goto LABEL_210;
            }
          }
          while ( 1 )
          {
            v18 += *v85;
            if ( v18 >= 0x420 )
            {
              break;
            }
            ++v86;
            v85 += 8;
            if ( v86 >= dword_140C65BBC )
            {
              goto LABEL_208;
            }
          }
        }
      }
      if ( (*(_DWORD *)a1 & 2) == 0 || ((unsigned __int8)v12 & *(_BYTE *)(a1 + 6)) != 0 )
      {
        goto LABEL_12;
      }
      v34 = *(_QWORD *)(a1 + 24);
      if ( (*(_BYTE *)(v34 + 184) & 7) == 2 )
      {
        v35 = &unk_140C6A240;
      }
      else
      {
        v35 = (_DWORD *)(v34 + 192);
      }
      if ( (*v35 & 0x40000000) != 0 )
      {
        goto LABEL_159;
      }
      if ( (*(_DWORD *)a1 & 4) != 0 )
      {
        v36 = *(_BYTE *)(v34 + 184);
        v37 = ((v5 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        v93 = 0;
        v38 = v36 & 7;
        if ( ((v5 >> 9) & 0x7FFFFFFFF8LL) == 0x7B7DBEDF68LL )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          if ( v38 )
          {
            v82 = v36 & 7;
            if ( v82 == 7 )
            {
              SelfmapLockHandle = &CurrentPrcb->SelfmapLockHandle[1];
            }
            else if ( v82 == 5 )
            {
              SelfmapLockHandle = CurrentPrcb->SelfmapLockHandle;
            }
            else
            {
              SelfmapLockHandle = &CurrentPrcb->SelfmapLockHandle[3];
            }
          }
          else
          {
            SelfmapLockHandle = &CurrentPrcb->SelfmapLockHandle[2];
          }
          if ( SelfmapLockHandle->LockQueue.Next )
          {
            goto LABEL_159;
          }
        }
        else
        {
          if ( v37 < 0xFFFFF6FB7DBED000uLL )
          {
            goto LABEL_62;
          }
          if ( !v38 )
          {
            if ( v37 <= 0xFFFFF6FB7DBEDFFFuLL
              && (v63 = *(_QWORD *)(KeGetCurrentThread()->ApcState.Process[1].ActiveProcessors.StaticBitmap[28] + 624)) != 0 )
            {
              v40 = (*(_DWORD *)(v63 + 4 * ((((v5 >> 9) & 0xFFFFFFF8) >> 3) & 0x1FF)) >> 30) & 1;
            }
            else
            {
LABEL_62:
              v39 = *(_QWORD *)v37;
              if ( v37 >= 0xFFFFF6FB7DBED000uLL
                && v37 <= 0xFFFFF6FB7DBED7F8uLL
                && (MiFlags & 0x600000) != 0
                && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
                && (v39 & 1) != 0
                && ((v39 & 0x20) == 0 || (v39 & 0x42) == 0) )
              {
                Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
                if ( Flink )
                {
                  v88 = *((_QWORD *)&Flink->Flink + ((v37 >> 3) & 0x1FF));
                  if ( (v88 & 0x20) != 0 )
                  {
                    v39 |= 0x20uLL;
                  }
                  if ( (v88 & 0x42) != 0 )
                  {
                    v39 |= 0x42uLL;
                  }
                }
              }
              v40 = (v39 >> 60) & 2;
            }
            if ( v40 )
            {
              goto LABEL_159;
            }
            goto LABEL_65;
          }
          if ( v37 > 0xFFFFF6FB7DBEDFFFuLL )
          {
            goto LABEL_62;
          }
          PageTableLockBuffer = MiGetPageTableLockBuffer(v34, ((v5 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, &v93);
          if ( ((*(_DWORD *)PageTableLockBuffer >> v93) & 2) != 0 )
          {
            goto LABEL_159;
          }
        }
      }
LABEL_65:
      if ( (*(_DWORD *)a1 & 0x400) != 0 && (dword_140C670E4 & 0x40000000) != 0 )
      {
        goto LABEL_159;
      }
      if ( *(_BYTE *)(a1 + 7) >= 2u )
      {
        goto LABEL_12;
      }
      v41 = KeGetCurrentPrcb();
      v42 = 0;
      DpcRequestSummary = v41->DpcRequestSummary;
      DpcWatchdogCount = v41->DpcWatchdogCount;
      DpcTimeCount = v41->DpcTimeCount;
      if ( (DpcRequestSummary & 1) != 0 )
      {
        v42 = 1;
        if ( DpcTimeCount <= 7 )
        {
          goto LABEL_72;
        }
        if ( v41->QuantumEnd )
        {
          v75 = 1;
          goto LABEL_156;
        }
      }
      else
      {
        if ( !v41->NestingLevel )
        {
          if ( (DpcRequestSummary & 0x1E) != 0 )
          {
            v75 = 2;
            goto LABEL_156;
          }
          if ( v41->QuantumEnd )
          {
            v75 = 3;
            goto LABEL_156;
          }
          NextThread = v41->NextThread;
          if ( NextThread && NextThread != v41->CurrentThread )
          {
            v75 = 4;
            goto LABEL_156;
          }
LABEL_72:
          if ( DpcWatchdogCount <= 7 )
          {
            goto LABEL_73;
          }
          if ( !v42 )
          {
            goto LABEL_181;
          }
          goto LABEL_225;
        }
        if ( DpcWatchdogCount <= 7 )
        {
LABEL_73:
          v10 = v90;
          goto LABEL_12;
        }
        if ( v41->QuantumEnd )
        {
          v75 = 7;
          goto LABEL_156;
        }
      }
LABEL_225:
      if ( (DpcRequestSummary & 0x1E) != 0 )
      {
        v75 = 5;
        goto LABEL_156;
      }
      if ( v41->CurrentThread != v41->IdleThread )
      {
        v75 = 6;
        goto LABEL_156;
      }
LABEL_181:
      _disable();
      v41->DpcWatchdogCount = 0;
      v41->DpcTimeCount = 0;
      v77 = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)v77->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v80 = *SchedulerAssist;
        do
        {
          v81 = v80;
          v80 = _InterlockedCompareExchange(SchedulerAssist, v80 & 0xFFDFFFFF, v80);
        }
        while ( v81 != v80 );
        if ( (v80 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v77);
        }
      }
      _enable();
      v75 = 0;
LABEL_156:
      if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x4000000) != 0 )
      {
        EtwTraceShouldYieldProcessor(v75, DpcWatchdogCount, DpcTimeCount);
      }
      v10 = v90;
      if ( v75 )
      {
LABEL_159:
        v76 = MiYieldPageTableWalk(a1, 1);
        if ( v76 >= 4 )
        {
          v8 = v76;
        }
        goto LABEL_101;
      }
LABEL_12:
      if ( (*(_DWORD *)a1 & 0x20) != 0 )
      {
        NextPageTablePte = MiGetNextPageTablePte(a1, (__int64 *)v5, v6);
        if ( NextPageTablePte == 3 )
        {
          v11 = 1;
          v8 = 4;
          v95 = 1;
          goto LABEL_22;
        }
        if ( (*(_BYTE *)(a1 + 4) & 1) != 0 )
        {
          goto LABEL_101;
        }
        v33 = *(_QWORD *)(a1 + 64);
        if ( v33 && v33 == v5 )
        {
          *(_QWORD *)(a1 + 64) = 0LL;
LABEL_26:
          v19 = v96;
LABEL_27:
          v3 = v94;
LABEL_28:
          v20 = *(_DWORD *)a1;
          v21 = *(_DWORD *)a1 & 1;
          if ( v21 || (_DWORD)v6 )
          {
LABEL_32:
            v23 = *(_QWORD *)(a1 + 64);
            if ( v23 && v23 == *v19 )
            {
              *(_QWORD *)(a1 + 64) = 0LL;
            }
            v24 = *(_QWORD *)(a1 + 56);
            if ( v24 && v24 == *v19 )
            {
              *(_QWORD *)(a1 + 56) = 0LL;
            }
            if ( (v20 & 0x40) != 0 || (int)v6 >= 1 && !v21 && (*(_BYTE *)(v3 + 184) & 7) != 0 )
            {
              goto LABEL_15;
            }
            v25 = v91(a1, v5, (unsigned int)v6);
            v8 = v25;
            if ( v25 == 2 )
            {
              v8 = 0;
              goto LABEL_19;
            }
            if ( v25 != 3 )
            {
              goto LABEL_16;
            }
            v8 = 0;
            MiYieldPageTableWalk(a1, 1);
            MiWaitForFreePage(*(_QWORD **)(a1 + 72));
            v11 = 1;
            v95 = 1;
          }
          else
          {
            v22 = HIBYTE(*(_QWORD *)(((((__int64)(v5 << 25) >> 16) & 0xFFFFFFFFF000uLL) >> 9) - 0x98000000000LL)) & 0xF;
            if ( (unsigned __int8)(v22 - 9) <= 1u )
            {
              if ( (*(_BYTE *)(v3 + 184) & 7) == 0 )
              {
                LeafVa = MiGetLeafVa(v5);
                v62 = (__int64)(((MiAdvanceToLastUntrimmableVa(LeafVa) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL - v5) >> 3;
                if ( v62 > 0xFFFFFFFFLL )
                {
                  *(_DWORD *)(a1 + 8) = -1;
                }
                else
                {
                  *(_DWORD *)(a1 + 8) = v62;
                }
              }
            }
            else if ( (_BYTE)v22 != 8 || (v20 & 0x8000) != 0 )
            {
              goto LABEL_32;
            }
LABEL_15:
            v8 = 0;
LABEL_16:
            v14 = *(unsigned int *)(a1 + 8) + 1LL;
            *(_DWORD *)(a1 + 8) = 0;
            v15 = v5 + 8 * v14;
            v16 = (v5 >> 9) & 0x7FFFFFFFF8LL;
            v5 = v15;
            if ( (_DWORD)v6 || ((v15 >> 9) & 0x7FFFFFFFF8LL) != v16 )
            {
              v26 = v15;
              v27 = v96;
              if ( (*(_DWORD *)a1 & 0x4000) == 0 || v15 > *v96 )
              {
                *v96 = v15;
              }
              if ( v6 < 3 )
              {
                v28 = v27 + 2;
                v29 = 3 - v6;
                do
                {
                  v26 = ((v26 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
                  *v28 = v26;
                  v28 += 2;
                  --v29;
                }
                while ( v29 );
                v10 = v90;
                v27 = v96;
              }
              v30 = v6;
              if ( (_DWORD)v6 )
              {
                v31 = v27 - 2;
                do
                {
                  v32 = (__int64)(v15 << 25) >> 16;
                  if ( (*(_DWORD *)a1 & 0x4000) == 0 || (v15 = *v31, v32 > *v31) )
                  {
                    v15 = v32;
                    *v31 = v32;
                  }
                  v31 -= 2;
                  --v30;
                }
                while ( v30 );
              }
            }
            else
            {
              *(_QWORD *)(a1 + 80) = v15;
            }
LABEL_19:
            v11 = v95;
          }
          if ( (*(_BYTE *)(a1 + 4) & 1) == 0 && v8 < 4 )
          {
LABEL_22:
            v3 = v94;
            goto LABEL_7;
          }
LABEL_101:
          v11 = 1;
          v95 = 1;
          goto LABEL_22;
        }
      }
      else
      {
        NextPageTablePte = MiComputePxeWalkAction(a1, v5, v6);
      }
      if ( !NextPageTablePte )
      {
        goto LABEL_15;
      }
      if ( NextPageTablePte == 1 || (int)v6 <= ((*(unsigned __int8 *)(a1 + 4) >> 2) & 7) )
      {
        goto LABEL_26;
      }
      v53 = *(__int64 (__fastcall **)(__int64))(a1 + 160);
      v54 = *(_BYTE *)(a1 + 4) | 2;
      *(_BYTE *)(a1 + 4) = v54;
      if ( v53 )
      {
        v55 = v53(a1);
      }
      else
      {
        v55 = 0;
        if ( *(_BYTE *)(a1 + 7) == 17 )
        {
          v57 = v54 & 0xFD;
          *(_BYTE *)(a1 + 4) = v57;
          goto LABEL_92;
        }
      }
      v56 = *(_BYTE *)(a1 + 4) & 0xFD;
      *(_BYTE *)(a1 + 4) = v56;
      if ( (v56 & 1) != 0 )
      {
        v57 = v56;
        if ( v55 >= 4 )
        {
LABEL_229:
          if ( v55 == 5 )
          {
            v8 = 5;
          }
          goto LABEL_101;
        }
      }
      else
      {
        if ( v55 >= 4 )
        {
          goto LABEL_229;
        }
        v57 = v56;
      }
LABEL_92:
      if ( (v57 & 1) != 0 )
      {
        goto LABEL_101;
      }
      v58 = (__int64)(v5 << 25) >> 16;
      if ( v58 < *(v96 - 2) )
      {
        v58 = *(v96 - 2);
      }
      if ( v58 > *(v96 - 1) )
      {
        v19 = v96;
        goto LABEL_27;
      }
      if ( (*(_DWORD *)a1 & 4) != 0 )
      {
        MiLockPageTableInternal(v94, v5, 0);
        MiUnlockPageTableInternal(v94, ((v5 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
        *(_QWORD *)(a1 + 48) = v5;
      }
      v59 = 0;
      v60 = MiWalkPageTablesRecursively(a1, (__int64)(v5 << 25) >> 16, (int)v6 - 1);
      v19 = v96;
      v8 = v60;
      if ( *v96 != v5 )
      {
        LOBYTE(v59) = (*v96 & 0xFFF) == 0;
        if ( (*(_DWORD *)a1 & 0x4000) != 0 && v5 < *v96 )
        {
          if ( (*(_BYTE *)(a1 + 4) & 1) == 0 && (unsigned int)MiYieldPageTableWalk(a1, 1) == 5 )
          {
            v8 = 5;
          }
          v5 = *v19;
          v11 = 1;
          v95 = 1;
          goto LABEL_22;
        }
        *(_QWORD *)(a1 + 64) = v5;
        MiRecomputeWalkHierarchy((_DWORD *)a1, v5, v6);
      }
      if ( v8 >= 4 || (*(_BYTE *)(a1 + 4) & 1) != 0 )
      {
        goto LABEL_101;
      }
      if ( v5 > v10 )
      {
LABEL_210:
        v3 = v94;
        break;
      }
      if ( (*(_DWORD *)a1 & 4) == 0 )
      {
        goto LABEL_27;
      }
      if ( v59 )
      {
        v3 = v94;
      }
      else
      {
        v3 = v94;
        if ( (unsigned int)MiLockPageTableInternal(v94, ((v5 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, 1) )
        {
          MiUnlockPageTableInternal(v3, v5);
          *(_QWORD *)(a1 + 48) = ((v5 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          v19 = v96;
          goto LABEL_28;
        }
      }
      if ( (unsigned int)MiYieldPageTableWalk(a1, 1) == 5 )
      {
        v8 = 5;
      }
      v11 = 1;
      v95 = 1;
    }
  }
  v47 = *(_BYTE *)(a1 + 4);
  v48 = v47 & 1;
  if ( (_DWORD)v6 == 3 )
  {
    v67 = *(_BYTE *)(a1 + 4);
    if ( v48 || (*(_DWORD *)a1 & 0x40) != 0 && v8 == 4 )
    {
LABEL_140:
      if ( (v67 & 1) != 0 )
      {
        if ( (*(_DWORD *)a1 & 4) != 0 )
        {
          MiLockWorkingSetShared((_KPROCESS *)v3);
        }
        else
        {
          v89 = (LONG *)MiGetSharedVm((_MMSUPPORT_FULL *)v3);
          ExAcquireSpinLockExclusive(v89);
          v89[1] = 0;
          if ( (*(_DWORD *)a1 & 0x400) != 0 )
          {
            ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140C670E4);
          }
        }
        *(_BYTE *)(a1 + 4) &= ~1u;
      }
      return (unsigned int)v8;
    }
    v68 = *(__int64 (__fastcall **)(__int64))(a1 + 160);
    v69 = v47 | 2;
    *(_BYTE *)(a1 + 4) = v47 | 2;
    if ( v68 )
    {
      v70 = v68(a1);
    }
    else
    {
      v70 = 0;
      if ( *(_BYTE *)(a1 + 7) == 17 )
      {
        goto LABEL_136;
      }
    }
    v69 = *(_BYTE *)(a1 + 4);
LABEL_136:
    v71 = *(_QWORD *)(a1 + 48);
    v67 = v69 & 0xFD;
    *(_BYTE *)(a1 + 4) = v67;
    if ( v71 )
    {
      MiUnlockPageTableInternal(v3, v71);
      v67 = *(_BYTE *)(a1 + 4);
      *(_QWORD *)(a1 + 48) = 0LL;
    }
    if ( v70 == 5 )
    {
      v8 = 5;
    }
    goto LABEL_140;
  }
  if ( v48 )
  {
    return (unsigned int)v8;
  }
  v49 = *(__int64 (__fastcall **)(__int64))(a1 + 160);
  v50 = v47 | 2;
  *(_BYTE *)(a1 + 4) = v50;
  if ( v49 )
  {
    v4 = v49(a1);
    goto LABEL_79;
  }
  if ( *(_BYTE *)(a1 + 7) == 17 )
  {
    *(_BYTE *)(a1 + 4) = v50 & 0xFD;
    return (unsigned int)v8;
  }
LABEL_79:
  v51 = *(_BYTE *)(a1 + 4) & 0xFD;
  *(_BYTE *)(a1 + 4) = v51;
  if ( (v51 & 1) == 0 && v4 < 4 || v4 != 5 )
  {
    return (unsigned int)v8;
  }
  return 5LL;
}
