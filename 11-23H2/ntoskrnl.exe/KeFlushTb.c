/*
 * XREFs of KeFlushTb
 * Callers:
 *     MiAgeWorkingSetTail
 *     MiAttachSessionGlobal
 *     MiConsumeSystemCacheTbFlushNeededView
 *     MiFlushEntireTbDueToAttributeChange
 *     MiFlushTbList
 *     MiGetUltraMapping
 *     MiGetWsAndMakePageTablesNx
 *     MiInitializeTbFlush
 *     MiInsertCachedPte
 *     MiManageUltraSpacePageTable
 *     MiSwitchToPfns
 * Callees:
 *     ExFlushTb
 *     HvlNotifyLongSpinWait
 *     KeFlushProcessWriteBuffers
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiCopyAffinityEx
 *     KiFlushAddressSpaceTb
 *     KiFlushAffinity
 *     KiFlushCurrentTbOnly
 *     KiFlushCurrentTbWorker
 *     KiIpiSendRequest
 *     KiIpiSendRequestEx
 *     KiIsFlushEntire
 *     KiPrepareFlushParameters
 *     KiRemoveSystemWorkPriorityKick
 *     KxFlushEntireTb
 *     KxFlushNonGlobalTb
 *     KxSetTimeStampBusy
 *     memset
 *     VmFlushTb
 *     VslFlushSecureAddressSpace
 */

char __fastcall KeFlushTb(int a1, int a2)
{
  unsigned int v3; // esi
  int v5; // r14d
  bool v6; // r8
  __int64 v7; // r13
  unsigned __int8 v8; // r12
  struct _KPRCB *v9; // r15
  _KSTATIC_AFFINITY_BLOCK *p_StaticAffinity; // rdi
  _KPROCESS *v11; // rbx
  __int64 v12; // rcx
  unsigned __int16 *v13; // rdx
  __int64 v14; // rcx
  unsigned __int16 v15; // ax
  unsigned __int64 v16; // rdx
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int8 CurrentIrql; // di
  struct _KPRCB *CurrentPrcb; // r9
  unsigned __int16 v20; // cx
  _KPROCESS *Process; // rdx
  unsigned __int64 v22; // r8
  volatile _KAFFINITY_EX *v23; // rax
  char v24; // r10
  _DWORD *v25; // r10
  __int64 v26; // rdx
  _DWORD *SchedulerAssist; // r9
  __int64 v28; // rdx
  struct _KPRCB *v29; // r10
  _DWORD *v30; // r9
  int v31; // eax
  bool v32; // zf
  unsigned __int8 v33; // cl
  unsigned __int8 v34; // cl
  struct _KPRCB *v35; // r10
  _DWORD *v36; // r9
  int v37; // eax
  unsigned __int8 v38; // cl
  struct _KPRCB *v39; // r10
  _DWORD *v40; // r9
  int v41; // eax
  unsigned __int8 v42; // bl
  _DWORD *v43; // r9
  __int64 v44; // rdx
  unsigned __int8 v45; // al
  struct _KPRCB *v46; // r9
  _DWORD *v47; // r8
  int v48; // eax
  signed __int32 v50[8]; // [rsp+0h] [rbp-78h] BYREF
  unsigned __int8 v51; // [rsp+90h] [rbp+18h] BYREF
  __int64 v52; // [rsp+98h] [rbp+20h] BYREF

  v3 = 0;
  v52 = 0LL;
  v51 = 0;
  if ( (HvlEnlightenments & 4) == 0 )
  {
    goto LABEL_2;
  }
  if ( (HvlEnlightenments & 2) != 0 || (HvlEnlightenments & 0x800000) != 0 && KiIsFlushEntire(a1) )
  {
LABEL_40:
    v5 = 0;
    KiPrepareFlushParameters(a1, (unsigned __int64 *)&v52, (char *)&v51);
    v23 = KiFlushAffinity(a2);
    LOBYTE(CurrentThread) = KiFlushAddressSpaceTb(v52, (__int64)v23, v51, v24);
    goto LABEL_16;
  }
  if ( (_DWORD)KeNumberProcessors_0 != 1 )
  {
    if ( !a2 )
    {
      _InterlockedOr(v50, 0);
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(0xCuLL);
      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
      {
        SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
        if ( CurrentIrql == 12 )
        {
          LODWORD(v28) = 4096;
        }
        else
        {
          v28 = (-1LL << (CurrentIrql + 1)) & 0x1FFC;
        }
        SchedulerAssist[5] |= v28;
      }
      CurrentPrcb = KeGetCurrentPrcb();
      v20 = 0;
      Process = CurrentPrcb->CurrentThread->ApcState.Process;
      if ( !Process->ActiveProcessors.Count )
      {
LABEL_32:
        KiFlushCurrentTbOnly(a1);
        if ( (_DWORD)KiIrqlFlags )
        {
          v34 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v34 <= 0xFu && CurrentIrql <= 0xFu && v34 >= 2u )
          {
            v35 = KeGetCurrentPrcb();
            v36 = v35->SchedulerAssist;
            v37 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
            v32 = (v37 & v36[5]) == 0;
            v36[5] &= v37;
            if ( v32 )
            {
              KiRemoveSystemWorkPriorityKick(v35);
            }
          }
        }
        LOBYTE(CurrentThread) = CurrentIrql;
        __writecr8(CurrentIrql);
        v5 = 0;
        goto LABEL_16;
      }
      while ( 1 )
      {
        v22 = Process->ActiveProcessors.Bitmap[v20];
        if ( v22 )
        {
          if ( v20 != CurrentPrcb->Group || v22 != CurrentPrcb->GroupSetMember )
          {
            break;
          }
        }
        if ( ++v20 >= Process->ActiveProcessors.Count )
        {
          goto LABEL_32;
        }
      }
      if ( (_DWORD)KiIrqlFlags )
      {
        v33 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v33 <= 0xFu && CurrentIrql <= 0xFu && v33 >= 2u )
        {
          v29 = KeGetCurrentPrcb();
          v30 = v29->SchedulerAssist;
          v31 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
          v32 = (v31 & v30[5]) == 0;
          v30[5] &= v31;
          if ( v32 )
          {
            KiRemoveSystemWorkPriorityKick(v29);
          }
        }
      }
      __writecr8(CurrentIrql);
    }
    goto LABEL_40;
  }
