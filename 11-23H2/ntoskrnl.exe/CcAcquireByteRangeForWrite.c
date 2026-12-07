/*
 * XREFs of CcAcquireByteRangeForWrite
 * Callers:
 *     CcFlushCacheAcquireRange
 *     CcNotifyOfMappedWrite
 * Callees:
 *     _guard_dispatch_icall
 *     CcDeductDirtyPages
 *     CcFindBcb
 *     CcFindBitmapRangeToClean
 *     CcInsertIntoCleanSharedCacheMapList
 *     CcUnpinFileDataEx
 *     DbgPrintEx
 *     ExAcquireFastMutex
 *     ExpAcquireResourceExclusiveLite
 *     ExpFastResourceLegacyAcquireExclusive
 *     ExReleaseFastMutex
 *     FsRtlIsNtstatusExpected
 *     KeAcquireInStackQueuedSpinLock
 *     KeBugCheckEx
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     PsBoostThreadIoEx
 */

bool __fastcall CcAcquireByteRangeForWrite(
        __int64 a1,
        __int64 *a2,
        unsigned int a3,
        _QWORD *a4,
        _QWORD *a5,
        unsigned int *a6,
        _QWORD *a7,
        char a8,
        __int64 *a9)
{
  __int64 *v12; // rsi
  signed __int64 v13; // r15
  __int64 v14; // rdi
  __int64 v15; // r9
  __int64 *BitmapRangeToClean; // rax
  __int64 v17; // r10
  int v18; // r11d
  __int64 v19; // r8
  unsigned __int64 v20; // rcx
  __int64 v21; // rdx
  unsigned __int64 v22; // r8
  __int64 v23; // r9
  unsigned __int64 v24; // rcx
  __int64 v25; // rdx
  signed __int64 v26; // rax
  __int64 v27; // rcx
  _DWORD *v28; // rbx
  int v29; // eax
  __int64 v30; // r8
  __int64 v31; // r9
  unsigned __int64 v32; // rdx
  __int64 v33; // rcx
  int v34; // edi
  __int64 *v35; // rcx
  __int64 v36; // rbx
  _WORD *v37; // rdi
  __int64 *v38; // rdx
  char Bcb; // al
  __int64 v40; // rdi
  _FAST_MUTEX *v41; // rdi
  _QWORD *v42; // rdx
  __int64 v43; // rax
  __int64 v44; // rax
  __int64 v45; // rcx
  struct _KTHREAD *v46; // r8
  __int64 v47; // r9
  unsigned __int8 v48; // r11
  ULONG_PTR v49; // r10
  __int16 v50; // dx
  __int16 v51; // ax
  unsigned __int8 CurrentIrql; // cl
  struct _KTHREAD *CurrentThread; // rdx
  unsigned __int8 v54; // cl
  char v55; // al
  __int64 v56; // rsi
  unsigned int v57; // ecx
  unsigned int v58; // eax
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // r9
  unsigned __int64 v62; // r9
  __int64 v63; // rdx
  unsigned int *v64; // rbx
  unsigned int v65; // eax
  unsigned int v66; // eax
  unsigned int v67; // eax
  __int64 v68; // rdi
  __int64 v69; // r8
  __int64 v70; // r9
  unsigned int v71; // eax
  __int64 v72; // rdx
  int v73; // eax
  unsigned __int64 OldIrql; // rdi
  unsigned __int8 v75; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *SchedulerAssist; // r8
  int v78; // eax
  bool v79; // zf
  __int64 v80; // rax
  int v82; // [rsp+50h] [rbp-118h]
  int v83; // [rsp+54h] [rbp-114h]
  PVOID P; // [rsp+58h] [rbp-110h] BYREF
  __int64 v85; // [rsp+60h] [rbp-108h]
  unsigned __int64 v86; // [rsp+68h] [rbp-100h]
  __int64 *v87; // [rsp+70h] [rbp-F8h]
  _DWORD *v88; // [rsp+78h] [rbp-F0h]
  __int64 v89; // [rsp+80h] [rbp-E8h]
  unsigned __int64 v90; // [rsp+88h] [rbp-E0h]
  int v91; // [rsp+9Ch] [rbp-CCh]
  __int64 v92; // [rsp+B8h] [rbp-B0h] BYREF
  __int64 v93; // [rsp+C0h] [rbp-A8h]
  __int64 v94; // [rsp+C8h] [rbp-A0h]
  __int64 v95; // [rsp+F0h] [rbp-78h]
  __int64 v96; // [rsp+F8h] [rbp-70h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+100h] [rbp-68h] BYREF
  _QWORD *v99; // [rsp+188h] [rbp+20h]

  v99 = a4;
  LODWORD(v85) = a3;
  v89 = a1;
  P = 0LL;
  v93 = 0LL;
  v83 = 0;
  v91 = 0;
  v12 = 0LL;
  v86 = 0LL;
  v88 = 0LL;
  v82 = 0;
  v13 = 0LL;
  v95 = 0LL;
  v90 = 0LL;
  v14 = 0x7FFFFFFFFFFFFFFFLL;
  v92 = 0x7FFFFFFFFFFFFFFFLL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a8 )
  {
    PsBoostThreadIoEx(KeGetCurrentThread(), 0LL, 0LL, 0LL);
    a4 = v99;
  }
  v94 = *(_QWORD *)(a1 + 536);
  v96 = v94;
  *a5 = 0LL;
  *a6 = 0;
  if ( a4 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(a1 + 248) + 8LL))(**(_QWORD **)(a1 + 248), *a4);
  }
  ExAcquireFastMutex((PFAST_MUTEX)(a1 + 288));
  v15 = *(_QWORD *)(a1 + 168);
  v85 = v15;
  if ( v15 && *(_DWORD *)(v15 + 8) && (*(_DWORD *)(v15 + 4) || a3) )
  {
    if ( a2 )
    {
      v13 = *a2 >> 12;
      v14 = (a3 + *a2 - 1) >> 12;
      BitmapRangeToClean = CcFindBitmapRangeToClean(v15, v13);
      v12 = BitmapRangeToClean;
      v19 = BitmapRangeToClean[2];
      if ( v14 < v19 + *((unsigned int *)BitmapRangeToClean + 6) )
      {
        goto LABEL_46;
      }
      v20 = *((unsigned int *)BitmapRangeToClean + 7);
      if ( v13 > (__int64)(v19 + v20) )
      {
        goto LABEL_46;
      }
      v21 = BitmapRangeToClean[5];
      if ( v14 >= (__int64)(v19 + v20) )
      {
        v22 = v21 + 4 * (v20 >> 5);
      }
      else
      {
        v22 = v21 + 4 * (((unsigned __int64)(v14 - v19) >> 5) & 0x7FFFFFF);
      }
      v23 = v85;
    }
    else
    {
      v13 = 0LL;
      if ( !a3 )
      {
        v13 = *(_QWORD *)(v15 + 32);
      }
      if ( a9 )
      {
        v13 = *a9 >> 12;
      }
      v12 = CcFindBitmapRangeToClean(v15, v13);
      v24 = *((unsigned int *)v12 + 7);
      v25 = v12[2];
      if ( v13 > (__int64)(v24 + v25) )
      {
        v13 = v25 + *((unsigned int *)v12 + 6);
      }
      v22 = v12[5] + 4 * (v24 >> 5);
      v17 = a3;
    }
    v86 = v22;
    v26 = v13;
    v27 = v12[2];
    v13 = v27 + *((unsigned int *)v12 + 6);
    if ( v26 >= v13 )
    {
      v13 = v26;
    }
    v90 = (unsigned int)(v13 - v27);
    v28 = (_DWORD *)(v12[5] + 4 * (v90 >> 5));
    v88 = v28;
    v82 = -1 << (v13 % 32);
    v29 = *v28;
    if ( (*v28 & v82) == 0 )
    {
      v82 = -1;
      v13 &= 0xFFFFFFFFFFFFFFE0uLL;
      while ( 1 )
      {
        v88 = ++v28;
        v13 += 32LL;
        if ( (unsigned __int64)v28 > v22 )
        {
          if ( !v18 )
          {
            *((_DWORD *)v12 + 7) = v90 - 1;
          }
          do
          {
            v12 = (__int64 *)*v12;
            if ( v12 == (__int64 *)(v23 + 16) )
            {
              if ( v18 )
              {
                goto LABEL_46;
              }
              v12 = (__int64 *)*v12;
            }
          }
          while ( !*((_DWORD *)v12 + 8) );
          v30 = *((unsigned int *)v12 + 6);
          v31 = v12[2];
          if ( v14 < v31 + v30 )
          {
            goto LABEL_46;
          }
          v32 = *((unsigned int *)v12 + 7);
          if ( v13 > (__int64)(v32 + v31) )
          {
            goto LABEL_46;
          }
          v33 = v12[5];
          v28 = (_DWORD *)(v33 + 4 * ((unsigned __int64)(unsigned int)v30 >> 5));
          v88 = v28;
          v86 = v33 + 4 * (v32 >> 5);
          v13 = v31 + ((unsigned int)v30 & 0xFFFFFFE0);
          LODWORD(v90) = v30;
          v22 = v86;
        }
        v29 = *v28;
        if ( *v28 )
        {
          break;
        }
        v23 = v85;
      }
    }
    v34 = -v82;
    v82 = v34;
    if ( (v29 & v34) == 0 )
    {
      do
      {
        v34 *= 2;
        ++v13;
      }
      while ( (v29 & v34) == 0 );
      v82 = v34;
    }
    if ( !a2 )
    {
      goto LABEL_137;
    }
    if ( v13 < (v17 + *a2 + 4095) >> 12 )
    {
      if ( *(_QWORD *)(a1 + 16) == a1 + 16 )
      {
        goto LABEL_137;
      }
      v83 = 1;
    }
  }
