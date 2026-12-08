/*
 * XREFs of MiClearPteAccessed
 * Callers:
 *     MiAgePteWorker
 *     MiCrcStillIntact
 *     MiResetAccessBitPte
 *     MiResetAccessBitPteWorker
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeYieldProcessorEx
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MI_READ_PTE_LOCK_FREE
 *     MiCompressTbFlushList
 *     MiLockPageTableInternal
 *     MiLogPageAccess
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiSetVaAgeList
 *     MiUnlockNestedPageTableWritePte
 *     MiUnlockPageTableInternal
 *     MiWritePteShadow
 *     qsort
 */

__int64 __fastcall MiClearPteAccessed(__int64 a1, __int64 a2, unsigned __int64 a3, __int64 a4, int a5, int a6)
{
  __int64 v6; // r13
  int v8; // ebp
  __int64 v10; // r15
  unsigned __int64 v11; // rdi
  int v12; // ebx
  __int64 v13; // rbx
  __int64 v14; // rcx
  unsigned __int64 v15; // rbx
  int v16; // ebp
  unsigned __int64 v17; // r13
  __int64 v18; // r15
  __int64 v19; // r8
  _BYTE *v20; // rbx
  __int64 v21; // r10
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // r9
  int v24; // ebx
  _BYTE *v26; // rax
  __int64 v27; // rax
  __int64 v28; // rdx
  unsigned __int64 v29; // rax
  int v30; // ecx
  unsigned int v31; // ecx
  char v32; // cl
  bool v33; // zf
  __int64 v34; // rax
  struct _LIST_ENTRY *Flink; // r8
  __int64 v36; // rax
  struct _LIST_ENTRY *v37; // r8
  __int64 v38; // rax
  unsigned __int64 v39; // rcx
  int v40; // [rsp+20h] [rbp-58h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-50h] BYREF
  int v44; // [rsp+90h] [rbp+18h]

  v6 = a2;
  v44 = 0;
  v8 = 0;
  v10 = a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v11 = (__int64)(a3 << 25) >> 16;
  if ( (*(_BYTE *)(a1 + 184) & 7) == 0 )
  {
    v12 = 0;
    if ( !a4 )
    {
      v16 = a6;
      goto LABEL_22;
    }
    goto LABEL_3;
  }
  if ( v11 >= 0xFFFFF68000000000uLL && v11 <= 0xFFFFF6FFFFFFFFFFuLL
    || (*(_QWORD *)(a2 + 24) & 0x3FFFFFFFFFFFFFFFuLL) > 1 && *(__int64 *)(a2 + 40) >= 0
    || *(_WORD *)(a2 + 32) > 1u )
  {
    return 0LL;
  }
  v12 = 1;
  if ( a4 )
  {
    if ( v11 >= 0xFFFFF68000000000uLL )
    {
LABEL_48:
      if ( v11 <= 0xFFFFF6FFFFFFFFFFuLL )
      {
        v8 = 1;
        MiLockPageTableInternal(a1, a3, 0);
      }
LABEL_4:
      if ( !v12 )
      {
        goto LABEL_5;
      }
      goto LABEL_54;
    }
LABEL_3:
    if ( v11 < 0xFFFFF68000000000uLL )
    {
      goto LABEL_4;
    }
    goto LABEL_48;
  }
LABEL_54:
  v40 = 0;
  v44 = 1;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v6 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v40);
    }
    while ( *(__int64 *)(v6 + 24) < 0 );
  }
  if ( ((*(_QWORD *)(v6 + 24) & 0x3FFFFFFFFFFFFFFFuLL) <= 1 || *(__int64 *)(v6 + 40) < 0)
    && ((*(_BYTE *)(v10 + 184) & 7) == 0 || *(_WORD *)(v6 + 32) <= 1u) )
  {
LABEL_5:
    if ( !a4 )
    {
      v16 = a6;
LABEL_20:
      if ( v44 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v6 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
LABEL_22:
      if ( v16 )
      {
        if ( v11 < 0xFFFFF68000000000uLL || v11 > 0xFFFFF6FFFFFFFFFFuLL )
        {
          v24 = HIBYTE(*(_QWORD *)(((v11 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL)) & 0xF;
        }
        else
        {
          v24 = (*(_DWORD *)(48
                           * (((unsigned __int64)MI_READ_PTE_LOCK_FREE(((v11 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) >> 12) & 0xFFFFFFFFFFLL)
                           - 0x220000000000LL) >> 1) & 7;
        }
        if ( !a5 )
        {
          goto LABEL_28;
        }
        if ( v24 != 7 )
        {
          MiLogPageAccess(v10, a3);
LABEL_28:
          if ( !v24 )
          {
            MiSetVaAgeList(v10, v11, 1u, 1u);
          }
        }
      }
      return 1LL;
    }
    if ( v8 )
    {
      v34 = MI_READ_PTE_LOCK_FREE(a3);
      MiUnlockNestedPageTableWritePte(v10, (volatile __int64 *)a3, v34 & 0xCFFFFFFFFFFFFFDFuLL, 0);
      goto LABEL_11;
    }
    v13 = *(_QWORD *)a3;
    v14 = *(_QWORD *)a3;
    if ( a3 >= 0xFFFFF6FB7DBED000uLL
      && a3 <= 0xFFFFF6FB7DBED7F8uLL
      && (MiFlags & 0x600000) != 0
      && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
      && (v14 & 1) != 0
      && ((v14 & 0x20) == 0 || (v14 & 0x42) == 0) )
    {
      Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
      if ( Flink )
      {
        v36 = *((_QWORD *)&Flink->Flink + ((a3 >> 3) & 0x1FF));
        if ( (v36 & 0x20) != 0 )
        {
          v14 |= 0x20uLL;
        }
        if ( (v36 & 0x42) != 0 )
        {
          v14 |= 0x42uLL;
        }
      }
    }
    if ( a3 >= 0xFFFFF6FB7DBED000uLL
      && a3 <= 0xFFFFF6FB7DBED7F8uLL
      && (MiFlags & 0x600000) != 0
      && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
      && (v13 & 1) != 0
      && ((v13 & 0x20) == 0 || (v13 & 0x42) == 0) )
    {
      v37 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
      if ( v37 )
      {
        v38 = *((_QWORD *)&v37->Flink + ((a3 >> 3) & 0x1FF));
        if ( (v38 & 0x20) != 0 )
        {
          v13 |= 0x20uLL;
        }
        if ( (v38 & 0x42) != 0 )
        {
          v13 |= 0x42uLL;
        }
      }
    }
    v15 = (v14 & 0xF0FFFFFFFFFFFFDFuLL | v13 & 0xF00000000000000LL) ^ ((v14 & 0xF0FFFFFFFFFFFFDFuLL | v13 & 0xF00000000000000LL) ^ v13) & 0x7000000000000000LL;
    if ( MiPteInShadowRange(a3) )
    {
      if ( MiPteHasShadow() )
      {
        if ( !HIBYTE(word_140C66DBC) && (v15 & 1) != 0 )
        {
          v15 |= 0x8000000000000000uLL;
        }
        *(_QWORD *)a3 = v15;
        MiWritePteShadow(a3);
LABEL_11:
        v16 = 1;
        v17 = v11;
        v18 = 1LL;
        if ( *(_DWORD *)a4 != 1 )
        {
          v32 = *(_BYTE *)(a4 + 4);
          if ( (v32 & 8) == 0 && v11 >= 0xFFFFF68000000000uLL && v11 <= 0xFFFFF6FFFFFFFFFFuLL )
          {
            *(_BYTE *)(a4 + 4) = v32 | 8;
          }
        }
        LODWORD(v19) = *(_DWORD *)(a4 + 12);
        v20 = (_BYTE *)(a4 + 4);
        if ( !(_DWORD)v19 || (*v20 & 4) != 0 )
        {
          v21 = (unsigned int)(v19 - 1);
          v26 = (_BYTE *)(a4 + 4);
          if ( !(_DWORD)v19 )
          {
            goto LABEL_36;
          }
          goto LABEL_33;
        }
        v21 = (unsigned int)(v19 - 1);
        v22 = *(_QWORD *)(a4 + 8 * v21 + 24);
        if ( (v22 & 0xC00) == 0 )
        {
          v23 = *(_QWORD *)(a4 + 8 * v21 + 24) & 0x3FFLL;
          if ( (v22 & 0xFFFFFFFFFFFFF000uLL) + ((v23 + 1) << 12) != v11 )
          {
            v26 = (_BYTE *)(a4 + 4);
LABEL_33:
            if ( (*v26 & 4) == 0 )
            {
              v27 = *(_QWORD *)(a4 + 8 * v21 + 24);
              if ( (v27 & 0xC00) == 0 && (v27 & 0xFFFFFFFFFFFFF000uLL) == v11 + 4096 )
              {
                v39 = *(_QWORD *)(a4 + 8 * v21 + 24) & 0x3FFLL;
                if ( v39 + 1 >= v39 && v39 + 1 <= 0x3FF )
                {
                  ++*(_QWORD *)(a4 + 16);
                  *(_QWORD *)(a4 + 8 * v21 + 24) = ((unsigned __int16)(v27 - 4096) ^ (unsigned __int16)(v27 - 4096 + 1)) & 0x3FF ^ (unsigned __int64)(v27 - 4096);
                  goto LABEL_19;
                }
              }
            }
LABEL_36:
            if ( (unsigned int)v19 < *(_DWORD *)(a4 + 8) )
            {
              while ( 1 )
              {
                v28 = (unsigned __int64)(v18 - 1) > 0x3FF ? 1024LL : v18;
                v29 = v17 & 0xFFFFFFFFFFFFF000uLL | ((_WORD)v28 - 1) & 0x3FF;
                v18 -= v28;
                v17 += v28 << 12;
                *(_QWORD *)(a4 + 8LL * (unsigned int)v19 + 24) = v29;
                v30 = *(_DWORD *)(a4 + 12);
                *(_QWORD *)(a4 + 16) += v28;
                v31 = v30 + 1;
                LODWORD(v19) = v31;
                *(_DWORD *)(a4 + 12) = v31;
                if ( v31 == *(_DWORD *)(a4 + 8) && (*v20 & 4) == 0 )
                {
                  qsort((void *)(a4 + 24), v31, 8uLL, (int (__cdecl *)(const void *, const void *))MiTbFlushSort);
                  MiCompressTbFlushList(a4);
                  v19 = *(unsigned int *)(a4 + 12);
                  if ( (_DWORD)v19 == *(_DWORD *)(a4 + 8) )
                  {
                    break;
                  }
                }
                if ( !v18 )
                {
                  goto LABEL_19;
                }
              }
              v6 = a2;
              v33 = v18 == 0;
              v10 = a1;
              if ( !v33 )
              {
                *(_BYTE *)(a4 + 5) = 1;
                *(_QWORD *)(a4 + 16) = v19;
              }
              goto LABEL_20;
            }
            *(_BYTE *)(a4 + 5) = 1;
            goto LABEL_19;
          }
          if ( v23 + 1 >= v23 && v23 + 1 <= 0x3FF )
          {
            ++*(_QWORD *)(a4 + 16);
            *(_QWORD *)(a4 + 8 * v21 + 24) = ((unsigned __int16)v22 ^ (unsigned __int16)(v22 + 1)) & 0x3FF ^ v22;
LABEL_19:
            v6 = a2;
            v10 = a1;
            goto LABEL_20;
          }
        }
        v26 = (_BYTE *)(a4 + 4);
        goto LABEL_33;
      }
      if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
        && (v15 & 1) != 0 )
      {
        v15 |= 0x8000000000000000uLL;
      }
    }
    *(_QWORD *)a3 = v15;
    goto LABEL_11;
  }
  _InterlockedAnd64((volatile signed __int64 *)(v6 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( v8 )
  {
    MiUnlockPageTableInternal(v10, a3);
  }
  return 0LL;
}