LABEL_2:
  v5 = 1;
  if ( !KiKvaShadow )
  {
    if ( !a1 || (unsigned int)(a1 - 1) > 1 )
    {
      LOBYTE(CurrentThread) = KxFlushEntireTb(a2);
      goto LABEL_16;
    }
    goto LABEL_57;
  }
  if ( a1 != 1 && (!a1 || a1 == 2) )
  {
LABEL_57:
    LOBYTE(CurrentThread) = KxFlushNonGlobalTb(a2);
    goto LABEL_16;
  }
  v6 = 1;
  v7 = 3LL;
  if ( a2 == 1 )
  {
    v7 = 2147483651LL;
  }
  else
  {
    v6 = a2 != 0;
  }
  v8 = KeGetCurrentIrql();
  __writecr8(0xCuLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v8 <= 0xFu )
  {
    v25 = KeGetCurrentPrcb()->SchedulerAssist;
    if ( v8 == 12 )
    {
      LODWORD(v26) = 4096;
    }
    else
    {
      v26 = (-1LL << (v8 + 1)) & 0x1FFC;
    }
    v25[5] |= v26;
  }
  if ( v6 )
  {
    if ( KxSetTimeStampBusy(&KiTbFlushTimeStamp) )
    {
      KiIpiSendRequestEx(
        (__int64)KeGetCurrentPrcb(),
        1,
        0LL,
        0LL,
        v7,
        (void (__fastcall *)(__int64))KiFlushCurrentTbWorker,
        0LL);
      _InterlockedIncrement(&KiTbFlushTimeStamp);
    }
  }
  else
  {
    _InterlockedOr(v50, 0);
    v9 = KeGetCurrentPrcb();
    p_StaticAffinity = &v9->StaticAffinity;
    v11 = v9->CurrentThread->ApcState.Process;
    *(_QWORD *)&v9->StaticAffinity.KeFlushTbAffinity.Count = 2097153LL;
    memset(&v9->StaticAffinity.KeSyncContextAffinity.8, 0, sizeof(v9->StaticAffinity.KeSyncContextAffinity.8));
    KiCopyAffinityEx(
      (__int64)&v9->StaticAffinity,
      v9->StaticAffinity.KeFlushTbAffinity.Size,
      &v11->ActiveProcessors.Count);
    v12 = (unsigned int)KiProcessorIndexToNumberMappingTable[v9->Number] >> 6;
    if ( v9->StaticAffinity.KeFlushTbAffinity.Count > (unsigned int)v12 )
    {
      v13 = &p_StaticAffinity->KeFlushTbAffinity.Count + 4 * v12;
      v14 = *((_QWORD *)v13 + 1);
      _bittestandreset64(&v14, KiProcessorIndexToNumberMappingTable[v9->Number] & 0x3F);
      *((_QWORD *)v13 + 1) = v14;
    }
    v15 = 0;
    if ( p_StaticAffinity->KeFlushTbAffinity.Count )
    {
      while ( 1 )
      {
        v16 = p_StaticAffinity->KeFlushTbAffinity.Bitmap[v15];
        if ( v16 )
        {
          if ( v15 != v9->Group || v16 != v9->GroupSetMember )
          {
            break;
          }
        }
        if ( ++v15 >= p_StaticAffinity->KeFlushTbAffinity.Count )
        {
          goto LABEL_13;
        }
      }
      KiIpiSendRequest((__int64)v9, 0, &v9->StaticAffinity.KeFlushTbAffinity.Count, 0LL, v7);
      KiFlushCurrentTbWorker(0LL);
      while ( v9->PacketBarrier )
      {
        if ( (++v3 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v3);
        }
        else
        {
          _mm_pause();
        }
      }
    }
    else
    {
LABEL_13:
      KiFlushCurrentTbWorker(0LL);
    }
  }
  if ( (_DWORD)KiIrqlFlags )
  {
    v38 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v38 <= 0xFu && v8 <= 0xFu && v38 >= 2u )
    {
      v39 = KeGetCurrentPrcb();
      v40 = v39->SchedulerAssist;
      v41 = ~(unsigned __int16)(-1LL << (v8 + 1));
      v32 = (v41 & v40[5]) == 0;
      v40[5] &= v41;
      if ( v32 )
      {
        KiRemoveSystemWorkPriorityKick(v39);
      }
    }
  }
  LOBYTE(CurrentThread) = v8;
  __writecr8(v8);