LABEL_46:
  v35 = (__int64 *)(v89 + 208);
  v87 = (__int64 *)(v89 + 208);
  v36 = v93;
  while ( 1 )
  {
    v37 = (_WORD *)(*(_QWORD *)(a1 + 24) - 16LL);
    P = v37;
    if ( (*(_DWORD *)(a1 + 152) & 0x200) != 0 )
    {
      v38 = v35;
      if ( a2 )
      {
        v38 = a2;
      }
      if ( *v38 )
      {
        v92 = *v38 + 4096;
        Bcb = CcFindBcb(a1, v38, &v92, (__int64 *)&P);
        v35 = v87;
        if ( Bcb )
        {
          v37 = P;
        }
        else
        {
          v37 = (_WORD *)(*((_QWORD *)P + 3) - 16LL);
          P = v37;
        }
      }
    }
    if ( v37 + 8 != (_WORD *)(a1 + 16) )
    {
      while ( 1 )
      {
        if ( *v37 != 765 )
        {
          goto LABEL_121;
        }
        if ( (*(_DWORD *)(a1 + 152) & 0x1000000) != 0 && v99 && *((_QWORD *)v37 + 6) > *v99 )
        {
          v40 = *((_QWORD *)v37 + 3);
          ++CcDbgLsnLargerThanHint;
          goto LABEL_122;
        }
        if ( a2 )
        {
          v18 = a3;
          if ( *a2 + a3 <= *((_QWORD *)v37 + 1) )
          {
            break;
          }
        }
        else
        {
          v18 = a3;
        }
        v44 = *a6;
        if ( (_DWORD)v44 )
        {
          v42 = a5;
          if ( !*((_BYTE *)v37 + 2)
            || (v45 = *((_QWORD *)v37 + 1), v45 != *a5 + v44)
            || *((_DWORD *)v37 + 16)
            || (v45 & 0x1FFFFFF) == 0 )
          {
            v41 = (_FAST_MUTEX *)(a1 + 288);
            goto LABEL_64;
          }
        }
        else
        {
          if ( !*((_BYTE *)v37 + 2) )
          {
            goto LABEL_121;
          }
          if ( a2 )
          {
            if ( *a2 >= *((_QWORD *)v37 + 4) )
            {
              goto LABEL_121;
            }
          }
          else if ( *((_QWORD *)v37 + 1) < *v35 )
          {
            goto LABEL_121;
          }
          if ( v83 && v13 <= (unsigned int)(*((__int64 *)v37 + 1) >> 12) )
          {
            goto LABEL_136;
          }
        }
        ++*((_DWORD *)v37 + 16);
        ExReleaseFastMutex((PFAST_MUTEX)(a1 + 288));
        if ( (*(_DWORD *)(a1 + 152) & 0x202) != 0x200 )
        {
          CcUnpinFileDataEx(v37, 1, 2);
          ExAcquireFastMutex((PFAST_MUTEX)(a1 + 288));
LABEL_116:
          v83 = 0;
          if ( !*a6 )
          {
            *a5 = *((_QWORD *)v37 + 1);
          }
          *a7 = v37;
          *a6 += *((_DWORD *)v37 + 1);
          if ( (*(_DWORD *)(a1 + 152) & 0x3000000) != 0 && *((_QWORD *)v37 + 6) > v36 )
          {
            v36 = *((_QWORD *)v37 + 6);
          }
LABEL_121:
          v40 = *((_QWORD *)v37 + 3);
          goto LABEL_122;
        }
        v48 = *a6 == 0;
        v49 = (ULONG_PTR)(v37 + 36);
        LOBYTE(v47) = (*a6 != 0) + 1;
        v50 = v37[49];
        v51 = v50 & 0x41;
        if ( FeatureFastResource2 )
        {
          if ( v51 == 1 )
          {
            goto LABEL_187;
          }
          if ( (v50 & 1) == 0 )
          {
            goto LABEL_106;
          }
          CurrentIrql = KeGetCurrentIrql();
          CurrentThread = KeGetCurrentThread();
          if ( CurrentIrql > (unsigned __int8)v47 )
          {
            KeBugCheckEx(0x1C6u, 0LL, CurrentIrql, (unsigned __int8)v47, 0LL);
          }
          if ( CurrentIrql >= 2u && (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) != 0 )
          {
            goto LABEL_183;
          }
          if ( (CurrentThread->ApcState.InProgressFlags & 2) != 0 )
          {
            goto LABEL_185;
          }
          if ( !CurrentIrql && (CurrentThread->MiscFlags & 0x400) == 0 && !CurrentThread->WaitBlock[3].SpareLong )
          {
            goto LABEL_184;
          }
          v50 = v37[49];
        }
        else
        {
          if ( v51 == 1 )
          {
LABEL_187:
            KeBugCheckEx(0x1C6u, 0xFuLL, (ULONG_PTR)(v37 + 36), 0LL, 0LL);
          }
          if ( (v50 & 1) == 0 )
          {
            goto LABEL_106;
          }
          v54 = KeGetCurrentIrql();
          v46 = KeGetCurrentThread();
          if ( v54 > (unsigned __int8)v47 )
          {
            KeBugCheckEx(0x1C6u, 0LL, v54, (unsigned __int8)v47, 0LL);
          }
          if ( v54 >= 2u && (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) != 0 )
          {
LABEL_183:
            KeBugCheckEx(0x1C6u, 5uLL, 0LL, 0LL, 0LL);
          }
          if ( (v46->ApcState.InProgressFlags & 2) != 0 )
          {
LABEL_185:
            KeBugCheckEx(0x1C6u, 6uLL, 0LL, 0LL, 0LL);
          }
          if ( !v54 && (v46->MiscFlags & 0x400) == 0 && !v46->WaitBlock[3].SpareLong )
          {
LABEL_184:
            KeBugCheckEx(0x1C6u, 7uLL, 0LL, 0LL, 0LL);
          }
        }
        v37 = P;
        if ( (v50 & 1) != 0 )
        {
          v55 = ExpFastResourceLegacyAcquireExclusive(v49, v48);
          goto LABEL_107;
        }
LABEL_106:
        v55 = ExpAcquireResourceExclusiveLite(v49, v48, (__int64)v46, v47);
LABEL_107:
        if ( !v55 )
        {
          CcUnpinFileDataEx(v37, 1, 0);
          v41 = (_FAST_MUTEX *)(a1 + 288);
          ExAcquireFastMutex((PFAST_MUTEX)(a1 + 288));
          goto LABEL_63;
        }
        ExAcquireFastMutex((PFAST_MUTEX)(a1 + 288));
        if ( *((_BYTE *)v37 + 2) )
        {
          if ( (*(_DWORD *)(a1 + 152) & 0x1000000) == 0 || !v99 || *((_QWORD *)v37 + 6) <= *v99 )
          {
            goto LABEL_116;
          }
          ++CcDbgLsnLargerThanHint;
        }
        ExReleaseFastMutex((PFAST_MUTEX)(a1 + 288));
        CcUnpinFileDataEx(v37, 0, 0);
        v41 = (_FAST_MUTEX *)(a1 + 288);
        ExAcquireFastMutex((PFAST_MUTEX)(a1 + 288));
        if ( *a6 )
        {
          goto LABEL_63;
        }
        v40 = *(_QWORD *)(a1 + 24);
LABEL_122:
        v37 = (_WORD *)(v40 - 16);
        P = v37;
        if ( v37 + 8 == (_WORD *)(a1 + 16) )
        {
          break;
        }
        v35 = v87;
      }
    }
    v41 = (_FAST_MUTEX *)(a1 + 288);
LABEL_63:
    v42 = a5;
LABEL_64:
    if ( v83 )
    {
      break;
    }
    v43 = *a6;
    if ( (_DWORD)v43 )
    {
      v56 = v89;
      if ( !a2 )
      {
        *(_QWORD *)(v89 + 208) = *v42 + v43;
        v57 = *a6 >> 12;
        v58 = *(_DWORD *)(a1 + 200);
        if ( v58 <= v57 )
        {
          *(_DWORD *)(a1 + 200) = 0;
        }
        else
        {
          *(_DWORD *)(a1 + 200) = v58 - v57;
        }
      }
      goto LABEL_131;
    }
    v35 = v87;
    if ( !*v87 || a2 )
    {
      v56 = v89;
LABEL_131:
      ExReleaseFastMutex(v41);
      if ( v36 )
      {
        v60 = *(_QWORD *)(v56 + 248);
        if ( (*(_DWORD *)(a1 + 152) & 0x2000000) != 0 )
        {
          (*(void (__fastcall **)(__int64, __int64))(a1 + 256))(v60, v36);
        }
        else
        {
          (*(void (__fastcall **)(_QWORD, __int64))(v60 + 8))(*(_QWORD *)v60, v36);
        }
      }
      goto LABEL_178;
    }
    *v87 = 0LL;
  }
  v18 = a3;
