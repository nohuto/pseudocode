/*
 * XREFs of KiOutSwapKernelStacks
 * Callers:
 *     KeSwapProcessOrStack
 * Callees:
 *     __security_check_cookie
 *     KeQueryActiveProcessorCountEx
 *     KeYieldProcessorEx
 *     KiDecrementProcessStackCount
 *     KiRemoveSystemWorkPriorityKick
 *     KiWaitForContextSwap
 *     MmOutPageKernelStack
 */

void KiOutSwapKernelStacks()
{
  __int64 v0; // rsi
  __int64 v1; // rbx
  unsigned int v2; // r14d
  unsigned __int8 CurrentIrql; // di
  _QWORD *v4; // rax
  _QWORD *v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  _QWORD *v9; // r8
  unsigned __int64 *v10; // r14
  unsigned __int64 v11; // rdi
  __int64 v12; // rbx
  _DWORD *SchedulerAssist; // r9
  __int64 v14; // rax
  _QWORD *v15; // r8
  unsigned __int8 v16; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v18; // r8
  int v19; // eax
  bool v20; // zf
  int v21; // [rsp+20h] [rbp-58h] BYREF
  _OWORD v22[2]; // [rsp+28h] [rbp-50h] BYREF
  __int64 v23; // [rsp+48h] [rbp-30h]

  v0 = 0LL;
  memset(v22, 0, sizeof(v22));
  v23 = 0LL;
  v1 = KiProcessorBlock[KiLastProcessor];
  v2 = SharedUserData.TickCount.LowPart - KiStackProtectTime;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    LODWORD(v14) = 4;
    if ( CurrentIrql != 2 )
    {
      v14 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v14;
  }
  v21 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v1 + 32464), 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v21);
    }
    while ( *(_QWORD *)(v1 + 32464) );
  }
  v4 = *(_QWORD **)(v1 + 32448);
  while ( v4 != (_QWORD *)(v1 + 32448) )
  {
    v5 = v4;
    if ( (unsigned int)v0 >= 5 )
    {
      break;
    }
    v6 = (__int64)(v4 - 27);
    v4 = (_QWORD *)*v4;
    if ( v2 < *(_DWORD *)(v6 + 436) )
    {
      break;
    }
    if ( *(char *)(v6 + 195) >= 25 )
    {
      v15 = (_QWORD *)v5[1];
      if ( (_QWORD *)v4[1] != v5 || (_QWORD *)*v15 != v5 )
      {
        goto LABEL_36;
      }
      *v15 = v4;
      v4[1] = v15;
    }
    else
    {
      _interlockedbittestandreset((volatile signed __int32 *)(v6 + 120), 0x11u);
      v7 = v6;
      if ( _interlockedbittestandset((volatile signed __int32 *)(v6 + 120), 0x14u) )
      {
        v7 = v6 | 1;
      }
      *((_QWORD *)v22 + v0) = v7;
      v0 = (unsigned int)(v0 + 1);
      v8 = *v5;
      v9 = (_QWORD *)v5[1];
      if ( *(_QWORD **)(*v5 + 8LL) != v5 || (_QWORD *)*v9 != v5 )
      {
LABEL_36:
        __fastfail(3u);
      }
      *v9 = v8;
      *(_QWORD *)(v8 + 8) = v9;
    }
    *(_QWORD *)(v6 + 712) = 0LL;
  }
  _InterlockedAnd64((volatile signed __int64 *)(v1 + 32464), 0LL);
  if ( (_DWORD)KiIrqlFlags )
  {
    v16 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v16 <= 0xFu && CurrentIrql <= 0xFu && v16 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v18 = CurrentPrcb->SchedulerAssist;
      v19 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v20 = (v19 & v18[5]) == 0;
      v18[5] &= v19;
      if ( v20 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(CurrentIrql);
  ++KiLastProcessor;
  if ( KiLastProcessor == KeQueryActiveProcessorCountEx(0xFFFFu) )
  {
    KiLastProcessor = 0;
  }
  if ( (_DWORD)v0 )
  {
    v10 = (unsigned __int64 *)v22 + v0;
    do
    {
      --v10;
      LODWORD(v0) = v0 - 1;
      v11 = *v10 & 0xFFFFFFFFFFFFFFFEuLL;
      v12 = *v10 & 1;
      if ( !v12 )
      {
        v11 = *v10;
      }
      KiWaitForContextSwap(v11);
      if ( (unsigned int)v12 != 1 )
      {
        KiDecrementProcessStackCount(*(_QWORD *)(v11 + 184));
      }
      MmOutPageKernelStack(v11);
    }
    while ( (_DWORD)v0 );
  }
}
