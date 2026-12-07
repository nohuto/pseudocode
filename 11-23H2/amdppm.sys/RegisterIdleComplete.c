/*
 * XREFs of RegisterIdleComplete
 * Callers:
 *     RegisterHvLpiStates
 *     RegisterKernelIdleStates
 *     RegisterVmIdleStates
 * Callees:
 *     PepRegisterSpmSettings
 *     RegisterKernelCoordinatedLpiStates
 *     RegisterKernelCoordinatedStates
 *     RegisterKernelPlatformStates
 *     WPP_RECORDER_SF_
 */

void __fastcall RegisterIdleComplete(__int64 a1)
{
  __int64 v2; // rax
  _IO_WORKITEM *WorkItem; // rax

  if ( ++dword_1C0012B28 == dword_1C00124D4 )
  {
    IoWorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)a1);
    if ( IoWorkItem )
    {
      v2 = *(_QWORD *)(a1 + 280);
      if ( (v2 & 0xE0000000000LL) != 0 )
      {
        RegisterKernelCoordinatedLpiStates(a1);
      }
      else if ( (v2 & 0x200000200LL) != 0 )
      {
        RegisterKernelCoordinatedStates(a1);
        if ( !qword_1C0012B58 )
        {
          RegisterKernelPlatformStates(a1);
        }
      }
      PepRegisterSpmSettings(a1);
      WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)a1);
      if ( WorkItem )
      {
        IoQueueWorkItem(WorkItem, PepRegisterBootVetoes, CriticalWorkQueue, WorkItem);
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)4,
        0x11u,
        (LPGUID)&WPP_9a67812f3be535b726a3611c121e2d7f_Traceguids);
    }
  }
}
