/*
 * XREFs of HalpCmciInitProcessor
 * Callers:
 *     HalpCmciInit
 *     HalpInitializeCmc
 *     HalpMcaResumeProcessorConfig
 * Callees:
 *     HalpCmciPollProcessor
 *     HalpCmciSetProcessorConfig
 *     HalpGetCpuVendor
 *     HalpGetMcaPcrContext
 *     HalpIsCmciImplementedAMD
 *     KiInsertQueueDpc
 *     KiRemoveSystemWorkPriorityKick
 */

void __fastcall HalpCmciInitProcessor(__int64 a1, __int64 a2)
{
  char v4; // si
  unsigned __int8 CurrentIrql; // bp
  __int64 McaPcrContext; // rax
  __int64 v7; // rdi
  _DWORD *SchedulerAssist; // r9
  __int64 v9; // rdx
  unsigned __int8 v10; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v12; // r8
  int v13; // eax
  bool v14; // zf

  v4 = 1;
  if ( HalpGetCpuVendor() == 1 && !HalpIsCmciImplementedAMD() )
  {
    HalpMcaPollForCmc = 1;
    v4 = 0;
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xFuLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 15 )
    {
      LODWORD(v9) = 0x8000;
    }
    else
    {
      v9 = (-1LL << (CurrentIrql + 1)) & 0xFFFC;
    }
    SchedulerAssist[5] |= v9;
  }
  if ( HalpCmciRevertToPolledMode )
  {
    goto LABEL_23;
  }
  if ( *(_BYTE *)(a1 + 48) != 5 )
  {
    HalpMcaPollForCmc = 1;
LABEL_23:
    v4 = 0;
  }
  HalpCmciSetProcessorConfig(a1, v4, a2);
  McaPcrContext = HalpGetMcaPcrContext(a2);
  v7 = McaPcrContext;
  if ( McaPcrContext && v4 )
  {
    *(_DWORD *)(McaPcrContext + 120) = 0;
    *(_BYTE *)(McaPcrContext + 128) = 0;
  }
  if ( (_DWORD)KiIrqlFlags )
  {
    v10 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v10 <= 0xFu && CurrentIrql <= 0xFu && v10 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v12 = CurrentPrcb->SchedulerAssist;
      v13 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v14 = (v13 & v12[5]) == 0;
      v12[5] &= v13;
      if ( v14 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(CurrentIrql);
  if ( v4 && HalpMcaWheaReady )
  {
    if ( KeGetCurrentIrql() > 2u )
    {
      if ( v7 && *(_QWORD *)(v7 + 16) )
      {
        if ( *(_QWORD *)(v7 + 24) )
        {
          KiInsertQueueDpc(v7 + 48, 0LL, 0LL, 0LL, 0);
        }
      }
    }
    else
    {
      HalpCmciPollProcessor(a2);
    }
  }
}
