/*
 * XREFs of CmpPostNotify
 * Callers:
 *     CmpCloseKeyObject
 *     CmpFlushNotify
 *     CmpNotifyChangeKey
 *     CmpReportNotifyHelper
 * Callees:
 *     CmpAddToDelayedDeref
 *     CmpCancelSubordinatePost
 *     CmpDelayedDerefKeys
 *     CmpFreePostBlock
 *     CmpFreeSubordinatePost
 *     CmpSignalDeferredPosts
 *     ExAcquireFastMutexUnsafe
 *     ExReleaseFastMutexUnsafe
 *     Feature_2736500026__private_IsEnabledDeviceUsage
 *     KeInsertQueueApc
 *     KeSetEvent
 *     KiRemoveSystemWorkPriorityKick
 */

void __fastcall CmpPostNotify(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, char a5, void **a6, __int128 *a7)
{
  unsigned int v7; // edi
  void **v9; // rsi
  __int128 *v10; // r14
  __int64 *v11; // r15
  __int64 v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rdx
  _QWORD *v15; // rcx
  unsigned __int8 v16; // di
  __int64 v17; // rdx
  _QWORD *v18; // rax
  unsigned __int8 v19; // al
  struct _KPRCB *v20; // r10
  _DWORD *v21; // r9
  int v22; // eax
  bool v23; // zf
  _QWORD *v24; // rcx
  __int64 v25; // rdx
  _QWORD **v26; // rax
  _QWORD *v27; // r8
  unsigned __int8 CurrentIrql; // di
  _QWORD *v29; // rcx
  __int64 v30; // r8
  _QWORD **v31; // rax
  _QWORD *v32; // rdx
  unsigned __int8 v33; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v36; // eax
  int v37; // eax
  __int64 v38; // rax
  __int64 v39; // rax
  _QWORD *v40; // rdx
  int v41; // eax
  __int128 ***v42; // rax
  __int128 **v43; // rbx
  __int128 *v44; // rcx
  __int128 **v45; // rax
  __int64 v46; // rax
  __int128 v47; // [rsp+20h] [rbp-20h] BYREF
  __int128 v48; // [rsp+30h] [rbp-10h] BYREF

  v7 = a4;
  v47 = 0LL;
  v48 = 0LL;
  if ( !a6 )
  {
    *((_QWORD *)&v47 + 1) = &v47;
    *(_QWORD *)&v47 = &v47;
  }
  v9 = (void **)&v47;
  if ( a6 )
  {
    v9 = a6;
  }
  if ( !a7 )
  {
    *((_QWORD *)&v48 + 1) = &v48;
    *(_QWORD *)&v48 = &v48;
  }
  v10 = &v48;
  if ( a7 )
  {
    v10 = a7;
  }
  if ( !a5 )
  {
    ExAcquireFastMutexUnsafe(&CmpPostLock);
  }
  v11 = (__int64 *)(a1 + 16);
  if ( (__int64 *)*v11 == v11 )
  {
    *(_DWORD *)(a1 + 48) |= 0x80000000;
    if ( !a5 )
    {
      ExReleaseFastMutexUnsafe(&CmpPostLock);
    }
    return;
  }
  *(_DWORD *)(a1 + 48) &= ~0x80000000;
  while ( 1 )
  {
    v12 = *v11;
    if ( (__int64 *)*v11 == v11 )
    {
      break;
    }
    v13 = *(_QWORD *)v12;
    if ( *(__int64 **)(v12 + 8) != v11 || *(_QWORD *)(v13 + 8) != v12 )
    {
LABEL_70:
      __fastfail(3u);
    }
    *v11 = v13;
    *(_QWORD *)(v13 + 8) = v11;
    if ( (unsigned int)Feature_2736500026__private_IsEnabledDeviceUsage() )
    {
      *(_QWORD *)v12 = 0LL;
      *(_QWORD *)(v12 + 8) = 0LL;
      if ( v7 != 267 || (*(_DWORD *)(v12 + 56) & 0x10000) != 0 )
      {
        goto LABEL_55;
      }
      v24 = (_QWORD *)(v12 + 32);
      v25 = *(_QWORD *)(v12 + 32);
      v26 = (_QWORD **)(v12 + 40);
      if ( v25 || *v26 )
      {
        v27 = *v26;
        if ( *(_QWORD **)(v25 + 8) != v24 || (_QWORD *)*v27 != v24 )
        {
          goto LABEL_70;
        }
        *v27 = v25;
        *(_QWORD *)(v25 + 8) = v27;
        *v24 = 0LL;
        *v26 = 0LL;
      }
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(1uLL);
      v29 = (_QWORD *)(v12 + 16);
      v30 = *(_QWORD *)(v12 + 16);
      v31 = (_QWORD **)(v12 + 24);
      if ( v30 || *v31 )
      {
        v32 = *v31;
        if ( *(_QWORD **)(v30 + 8) != v29 || (_QWORD *)*v32 != v29 )
        {
          goto LABEL_70;
        }
        *v32 = v30;
        *(_QWORD *)(v30 + 8) = v32;
        *v29 = 0LL;
        *v31 = 0LL;
      }
      if ( (_DWORD)KiIrqlFlags )
      {
        v33 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v33 <= 0xFu && CurrentIrql <= 0xFu && v33 >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v36 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
          v23 = (v36 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v36;
          if ( v23 )
          {
            KiRemoveSystemWorkPriorityKick(CurrentPrcb);
          }
        }
      }
      __writecr8(CurrentIrql);
      v23 = (unsigned __int16)*(_DWORD *)(v12 + 56) == 1;
LABEL_53:
      v7 = a4;
      if ( !v23 )
      {
        CmpAddToDelayedDeref((_QWORD *)v12, v9);
        CmpFreePostBlock((PVOID)v12);
      }
    }
    else
    {
      if ( v7 == 267 && (*(_DWORD *)(v12 + 56) & 0x10000) == 0 )
      {
        v14 = *(_QWORD *)(v12 + 32);
        v15 = *(_QWORD **)(v12 + 40);
        if ( *(_QWORD *)(v14 + 8) != v12 + 32 )
        {
          goto LABEL_70;
        }
        if ( *v15 != v12 + 32 )
        {
          goto LABEL_70;
        }
        *v15 = v14;
        *(_QWORD *)(v14 + 8) = v15;
        v16 = KeGetCurrentIrql();
        __writecr8(1uLL);
        v17 = *(_QWORD *)(v12 + 16);
        v18 = *(_QWORD **)(v12 + 24);
        if ( *(_QWORD *)(v17 + 8) != v12 + 16 || *v18 != v12 + 16 )
        {
          goto LABEL_70;
        }
        *v18 = v17;
        *(_QWORD *)(v17 + 8) = v18;
        if ( (_DWORD)KiIrqlFlags )
        {
          v19 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v19 <= 0xFu && v16 <= 0xFu && v19 >= 2u )
          {
            v20 = KeGetCurrentPrcb();
            v21 = v20->SchedulerAssist;
            v22 = ~(unsigned __int16)(-1LL << (v16 + 1));
            v23 = (v22 & v21[5]) == 0;
            v21[5] &= v22;
            if ( v23 )
            {
              KiRemoveSystemWorkPriorityKick(v20);
            }
          }
        }
        __writecr8(v16);
        v23 = *(_DWORD *)(v12 + 56) == 1;
        goto LABEL_53;
      }
LABEL_55:
      v37 = *(_DWORD *)(v12 + 56);
      if ( (v37 & 0x10000) == 0 )
      {
        v38 = v12;
        do
        {
          v39 = *(_QWORD *)(v38 + 32);
          *(_DWORD *)(v39 + 24) &= ~0x10000u;
          v38 = v39 - 32;
        }
        while ( v38 != v12 );
        *(_DWORD *)(v12 + 56) |= 0x10000u;
        v37 = *(_DWORD *)(v12 + 56);
      }
      if ( (unsigned __int16)v37 != 1 )
      {
        CmpCancelSubordinatePost(v12, v9);
        CmpAddToDelayedDeref((_QWORD *)v12, v40);
      }
      v41 = *(_DWORD *)(v12 + 56);
      if ( (unsigned __int16)v41 == 1 )
      {
        v46 = *(_QWORD *)(v12 + 64);
        *(_QWORD *)v12 = 0LL;
        *(_DWORD *)(v46 + 24) = v7;
        KeSetEvent(*(PRKEVENT *)(v12 + 64), 0, 0);
      }
      else if ( (unsigned __int16)v41 == 2 )
      {
        KeInsertQueueApc(*(_QWORD *)(v12 + 64) + 16LL, v7, v12, 0LL);
      }
      else if ( (unsigned int)(unsigned __int16)v41 - 3 <= 1 )
      {
        CmpFreeSubordinatePost(v12);
        v42 = *(__int128 ****)(v12 + 24);
        v43 = (__int128 **)(v12 + 16);
        v44 = *v43;
        if ( *((__int128 ***)*v43 + 1) != v43 )
        {
          goto LABEL_70;
        }
        if ( *v42 != v43 )
        {
          goto LABEL_70;
        }
        *v42 = (__int128 **)v44;
        *((_QWORD *)v44 + 1) = v42;
        v45 = (__int128 **)*((_QWORD *)v10 + 1);
        if ( *v45 != v10 )
        {
          goto LABEL_70;
        }
        *v43 = v10;
        v43[1] = (__int128 *)v45;
        *v45 = (__int128 *)v43;
        *((_QWORD *)v10 + 1) = v43;
      }
    }
  }
  if ( !a5 )
  {
    ExReleaseFastMutexUnsafe(&CmpPostLock);
  }
  if ( !a6 )
  {
    CmpDelayedDerefKeys(v9);
  }
  if ( !a7 )
  {
    CmpSignalDeferredPosts((_QWORD **)v10);
  }
}
