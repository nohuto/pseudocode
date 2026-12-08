/*
 * XREFs of PopFxActivateComponentDependents
 * Callers:
 *     PopFxCompleteComponentActivation
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     PopFxNextComponentChildRelationSafe
 *     PopPluginComponentActive
 *     PopQueueQuerySetIrp
 */

NTSTATUS __fastcall PopFxActivateComponentDependents(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // r12
  __int64 v3; // rdx
  volatile signed __int64 *v4; // rbx
  KIRQL v5; // si
  IRP *Flink; // rdi
  _QWORD *v7; // rcx
  NTSTATUS result; // eax
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // r14
  KIRQL v12; // al
  __int64 v13; // rcx
  bool v14; // si
  unsigned __int64 v15; // r15
  bool v16; // zf
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v20; // eax
  __int64 v21; // rcx
  __int64 *v22; // rax
  __int64 *v23; // r8
  __int64 **v24; // rdx
  __int64 *v25; // rdx
  char v26; // r15
  unsigned int v27; // eax
  char v28; // r15
  __int64 v29; // rbx
  __int64 v30; // r14
  __int64 v31; // r13
  unsigned __int8 v32; // cl
  struct _KPRCB *v33; // r10
  _DWORD *v34; // r9
  int v35; // eax
  char v36; // r12
  IRP *v37; // rsi
  KIRQL v38; // al
  unsigned __int64 v39; // r14
  unsigned __int8 v40; // al
  struct _KPRCB *v41; // r10
  _DWORD *v42; // r9
  int v43; // eax
  KIRQL v44; // al
  int v45; // esi
  unsigned __int64 v46; // rbx
  unsigned __int8 v47; // al
  struct _KPRCB *v48; // r10
  _DWORD *v49; // r9
  int v50; // eax
  __int64 *v51; // r8
  __int64 v52; // rdx
  _QWORD *v53; // r9
  unsigned __int8 v54; // al
  struct _KPRCB *v55; // r9
  _DWORD *v56; // r8
  int v57; // eax
  IRP *v58; // rcx
  volatile signed __int64 *SpinLock; // [rsp+20h] [rbp-28h]
  __int64 v60; // [rsp+28h] [rbp-20h] BYREF
  __int64 *v61; // [rsp+30h] [rbp-18h]
  unsigned int v63; // [rsp+98h] [rbp+50h]
  __int64 v64; // [rsp+98h] [rbp+50h]
  __int64 i; // [rsp+A0h] [rbp+58h]
  __int64 v66; // [rsp+A0h] [rbp+58h]
  __int64 v67; // [rsp+A8h] [rbp+60h] BYREF

  v67 = 0LL;
  v1 = 0LL;
  v2 = a1;
  v3 = *(_QWORD *)(a1 + 80);
  for ( i = v3; (unsigned int)v1 < *(_DWORD *)(v2 + 188); v1 = (unsigned int)(v1 + 1) )
  {
    v9 = *(_QWORD *)(v2 + 192);
    v10 = *(unsigned int *)(v9 + 8 * v1 + 4);
    v63 = *(_DWORD *)(v9 + 8 * v1);
    v11 = *(_QWORD *)(*(_QWORD *)(v3 + 832) + 8LL * v63);
    v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v11 + 128));
    v13 = *(_QWORD *)(v11 + 176);
    v14 = 0;
    v15 = v12;
    if ( *(_BYTE *)(v13 + 8 * v10 + 4) )
    {
      *(_BYTE *)(v13 + 8 * v10 + 4) = 0;
      v16 = (*(_DWORD *)(v11 + 184))-- == 1;
      v14 = v16;
    }
    KxReleaseSpinLock((volatile signed __int64 *)(v11 + 128));
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v15 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v20 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v15 + 1));
        v16 = (v20 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v20;
        if ( v16 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(v15);
    if ( v14 )
    {
      PopPluginComponentActive(i, v63, 1, 0LL);
    }
    v3 = i;
  }
  v4 = (volatile signed __int64 *)(v2 + 128);
  SpinLock = (volatile signed __int64 *)(v2 + 128);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 128));
  Flink = 0LL;
  v61 = &v60;
  v60 = (__int64)&v60;
  while ( PopFxNextComponentChildRelationSafe(v2, 0LL, &v67) )
  {
    v21 = v67;
    v22 = (__int64 *)(v67 + 32);
    v23 = *(__int64 **)(v67 + 32);
    v24 = *(__int64 ***)(v67 + 40);
    if ( v23[1] != v67 + 32 )
    {
      goto LABEL_68;
    }
    if ( *v24 != v22 )
    {
      goto LABEL_68;
    }
    *v24 = v23;
    v23[1] = (__int64)v24;
    v25 = v61;
    if ( (__int64 *)*v61 != &v60 )
    {
      goto LABEL_68;
    }
    v22[1] = (__int64)v61;
    *v22 = (__int64)&v60;
    *v25 = (__int64)v22;
    v61 = v22;
    v26 = *(_DWORD *)(v21 + 16);
    v27 = *(_DWORD *)(v21 + 16) & 0xFFFFFFFE;
    *(_DWORD *)(v21 + 16) = v27;
    v28 = v26 & 1;
    if ( v28 )
    {
      *(_DWORD *)(v21 + 16) = v27 | 2;
    }
    v29 = 0LL;
    if ( *(_DWORD *)v21 )
    {
      v30 = *(_QWORD *)(v21 + 48);
      v64 = v30 - 112;
      v31 = v30 + 56;
      v66 = v30 - 48;
    }
    else
    {
      v30 = 128LL;
      v29 = *(_QWORD *)(v21 + 48) - 1240LL;
      v64 = 16LL;
      v66 = 80LL;
      v31 = 184LL;
    }
    KxReleaseSpinLock((volatile signed __int64 *)(v21 + 8));
    if ( v28 )
    {
      KxReleaseSpinLock(SpinLock);
      if ( (_DWORD)KiIrqlFlags )
      {
        v32 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v32 <= 0xFu && v5 <= 0xFu && v32 >= 2u )
        {
          v33 = KeGetCurrentPrcb();
          v34 = v33->SchedulerAssist;
          v35 = ~(unsigned __int16)(-1LL << (v5 + 1));
          v16 = (v35 & v34[5]) == 0;
          v34[5] &= v35;
          if ( v16 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v33);
          }
        }
      }
      __writecr8(v5);
      v36 = 0;
      if ( v29 )
      {
        v37 = 0LL;
        v38 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v29 + 1240));
        v16 = (*(_DWORD *)(v29 + 1248))-- == 1;
        v39 = v38;
        if ( v16 )
        {
          v37 = *(IRP **)(v29 + 1256);
          v36 = 1;
          *(_QWORD *)(v29 + 1256) = 0LL;
        }
        KxReleaseSpinLock((volatile signed __int64 *)(v29 + 1240));
        if ( (_DWORD)KiIrqlFlags )
        {
          v40 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v40 <= 0xFu && (unsigned __int8)v39 <= 0xFu && v40 >= 2u )
          {
            v41 = KeGetCurrentPrcb();
            v42 = v41->SchedulerAssist;
            v43 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v39 + 1));
            v16 = (v43 & v42[5]) == 0;
            v42[5] &= v43;
            if ( v16 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v41);
            }
          }
        }
        __writecr8(v39);
        if ( v36 )
        {
          v37->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = (struct _LIST_ENTRY *)Flink;
          Flink = v37;
        }
      }
      else
      {
        v44 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v30);
        v45 = *(_DWORD *)v31 - 1;
        v46 = v44;
        *(_DWORD *)v31 = v45;
        KxReleaseSpinLock((volatile signed __int64 *)v30);
        if ( (_DWORD)KiIrqlFlags )
        {
          v47 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v47 <= 0xFu && (unsigned __int8)v46 <= 0xFu && v47 >= 2u )
          {
            v48 = KeGetCurrentPrcb();
            v49 = v48->SchedulerAssist;
            v50 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v46 + 1));
            v16 = (v50 & v49[5]) == 0;
            v49[5] &= v50;
            if ( v16 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v48);
            }
          }
        }
        __writecr8(v46);
        if ( !v45 )
        {
          PopPluginComponentActive(*(_QWORD *)v66, *(_DWORD *)v64, 1, 0LL);
        }
      }
      v4 = SpinLock;
      v2 = a1;
      v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
    }
    else
    {
      v4 = (volatile signed __int64 *)(v2 + 128);
    }
  }
  v7 = (_QWORD *)v60;
  if ( (__int64 *)v60 != &v60 )
  {
    v51 = v61;
    if ( *(__int64 **)(v60 + 8) != &v60
      || (__int64 *)*v61 != &v60
      || (*v61 = v60,
          v52 = v2 + 440,
          v7[1] = v51,
          v53 = *(_QWORD **)(v2 + 448),
          *(_QWORD *)(*(_QWORD *)(v2 + 440) + 8LL) != v2 + 440)
      || *v53 != v52
      || *(_QWORD **)(*v7 + 8LL) != v7
      || (_QWORD *)*v51 != v7 )
    {
LABEL_68:
      __fastfail(3u);
    }
    *v53 = v7;
    *(_QWORD *)(v2 + 448) = v7[1];
    *(_QWORD *)v7[1] = v52;
    v7[1] = v53;
  }
  KxReleaseSpinLock(v4);
  if ( (_DWORD)KiIrqlFlags )
  {
    v54 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v54 <= 0xFu && v5 <= 0xFu && v54 >= 2u )
    {
      v55 = KeGetCurrentPrcb();
      v56 = v55->SchedulerAssist;
      v57 = ~(unsigned __int16)(-1LL << (v5 + 1));
      v16 = (v57 & v56[5]) == 0;
      v56[5] &= v57;
      if ( v16 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v55);
      }
    }
  }
  result = v5;
  __writecr8(v5);
  while ( Flink )
  {
    v58 = Flink;
    Flink = (IRP *)Flink->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink;
    result = PopQueueQuerySetIrp(v58);
  }
  return result;
}
