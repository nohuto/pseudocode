/*
 * XREFs of ndisCpuHotAddHandler
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisDmaAddCpuNotify@@YAJEKJ@Z
 *     ?ndisPeriodicReceivesAddCpu@@YAXK@Z
 *     ?ndisStackExpansionAddProcessor@@YAXK@Z
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_DD
 */

void __fastcall ndisCpuHotAddHandler(
        PVOID CallbackContext,
        PKE_PROCESSOR_CHANGE_NOTIFY_CONTEXT ChangeContext,
        PNTSTATUS OperationStatus)
{
  KE_PROCESSOR_CHANGE_NOTIFY_STATE State; // ecx
  __int32 v6; // ecx
  KIRQL v7; // cl
  int v8; // eax
  NTSTATUS v9; // edi
  __int64 v10; // [rsp+28h] [rbp-20h]

  State = ChangeContext->State;
  if ( ChangeContext->State )
  {
    v6 = State - 1;
    if ( v6 )
    {
      if ( v6 == 1 )
      {
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_D(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            1u,
            0xEu,
            (LPGUID)&WPP_a280002375d0303e102e31d262e8bddb_Traceguids,
            *OperationStatus);
        }
        ndisDmaAddCpuNotify(v6);
      }
    }
    else
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_D(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          1u,
          0xDu,
          (LPGUID)&WPP_a280002375d0303e102e31d262e8bddb_Traceguids,
          *OperationStatus);
      }
      ndisPeriodicReceivesAddCpu(ChangeContext->NtNumber);
      ndisDmaAddCpuNotify(v7);
      ndisStackExpansionAddProcessor((PVOID)ChangeContext->NtNumber);
    }
  }
  else
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DD(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        1u,
        0xBu,
        (LPGUID)&WPP_a280002375d0303e102e31d262e8bddb_Traceguids,
        *OperationStatus,
        ChangeContext->NtNumber);
    }
    v8 = ndisDmaAddCpuNotify(State);
    v9 = v8;
    if ( v8 < 0 )
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v10) = v8;
        WPP_RECORDER_SF_D(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          1u,
          0xCu,
          (LPGUID)&WPP_a280002375d0303e102e31d262e8bddb_Traceguids,
          v10);
      }
      *OperationStatus = v9;
    }
  }
}
