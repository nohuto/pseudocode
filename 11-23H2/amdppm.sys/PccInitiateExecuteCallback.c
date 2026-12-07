/*
 * XREFs of PccInitiateExecuteCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     ProcLibTraceProcessorSpecificEvent
 *     WPP_RECORDER_SF_dD
 */

void __fastcall PccInitiateExecuteCallback(int a1, void (*a2)(void))
{
  __int64 v3; // rbx
  char v4; // bp
  unsigned __int8 *v5; // rcx
  unsigned int v6; // edi
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  char v11; // bl
  int v12; // [rsp+20h] [rbp-48h]
  int v13; // [rsp+70h] [rbp+8h] BYREF

  if ( a1 >= 0 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2528))(
      WdfDriverGlobals,
      qword_1C0012B18);
    v3 = qword_1C0012558;
    v4 = 0;
    while ( (__int64 *)v3 != &qword_1C0012558 )
    {
      v5 = *(unsigned __int8 **)(v3 + 32);
      *(_DWORD *)(v3 + 20) = *v5;
      v6 = v5[1];
      if ( v6 <= 0x64 )
      {
        if ( !v5[1] )
        {
          v6 = 1;
        }
      }
      else
      {
        v6 = 100;
      }
      if ( v6 != *(_DWORD *)(v3 + 40) )
      {
        v7 = *(_QWORD *)(v3 - 40);
        *(_DWORD *)(v3 + 40) = v6;
        v13 = v6;
        v4 = 1;
        ProcLibTraceProcessorSpecificEvent(
          v7,
          (__int64)&PPM_ETW_PCC_CAP_CHANGE,
          (__int64)&PPM_ETW_PCC_CAP_CHANGE_HV,
          4,
          (__int64)&v13);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_dD(WPP_GLOBAL_Control->AutoLogContext, v8, v9, v10, v12);
        }
      }
      v3 = *(_QWORD *)v3;
    }
    v11 = 0;
    if ( v4 )
    {
      LOBYTE(word_1C0012B2C) = 1;
      if ( !HIBYTE(word_1C0012B2C) )
      {
        HIBYTE(word_1C0012B2C) = 1;
        v11 = 1;
      }
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2536))(
      WdfDriverGlobals,
      qword_1C0012B18);
    if ( v11 )
    {
      IoQueueWorkItem(qword_1C0012B20, (PIO_WORKITEM_ROUTINE)PccCapWorker, CriticalWorkQueue, 0LL);
    }
  }
  if ( a2 )
  {
    a2();
  }
}
