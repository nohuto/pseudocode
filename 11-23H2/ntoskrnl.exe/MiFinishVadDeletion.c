/*
 * XREFs of MiFinishVadDeletion
 * Callers:
 *     MiDeleteVad
 * Callees:
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     Feature_2563479867__private_IsEnabledNoReporting
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     KeSetEvent
 *     KeSignalGate
 *     KiCheckForKernelApcDelivery
 *     MiDeleteVadHotPatchState
 *     MiDereferenceVad
 *     MiGetVadWakeList
 *     MiRemoveVadCharges
 *     MiReturnVadQuota
 *     MiUnlockVad
 */

void __fastcall MiFinishVadDeletion(_DWORD *P, __int64 a2, unsigned __int64 a3, char a4)
{
  struct _KTHREAD *CurrentThread; // r14
  _QWORD *v5; // rdi
  int v6; // eax
  BOOL v9; // r8d
  ULONG_PTR Process; // rbp
  int v11; // r12d
  __int64 v12; // rax
  int v13; // ecx
  __int64 v14; // rsi
  unsigned int v15; // ecx
  _EX_RUNDOWN_REF *v16; // r15
  bool v17; // zf
  unsigned __int64 VadWakeList; // rax
  int v19; // ecx
  int v20; // r15d
  _QWORD *v21; // rbx

  CurrentThread = KeGetCurrentThread();
  v5 = 0LL;
  v6 = P[12];
  v9 = 0;
  Process = (ULONG_PTR)CurrentThread->ApcState.Process;
  if ( (v6 & 4) != 0 )
  {
    v11 = 1;
    if ( (v6 & 0x200000) == 0 )
    {
      v12 = (unsigned int)P[13];
      LODWORD(v12) = v12 & 0x7FFFFFFF;
      v9 = (v12 | ((unsigned __int64)*((unsigned __int8 *)P + 34) << 31)) < 0x7FFFFFFFDLL;
    }
  }
  else
  {
    v11 = 0;
  }
  if ( a3 <= *(_QWORD *)(Process + 1496) && (a4 & 1) == 0 )
  {
    *(_QWORD *)(Process + 1176) += a2 - a3 - 1;
  }
  v13 = P[12];
  v14 = *(_QWORD *)(Process + 1680);
  if ( (v13 & 0x200000) == 0 && (v13 & 0x70) == 0x20 && (v13 & 0x400000) != 0 )
  {
    --*(_QWORD *)(v14 + 368);
  }
  if ( v11 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v14 + 280));
    v15 = P[12];
    if ( MiVadPageSizes[(v15 >> 19) & 3] == 16 )
    {
      if ( (v15 & 0x200000) != 0 )
      {
        --*(_QWORD *)(v14 + 408);
      }
      else
      {
        --*(_QWORD *)(v14 + 416);
      }
    }
    MiReturnVadQuota((__int64)P, Process, v9);
    MiRemoveVadCharges((__int64)P, Process);
  }
  LOBYTE(CurrentThread[1].Queue) &= ~1u;
  v16 = (_EX_RUNDOWN_REF *)(Process + 1224);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(Process + 1224), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(v16);
  }
  KeAbPostRelease((ULONG_PTR)v16);
  v17 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v17 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( v11 )
  {
    VadWakeList = MiGetVadWakeList((__int64)P, 1);
    *((_QWORD *)P + 2) = -1LL;
    v5 = (_QWORD *)VadWakeList;
    if ( VadWakeList )
    {
      --CurrentThread->KernelApcDisable;
    }
    v19 = P[12];
    if ( (v19 & 0x200000) == 0 && (v19 & 0x70) == 0x20 && (v19 & 0x1800000) != 0 )
    {
      MiDeleteVadHotPatchState((__int64)P);
    }
  }
  if ( (unsigned int)Feature_2563479867__private_IsEnabledNoReporting() )
  {
    MiUnlockVad((__int64)KeGetCurrentThread(), (__int64)P);
    v20 = MiDereferenceVad((__int64)P);
  }
  else
  {
    v20 = MiDereferenceVad((__int64)P);
    MiUnlockVad((__int64)KeGetCurrentThread(), (__int64)P);
  }
  if ( v20 )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v5 )
  {
    do
    {
      v21 = (_QWORD *)*v5;
      KeSignalGate((__int64)(v5 + 1), 1);
      v5 = v21;
    }
    while ( v21 );
    KeLeaveCriticalRegionThread((__int64)CurrentThread);
  }
  if ( v11 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v14 + 280), 0xFFFFFFFF) == 1 )
    {
      KeSetEvent(*(PRKEVENT *)(v14 + 304), 0, 0);
    }
  }
}
