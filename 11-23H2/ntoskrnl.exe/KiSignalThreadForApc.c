/*
 * XREFs of KiSignalThreadForApc
 * Callers:
 *     KeInsertQueueApc
 *     KeRequestTerminationThread
 *     KeTryToInsertQueueApc
 *     KiInsertDeferredPreemptionApc
 *     KiResumeThread
 *     KiSchedulerApc
 *     KiSuspendThread
 * Callees:
 *     HalRequestSoftwareInterrupt
 *     KiSendSoftwareInterrupt
 *     KiSignalThread
 */

char __fastcall KiSignalThreadForApc(struct _KPRCB *a1, __int64 a2, char a3)
{
  _KTHREAD *v3; // rbx
  __int64 v4; // rax
  char v5; // r10
  int v6; // ecx
  signed __int32 v8[10]; // [rsp+0h] [rbp-28h] BYREF

  v3 = *(_KTHREAD **)(a2 + 8);
  LODWORD(v4) = *(char *)(a2 + 80);
  v5 = *(_BYTE *)(a2 + 81);
  if ( (_DWORD)v4 == v3->ApcStateIndex )
  {
    if ( v3 == a1->CurrentThread )
    {
      if ( !v5 )
      {
        v4 = *(_QWORD *)(a2 + 48);
        if ( !v3->WaitBlock[3].SpareLong || !v4 && !v3->SpecialApcDisable )
        {
          v3->ApcState.KernelApcPending = 1;
          if ( !a3 )
          {
            v3->MiscFlags |= 0x40u;
            return v4;
          }
          goto LABEL_19;
        }
      }
    }
    else if ( v5 )
    {
      LOBYTE(v4) = v3->State;
      if ( (_BYTE)v4 == 5 && v3->WaitMode == 1 )
      {
        LOBYTE(v4) = v3->WaitRegister.Flags & 7;
        if ( (_BYTE)v4 != 4 && (_BYTE)v4 != 3 )
        {
          LODWORD(v4) = v3->MiscFlags;
          if ( (v4 & 0x10) != 0 || (v3->ApcState.UserApcPendingAll & 2) != 0 )
          {
            v3->WaitRegister.Flags |= 0x40u;
            LOBYTE(v4) = KiSignalThread(a1, (__int64)v3, 192LL, 0LL);
            if ( (_BYTE)v4 )
            {
              v3->ApcState.UserApcPendingAll |= 2u;
            }
          }
        }
      }
    }
    else
    {
      v3->ApcState.KernelApcPending = 1;
      _InterlockedOr(v8, 0);
      LOBYTE(v4) = v3->State;
      if ( (_BYTE)v4 == 2 )
      {
        v6 = v3->NextProcessor & 0x7FFFFFFF;
        if ( KeGetPcr()->Prcb.Number == v6 )
        {
LABEL_19:
          LOBYTE(v4) = HalRequestSoftwareInterrupt(1);
          return v4;
        }
        LOBYTE(v4) = KiSendSoftwareInterrupt(v6, 1);
      }
      else if ( (_BYTE)v4 == 5
             && !v3->WaitIrql
             && !v3->SpecialApcDisable
             && (!*(_QWORD *)(a2 + 48) || !v3->KernelApcDisable && !v3->ApcState.InProgressFlags) )
      {
        LOBYTE(v4) = KiSignalThread(a1, (__int64)v3, 256LL, 0LL);
        v3->WaitRegister.Flags |= 0x20u;
      }
    }
  }
  return v4;
}
