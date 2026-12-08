/*
 * XREFs of KiIntSteerConnect
 * Callers:
 *     KeConnectInterrupt
 * Callees:
 *     EtwRegister
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KiIntSteerChooseInitialTargetProcessors
 *     KiIntSteerGetLineInformation
 *     KiIntSteerLogState
 *     KiIntSteerSetDestination
 *     KiIntSteerUpdateDeviceInterruptMask
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     memset
 */

__int64 __fastcall KiIntSteerConnect(__int64 *a1, unsigned int a2, __int64 a3, _BYTE *a4, __int64 a5)
{
  __int64 v5; // r14
  bool v6; // zf
  __int64 *Pool2; // rax
  __int64 *v10; // rdi
  __int64 *v11; // rcx
  __int64 v12; // rdx
  _QWORD *v13; // rax
  KIRQL v14; // r12
  __int64 v15; // rbx
  int v16; // eax
  __int64 v17; // r9
  int v18; // r14d
  __int64 v19; // r8
  int v20; // eax
  __int16 v21; // cx
  __int64 v22; // rax
  __int16 v23; // cx
  __int64 *v24; // rax
  __int64 v25; // rbx
  __int64 **v26; // rax
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rdx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v35; // eax
  char v36; // [rsp+40h] [rbp-20h] BYREF
  KIRQL v37; // [rsp+41h] [rbp-1Fh]
  int v38; // [rsp+44h] [rbp-1Ch] BYREF
  int v39; // [rsp+48h] [rbp-18h] BYREF
  __int128 v40; // [rsp+50h] [rbp-10h] BYREF

  v5 = a2;
  v6 = KiIntSteerEtwHandle == 0;
  v36 = 0;
  v38 = 0;
  v39 = 0;
  v40 = 0LL;
  *a4 = 0;
  if ( v6 )
  {
    EtwRegister(
      &INTSTEER_ETW_PROVIDER,
      (PETWENABLECALLBACK)KiIntSteerEventTraceControlCallback,
      0LL,
      &KiIntSteerEtwHandle);
  }
  if ( (int)KiIntSteerGetLineInformation((int *)a3, &v38, &v36) < 0 )
  {
    v28 = *(unsigned __int16 *)(a3 + 32);
    v29 = *(_QWORD *)(a3 + 24);
    if ( LOWORD(KiIntSteerAffinitizedInterrupts[0]) <= (unsigned __int16)v28 )
    {
      if ( HIWORD(KiIntSteerAffinitizedInterrupts[0]) <= (unsigned __int16)v28 )
      {
        return 0LL;
      }
      LOWORD(KiIntSteerAffinitizedInterrupts[0]) = v28 + 1;
    }
    *(_QWORD *)&KiIntSteerAffinitizedInterrupts[2 * v28 + 2] |= v29;
    return 0LL;
  }
  Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x98uLL, 'krTI');
  v10 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  Pool2[4] = (__int64)a1;
  *((_DWORD *)Pool2 + 6) = v5;
  Pool2[5] = 0LL;
  Pool2[6] = 0LL;
  *((_BYTE *)Pool2 + 56) = v36;
  *((_OWORD *)Pool2 + 4) = *(_OWORD *)a3;
  *((_OWORD *)Pool2 + 5) = *(_OWORD *)(a3 + 16);
  *((_OWORD *)Pool2 + 6) = *(_OWORD *)(a3 + 32);
  *((_OWORD *)Pool2 + 7) = *(_OWORD *)(a3 + 48);
  *((_OWORD *)Pool2 + 8) = *(_OWORD *)(a3 + 64);
  Pool2[18] = *(_QWORD *)(a3 + 80);
  if ( (_DWORD)v5 )
  {
    v11 = a1;
    v12 = v5;
    do
    {
      v13 = (_QWORD *)*v11++;
      v13[22] = 0LL;
      v13[24] = 0LL;
      v13[25] = 0LL;
      v13[27] = 0LL;
      v13[21] = v10;
      --v12;
    }
    while ( v12 );
  }
  v14 = KeAcquireSpinLockRaiseToDpc(&KiIntTrackSpinlock);
  v37 = v14;
  if ( !*(_DWORD *)a3 )
  {
    v15 = KiIntTrackRootList;
    if ( (__int64 *)KiIntTrackRootList != &KiIntTrackRootList )
    {
      while ( 1 )
      {
        v16 = *(_DWORD *)(v15 + 32);
        if ( v16 == v38 && v16 != -1 )
        {
          break;
        }
        v15 = *(_QWORD *)v15;
        if ( (__int64 *)v15 == &KiIntTrackRootList )
        {
          goto LABEL_12;
        }
      }
      if ( *(_DWORD *)(v15 + 128) != 2 )
      {
        goto LABEL_24;
      }
      *(_BYTE *)(*(_QWORD *)(v15 + 200) + 16LL) = 0;
      *(_DWORD *)(v15 + 128) = 0;
      *(_BYTE *)(v15 + 132) = 0;
      v30 = *(unsigned __int16 *)(a3 + 32);
      v31 = *(_QWORD *)(a3 + 24);
      if ( LOWORD(KiIntSteerAffinitizedInterrupts[0]) <= (unsigned __int16)v30 )
      {
        if ( HIWORD(KiIntSteerAffinitizedInterrupts[0]) <= (unsigned __int16)v30 )
        {
LABEL_24:
          v18 = 0;
          goto LABEL_25;
        }
        LOWORD(KiIntSteerAffinitizedInterrupts[0]) = v30 + 1;
      }
      *(_QWORD *)&KiIntSteerAffinitizedInterrupts[2 * v30 + 2] |= v31;
      goto LABEL_24;
    }
  }
