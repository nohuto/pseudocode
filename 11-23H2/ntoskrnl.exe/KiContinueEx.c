/*
 * XREFs of KiContinueEx
 * Callers:
 *     NtContinueEx
 * Callees:
 *     ExRaiseDatatypeMisalignment
 *     KeContextToKframes
 *     KeTestAlertThread
 *     KiContinuePreviousModeUser
 *     KiDeliverApc
 *     KiRemoveSystemWorkPriorityKick
 */

__int64 __fastcall KiContinueEx(unsigned __int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rax
  unsigned __int64 v6; // rbx
  unsigned __int8 CurrentIrql; // r15
  struct _KTHREAD *CurrentThread; // r12
  __int64 v10; // rcx
  int v11; // eax
  unsigned __int8 v13; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  bool v16; // zf
  __int64 v17; // [rsp+20h] [rbp-38h]
  bool v18; // [rsp+31h] [rbp-27h]
  unsigned int v19; // [rsp+34h] [rbp-24h]
  int v20; // [rsp+38h] [rbp-20h]

  v5 = a3;
  v6 = a2;
  CurrentIrql = KeGetCurrentIrql();
  if ( !CurrentIrql )
  {
    KeGetCurrentIrql();
    __writecr8(1uLL);
    v5 = a3;
  }
  v19 = 1;
  CurrentThread = KeGetCurrentThread();
  if ( CurrentThread->PreviousMode )
  {
    v18 = 0;
    if ( a2 > 0xFF )
    {
      if ( (a2 & 7) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v10 = 0x7FFFFFFF0000LL;
      if ( a2 + 24 > 0x7FFFFFFF0000LL || a2 + 24 < a2 )
      {
        MEMORY[0x7FFFFFFF0000] = 0;
      }
      v20 = *(_DWORD *)(a2 + 4);
      LOBYTE(a2) = v20 & 1;
      v18 = (v20 & 2) != 0;
    }
    else
    {
      v10 = 0x7FFFFFFF0000LL;
    }
    if ( (_BYTE)a2 )
    {
      if ( (a1 & 0xF) == 0 )
      {
        if ( a1 < 0x7FFFFFFF0000LL )
        {
          v10 = a1;
        }
        *(_BYTE *)v10 = *(_BYTE *)v10;
        *(_BYTE *)(v10 + 1231) = *(_BYTE *)(v10 + 1231);
        KeTestAlertThread(1);
        if ( v18 && (CurrentThread->ApcState.UserApcPendingAll & 2) != 0 )
        {
          *(_QWORD *)(a4 + 208) = a1;
          *(_QWORD *)(a4 + 352) = a3;
          KiDeliverApc(1, 0LL, a4);
          v19 = 0;
          goto LABEL_25;
        }
        goto LABEL_11;
      }
    }
    else if ( (a1 & 0xF) == 0 )
    {
LABEL_11:
      v11 = KiContinuePreviousModeUser(a1, a3, a4, v6);
      if ( v11 >= 0 )
      {
        v11 = 1;
      }
      v19 = v11;
      goto LABEL_25;
    }
    ExRaiseDatatypeMisalignment();
  }
  if ( a2 > 0xFF )
  {
    LOBYTE(v6) = *(_BYTE *)(a2 + 4) & 1;
  }
  LOBYTE(v17) = 0;
  KeContextToKframes(a4, v5, a1, *(_DWORD *)(a1 + 48), v17);
  if ( (_BYTE)v6 )
  {
    KeTestAlertThread(0);
  }
LABEL_25:
  if ( !CurrentIrql )
  {
    if ( (_DWORD)KiIrqlFlags )
    {
      v13 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(v13 - 2) <= 0xDu )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v16 = (SchedulerAssist[5] & 0xFFFF0001) == 0;
        SchedulerAssist[5] &= 0xFFFF0001;
        if ( v16 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(0LL);
  }
  return v19;
}