LABEL_136:
  v34 = v82;
  v28 = v88;
LABEL_137:
  if ( (gCcTrace & 1) != 0 )
  {
    if ( a2 )
    {
      v61 = *a2;
    }
    else
    {
      v61 = 0LL;
    }
    DbgPrintEx(
      0x7Fu,
      0,
      "CcAcquireByteRange (AcceptPage) [0x%I64x, 0x%x]: %p (0x%I64x) BM:%p Dirty: 0x%x\n",
      v61,
      v18,
      (const void *)a1,
      v13,
      v12,
      *((_DWORD *)v12 + 8));
  }
  if ( (v34 & *v28) != 0 )
  {
    v62 = v86;
    do
    {
      if ( a2 && v13 + *a6 >= (unsigned int)((*a2 + a3 + 4095LL) >> 12) )
      {
        break;
      }
      if ( (unsigned __int64)v28 > v12[5] + 4 * ((unsigned __int64)*((unsigned int *)v12 + 7) >> 5) )
      {
        KeBugCheckEx(0x34u, 0x128EuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
      }
      if ( !a2 && *a6 >= CcMaxLazyWritePages )
      {
        break;
      }
      *v28 -= v34;
      ++*a6;
      v34 *= 2;
      if ( !v34 )
      {
        ++v28;
        v34 = 1;
        if ( (unsigned __int64)v28 > v62 )
        {
          break;
        }
      }
    }
    while ( (v34 & *v28) != 0 );
  }
  v63 = v85;
  v64 = (unsigned int *)(v85 + 4);
  v65 = *(_DWORD *)(v85 + 4);
  if ( *a6 >= v65 )
  {
    v66 = 0;
  }
  else
  {
    v66 = v65 - *a6;
  }
  *v64 = v66;
  v67 = *(_DWORD *)(v63 + 8);
  if ( v67 < *a6 )
  {
    KeBugCheckEx(0x34u, 0x12BDuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  *(_DWORD *)(v63 + 8) = v67 - *a6;
  *((_DWORD *)v12 + 8) -= *a6;
  v68 = v94;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v94 + 768), &LockHandle);
  CcDeductDirtyPages(a1, *a6);
  v71 = *(_DWORD *)(v68 + 976);
  v72 = *a6;
  if ( v71 <= (unsigned int)v72 )
  {
    v73 = 0;
  }
  else
  {
    v73 = v71 - v72;
  }
  *(_DWORD *)(v68 + 976) = v73;
  if ( !*(_DWORD *)(a1 + 112) )
  {
    CcInsertIntoCleanSharedCacheMapList(a1);
  }
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v72, v69, v70);
  OldIrql = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v75 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v75 <= 0xFu && LockHandle.OldIrql <= 0xFu && v75 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v78 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v79 = (v78 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v78;
      if ( v79 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  if ( *((_DWORD *)v12 + 8) )
  {
    if ( *((_DWORD *)v12 + 6) == (_DWORD)v90 )
    {
      *((_DWORD *)v12 + 6) = v13 + *a6 - *((_DWORD *)v12 + 4);
    }
    if ( a3 )
    {
      goto LABEL_175;
    }
    v80 = v13 + *a6;
  }
  else
  {
    *((_DWORD *)v12 + 6) = -1;
    *((_DWORD *)v12 + 7) = 0;
    v80 = v12[2] + 0x2000;
  }
  *(_QWORD *)(v85 + 32) = v80;
LABEL_175:
  if ( *(_QWORD *)(a1 + 16) == a1 + 16 )
  {
    *(_DWORD *)(a1 + 200) = *v64;
  }
  ExReleaseFastMutex((PFAST_MUTEX)(a1 + 288));
  *a6 <<= 12;
  *a5 = v13 << 12;
  *a7 = 0LL;
LABEL_178:
  if ( a8 )
  {
    LOBYTE(v59) = 1;
    PsBoostThreadIoEx(KeGetCurrentThread(), v59, 0LL, 0LL);
  }
  return *a6 != 0;
}
