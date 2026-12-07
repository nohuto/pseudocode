/*
 * XREFs of IopMcCreateBufferEntry
 * Callers:
 *     IopIoRingDispatchRegisterBuffers
 * Callees:
 *     ExAllocatePool2
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 */

__int64 __fastcall IopMcCreateBufferEntry(__int64 a1, unsigned int a2, char a3, _QWORD *a4)
{
  unsigned __int64 v7; // rdi
  _DWORD *Pool2; // rax
  _DWORD *v10; // rbx
  _DWORD *v12; // rax
  __int64 v13; // rcx
  unsigned __int64 v14; // rdi
  _QWORD *v15; // rax
  _QWORD *v16; // rcx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v20; // eax
  bool v21; // zf

  v7 = ((a1 & 0xFFF) + (unsigned __int64)a2 + 4095) >> 12;
  Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, (unsigned int)(32 * (v7 + 3)), 'eBcM');
  v10 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  Pool2[1] = 32 * (v7 + 3);
  *(_WORD *)Pool2 = 3074;
  Pool2[2] = 1;
  *((_QWORD *)Pool2 + 4) = a1;
  Pool2[10] = a2;
  *((_BYTE *)Pool2 + 44) = a3;
  *((_WORD *)Pool2 + 32) = 0;
  Pool2[17] = 0;
  *((_BYTE *)Pool2 + 66) = 6;
  *((_QWORD *)Pool2 + 10) = Pool2 + 18;
  *((_QWORD *)Pool2 + 9) = Pool2 + 18;
  if ( (_DWORD)v7 )
  {
    v12 = Pool2 + 30;
    v13 = (unsigned int)v7;
    do
    {
      *v12 = -1;
      v12 += 8;
      --v13;
    }
    while ( v13 );
  }
  v14 = KeAcquireSpinLockRaiseToDpc(&qword_140C5D728);
  v15 = (_QWORD *)qword_140C5D738;
  v16 = v10 + 4;
  if ( *(__int64 **)qword_140C5D738 != &qword_140C5D730 )
  {
    __fastfail(3u);
  }
  *v16 = &qword_140C5D730;
  *((_QWORD *)v10 + 3) = v15;
  *v15 = v16;
  qword_140C5D738 = (__int64)(v10 + 4);
  KxReleaseSpinLock((volatile signed __int64 *)&qword_140C5D728);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v14 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v20 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v14 + 1));
      v21 = (v20 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v20;
      if ( v21 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v14);
  *a4 = v10;
  return 0LL;
}