LABEL_16:
  if ( a1 == 1 )
  {
    CurrentThread = KeGetCurrentThread();
    if ( CurrentThread->ApcState.Process->SecureState.SecureHandle )
    {
      LOBYTE(CurrentThread) = VslFlushSecureAddressSpace();
    }
  }
  if ( !v5 && a1 == 4 )
  {
    LOBYTE(CurrentThread) = KeFlushProcessWriteBuffers(1);
  }
  if ( VmTbFlushEnabled )
  {
    LOBYTE(CurrentThread) = (unsigned __int8)VmFlushTb(0, 0LL, a1);
  }
  if ( ExTbFlushActive )
  {
    v42 = KeGetCurrentIrql();
    __writecr8(0xFuLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v42 <= 0xFu )
    {
      v43 = KeGetCurrentPrcb()->SchedulerAssist;
      if ( v42 == 15 )
      {
        LODWORD(v44) = 0x8000;
      }
      else
      {
        v44 = (-1LL << (v42 + 1)) & 0xFFFC;
      }
      v43[5] |= v44;
    }
    ExFlushTb(0, 0LL, a1);
    if ( (_DWORD)KiIrqlFlags )
    {
      v45 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v45 <= 0xFu && v42 <= 0xFu && v45 >= 2u )
      {
        v46 = KeGetCurrentPrcb();
        v47 = v46->SchedulerAssist;
        v48 = ~(unsigned __int16)(-1LL << (v42 + 1));
        v32 = (v48 & v47[5]) == 0;
        v47[5] &= v48;
        if ( v32 )
        {
          KiRemoveSystemWorkPriorityKick(v46);
        }
      }
    }
    LOBYTE(CurrentThread) = v42;
    __writecr8(v42);
  }
  return (char)CurrentThread;
}