LABEL_12:
  v15 = (__int64)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xE0uLL, 'krTI');
  if ( v15 )
  {
    v18 = KiIntSteerChooseInitialTargetProcessors(a1, (unsigned int)v5, a3, v17, v36, (__int64)&v40, &v39);
    if ( v18 >= 0 )
    {
      memset((void *)v15, 0, 0xE0uLL);
      v20 = v38;
      *(_QWORD *)(v15 + 24) = v15 + 16;
      *(_QWORD *)(v15 + 16) = v15 + 16;
      *(_DWORD *)(v15 + 32) = v20;
      *(_BYTE *)(v15 + 132) = 0;
      *(_QWORD *)(v15 + 152) = 0LL;
      v21 = *(_WORD *)(a3 + 32);
      *(_QWORD *)(v15 + 136) = 0LL;
      *(_DWORD *)(v15 + 128) = v39;
      v22 = v40;
      *(_QWORD *)(v15 + 160) = v40;
      *(_QWORD *)(v15 + 176) = v22;
      *(_WORD *)(v15 + 144) = v21;
      v23 = WORD4(v40);
      *(_WORD *)(v15 + 168) = WORD4(v40);
      *(_WORD *)(v15 + 184) = v23;
      v6 = *(_DWORD *)(v15 + 128) == 2;
      *(_OWORD *)(v15 + 40) = *(_OWORD *)a3;
      *(_OWORD *)(v15 + 56) = *(_OWORD *)(a3 + 16);
      *(_OWORD *)(v15 + 72) = *(_OWORD *)(a3 + 32);
      *(_OWORD *)(v15 + 88) = *(_OWORD *)(a3 + 48);
      *(_OWORD *)(v15 + 104) = *(_OWORD *)(a3 + 64);
      *(_QWORD *)(v15 + 120) = *(_QWORD *)(a3 + 80);
      if ( v6 )
      {
        *(_QWORD *)(v15 + 200) = *(_QWORD *)(*a1 + 272);
      }
      v24 = (__int64 *)qword_140C41528;
      if ( *(__int64 **)qword_140C41528 != &KiIntTrackRootList )
      {
        goto LABEL_41;
      }
      *(_QWORD *)v15 = &KiIntTrackRootList;
      *(_QWORD *)(v15 + 8) = v24;
      *v24 = v15;
      ++KiIntTrackRootCount;
      qword_140C41528 = v15;
      KiIntSteerUpdateDeviceInterruptMask(v15 + 160, 0, v19);
      if ( *(_DWORD *)(v15 + 128) )
      {
        KiIntSteerSetDestination(v15, v15 + 160);
        *a4 = 1;
        *(_WORD *)(a5 + 8) = *(_WORD *)(v15 + 168);
        *(_QWORD *)a5 = *(_QWORD *)(v15 + 160);
      }
      v14 = v37;
    }
    if ( !v18 )
    {
LABEL_25:
      v10[2] = v15;
      v25 = v15 + 16;
      v26 = *(__int64 ***)(v25 + 8);
      if ( *v26 == (__int64 *)v25 )
      {
        *v10 = v25;
        v10[1] = (__int64)v26;
        *v26 = v10;
        *(_QWORD *)(v25 + 8) = v10;
        KiIntSteerLogState((__int64)v10, (const EVENT_DESCRIPTOR *)PPM_ETW_INTERRUPT_STEERING_STATE_CONNECT);
        goto LABEL_27;
      }
LABEL_41:
      __fastfail(3u);
    }
  }
  else
  {
    v18 = -1073741670;
  }
  ExFreePoolWithTag(v10, 'krTI');
LABEL_27:
  KxReleaseSpinLock((volatile signed __int64 *)&KiIntTrackSpinlock);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v14 <= 0xFu && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v35 = ~(unsigned __int16)(-1LL << (v14 + 1));
      v6 = (v35 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v35;
      if ( v6 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v14);
  return (unsigned int)v18;
}
