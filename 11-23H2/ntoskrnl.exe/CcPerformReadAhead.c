/*
 * XREFs of CcPerformReadAhead
 * Callers:
 *     CcWorkerThread
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     CcDecrementOpenCount
 *     CcMapAndCopyFromCache
 *     EtwTraceKernelEvent
 *     FsRtlIsNtstatusExpected
 *     IoDiskIoAttributionDereference
 *     KeAcquireInStackQueuedSpinLock
 *     KeBugCheckEx
 *     KiRemoveSystemWorkPriorityKick
 *     KxAcquireSpinLock
 *     KxReleaseQueuedSpinLock
 *     KxReleaseSpinLock
 *     MmPrefetchForCacheManager
 *     MmWaitForCacheManagerPrefetch
 *     ObfDereferenceObjectWithTag
 *     PsGetPagePriorityThread
 *     PsSetPagePriorityThread
 */

__int64 __fastcall CcPerformReadAhead(__int64 a1, __int64 a2)
{
  __int64 v2; // r13
  __int64 v3; // rcx
  _DWORD *v4; // rbx
  __int64 *v5; // rdi
  __int64 v6; // rdx
  __int64 (__fastcall *v7)(__int64, __int64); // rax
  unsigned __int8 v8; // al
  signed __int64 v9; // rbx
  unsigned int v10; // r14d
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdi
  BOOL v15; // eax
  unsigned __int8 OldIrql; // r15
  signed __int64 v17; // rcx
  unsigned int v18; // r13d
  unsigned int v19; // r15d
  __int64 v20; // rdi
  struct _KTHREAD *v21; // rbx
  int PagePriorityThread; // edi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v26; // eax
  bool v27; // zf
  __int64 v28; // rcx
  __int64 v29; // r14
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // rbx
  unsigned int v34; // edx
  unsigned __int8 v35; // bl
  __int64 v36; // rcx
  __int64 v37; // rbx
  __int64 v38; // rdx
  __int64 v39; // r8
  __int64 v40; // r9
  unsigned __int8 v41; // bl
  __int64 result; // rax
  unsigned __int8 v43; // al
  struct _KPRCB *v44; // r10
  _DWORD *v45; // r9
  int v46; // eax
  unsigned __int8 v47; // al
  struct _KPRCB *v48; // r9
  _DWORD *v49; // r8
  int v50; // eax
  int v51; // [rsp+28h] [rbp-1B0h]
  unsigned int v52; // [rsp+50h] [rbp-188h]
  unsigned int v53; // [rsp+54h] [rbp-184h]
  int v54; // [rsp+58h] [rbp-180h]
  int v55; // [rsp+5Ch] [rbp-17Ch]
  int v56; // [rsp+64h] [rbp-174h]
  int v57; // [rsp+68h] [rbp-170h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-160h] BYREF
  __int64 v60; // [rsp+90h] [rbp-148h]
  BOOL v61; // [rsp+98h] [rbp-140h]
  int v62; // [rsp+9Ch] [rbp-13Ch]
  unsigned int v63; // [rsp+A0h] [rbp-138h]
  unsigned int v64; // [rsp+A4h] [rbp-134h]
  int v65; // [rsp+A8h] [rbp-130h]
  signed __int64 v66; // [rsp+B0h] [rbp-128h]
  __int64 v67; // [rsp+B8h] [rbp-120h]
  __int64 v68; // [rsp+C0h] [rbp-118h]
  PVOID P; // [rsp+C8h] [rbp-110h] BYREF
  __int64 v70; // [rsp+D0h] [rbp-108h]
  unsigned int v71; // [rsp+D8h] [rbp-100h]
  __int64 v72; // [rsp+DCh] [rbp-FCh] BYREF
  int v73; // [rsp+ECh] [rbp-ECh]
  __int64 v74; // [rsp+F0h] [rbp-E8h]
  int v75[2]; // [rsp+F8h] [rbp-E0h]
  __int64 v76; // [rsp+100h] [rbp-D8h]
  __int64 v77; // [rsp+108h] [rbp-D0h]
  struct _KTHREAD *v78; // [rsp+110h] [rbp-C8h]
  _DWORD *v79; // [rsp+118h] [rbp-C0h]
  __int64 *v80; // [rsp+120h] [rbp-B8h]
  struct _KTHREAD *CurrentThread; // [rsp+130h] [rbp-A8h]
  _QWORD v82[2]; // [rsp+148h] [rbp-90h] BYREF
  _QWORD v83[2]; // [rsp+158h] [rbp-80h] BYREF
  _QWORD v84[2]; // [rsp+168h] [rbp-70h] BYREF
  unsigned int v85; // [rsp+178h] [rbp-60h]
  unsigned int v86; // [rsp+17Ch] [rbp-5Ch]
  __int64 v87; // [rsp+180h] [rbp-58h]
  _QWORD v88[2]; // [rsp+188h] [rbp-50h] BYREF
  unsigned int v89; // [rsp+198h] [rbp-40h]
  unsigned int v90; // [rsp+19Ch] [rbp-3Ch]
  __int64 v91; // [rsp+1A0h] [rbp-38h]

  v2 = a2;
  v74 = a2;
  v77 = a1;
  v76 = a2;
  v60 = 0LL;
  v66 = 0LL;
  *(_QWORD *)v75 = 0LL;
  v65 = 0;
  v52 = 0;
  v67 = 0LL;
  v61 = 0;
  v53 = 0;
  v56 = 0;
  v57 = 0;
  v55 = 0;
  P = 0LL;
  v62 = 0;
  v63 = 0;
  v68 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  CurrentThread = KeGetCurrentThread();
  CurrentThread[1].Timer.DueTime.HighPart = 0;
  v60 = *(_QWORD *)(*(_QWORD *)(a2 + 40) + 8LL);
  v3 = *(_QWORD *)(v60 + 224);
  v67 = v3;
  v68 = *(_QWORD *)(v60 + 536);
  v4 = (_DWORD *)(v60 + 156);
  v79 = (_DWORD *)(v60 + 156);
  v5 = (__int64 *)(v60 + 216);
  v80 = (__int64 *)(v60 + 216);
  v6 = *(_QWORD *)(v60 + 216);
  if ( (*(_DWORD *)(v60 + 156) & 1) != 0 )
  {
    v7 = *(__int64 (__fastcall **)(__int64, __int64))(v6 + 24);
  }
  else
  {
    v7 = *(__int64 (__fastcall **)(__int64, __int64))(v6 + 16);
  }
  LOBYTE(v6) = 1;
  v8 = v7(v3, v6);
  v54 = v8;
  if ( v8 )
  {
    while ( 1 )
    {
      P = 0LL;
      v9 = v66;
      v10 = v52;
      while ( 1 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v68 + 768), &LockHandle);
        v14 = *(_QWORD *)(v2 + 48);
        v70 = v14;
        if ( v14 )
        {
          KxAcquireSpinLock((PKSPIN_LOCK)(v14 + 80));
          v10 = *(_DWORD *)(v14 + 52);
          v15 = v10 == 0;
          v61 = v15;
          v9 = *(_QWORD *)(v14 + 56);
          v66 = v9;
          if ( v10 > 0x800000 )
          {
            v10 = 0x800000;
          }
          v52 = v10;
          *(_DWORD *)(v14 + 52) = 0;
          if ( !v15 )
          {
            *(_QWORD *)(v14 + 64) = v9 + v10;
          }
          if ( (*(_DWORD *)v14 & 0x200000) != 0 )
          {
            v62 = 1;
            v63 = *(_DWORD *)(v14 + 88);
          }
          KxReleaseSpinLock((volatile signed __int64 *)(v14 + 80));
          v53 = (*(_DWORD *)v14 >> 18) & 7;
        }
        KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v11, v12, v13);
        OldIrql = LockHandle.OldIrql;
        if ( (_DWORD)KiIrqlFlags )
        {
          CurrentIrql = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
            && CurrentIrql <= 0xFu
            && LockHandle.OldIrql <= 0xFu
            && CurrentIrql >= 2u )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            SchedulerAssist = CurrentPrcb->SchedulerAssist;
            v26 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
            v27 = (v26 & SchedulerAssist[5]) == 0;
            SchedulerAssist[5] &= v26;
            if ( v27 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
            }
            v10 = v52;
            v9 = v66;
            v14 = v70;
          }
        }
        __writecr8(OldIrql);
        if ( !v14 || v61 )
        {
          break;
        }
        v17 = *(_QWORD *)(v60 + 8);
        if ( v9 < v17 )
        {
          v57 = 1;
          if ( v9 + v10 >= v17 )
          {
            v10 = v17 - v9;
            v56 = 1;
          }
          v10 = (v10 + 4095) & 0xFFFFF000;
          v52 = v10;
          v18 = v10;
          v71 = v10;
          *(_QWORD *)v75 = v9;
          v65 = v10;
          if ( v62 )
          {
            if ( !v63 )
            {
              KeBugCheckEx(0x34u, 0xABDuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
            }
            v19 = v10;
            if ( v10 > v63 )
            {
              v19 = v63;
            }
            v64 = v19;
          }
          else
          {
            v19 = v10;
            v64 = v10;
          }
          v20 = a1;
          if ( (xmmword_140D1EAD0 & 0x20000) != 0 )
          {
            v84[1] = v9;
            v85 = v10;
            v84[0] = a1;
            v86 = v53;
            v87 = 0LL;
            v82[0] = v84;
            v82[1] = 32LL;
            EtwTraceKernelEvent((__int64)v82, 1u, 0x80020000, 5635, 4200706);
          }
          while ( v18 )
          {
            if ( v19 > v18 )
            {
              v19 = v18;
            }
            v64 = v19;
            if ( (xmmword_140D1EAD0 & 0x20000) != 0 )
            {
              v91 = 0LL;
              v88[1] = v9;
              v89 = v19;
              v88[0] = v20;
              v90 = v53;
              v83[0] = v88;
              v83[1] = 32LL;
              EtwTraceKernelEvent((__int64)v83, 1u, 0x80020000, 5643, 4200706);
            }
            v55 |= MmPrefetchForCacheManager(v74, v9, 0LL, v19, v53, v51, *(_QWORD *)(a1 + 24), &P);
            v18 -= v19;
            v71 = v18;
            v9 += v19;
            v66 = v9;
            v20 = a1;
          }
          v2 = v74;
        }
      }
      if ( !P )
      {
        break;
      }
      v21 = KeGetCurrentThread();
      v78 = v21;
      PagePriorityThread = PsGetPagePriorityThread((__int64)v21);
      v73 = PagePriorityThread;
      LODWORD(v72) = 0;
      MmWaitForCacheManagerPrefetch((char **)P);
      PsSetPagePriorityThread((__int64)v21, v53);
      CcMapAndCopyFromCache(v2, *(__int64 *)v75, v65, 1, 0LL, &v72, v53, *(_QWORD *)(a1 + 24), 0LL);
      PsSetPagePriorityThread((__int64)v21, PagePriorityThread);
    }
    v4 = v79;
    v5 = v80;
  }
  __addgsdword(0x84A4u, KeGetCurrentThread()[1].Timer.DueTime.HighPart);
  if ( v54 )
  {
    v28 = *v5;
    if ( (*v4 & 1) != 0 )
    {
      (*(void (__fastcall **)(__int64))(v28 + 32))(v67);
    }
    else
    {
      (*(void (__fastcall **)(__int64))(v28 + 24))(v67);
    }
  }
  v29 = v68;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v68 + 768), &LockHandle);
  v33 = *(_QWORD *)(v2 + 48);
  v70 = v33;
  if ( v33 )
  {
    KxAcquireSpinLock((PKSPIN_LOCK)(v33 + 80));
    v34 = *(_DWORD *)v33 & 0xFFFEFFFF;
    *(_DWORD *)v33 = v34;
    if ( v56 && (*(_DWORD *)(v2 + 80) & 0x20) != 0 )
    {
      *(_QWORD *)(v33 + 64) = 0LL;
    }
    if ( !v55 && v57 )
    {
      *(_DWORD *)v33 = v34 & 0xFFFDFFFF;
    }
    KxReleaseSpinLock((volatile signed __int64 *)(v33 + 80));
  }
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v30, v31, v32);
  v35 = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v43 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v43 <= 0xFu && LockHandle.OldIrql <= 0xFu && v43 >= 2u )
    {
      v44 = KeGetCurrentPrcb();
      v45 = v44->SchedulerAssist;
      v46 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v27 = (v46 & v45[5]) == 0;
      v45[5] &= v46;
      if ( v27 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v44);
      }
    }
  }
  __writecr8(v35);
  ObfDereferenceObjectWithTag((PVOID)v2, 'tlfD');
  v36 = *(_QWORD *)(a1 + 24);
  if ( v36 )
  {
    IoDiskIoAttributionDereference(v36);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v29 + 768), &LockHandle);
  v37 = v60;
  CcDecrementOpenCount(v60);
  *(_DWORD *)(v37 + 152) &= ~0x4000u;
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v38, v39, v40);
  v41 = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v47 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v47 <= 0xFu && LockHandle.OldIrql <= 0xFu && v47 >= 2u )
    {
      v48 = KeGetCurrentPrcb();
      v49 = v48->SchedulerAssist;
      v50 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v27 = (v50 & v49[5]) == 0;
      v49[5] &= v50;
      if ( v27 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v48);
      }
    }
  }
  result = v41;
  __writecr8(v41);
  return result;
}
