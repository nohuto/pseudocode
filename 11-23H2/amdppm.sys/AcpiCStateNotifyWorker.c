/*
 * XREFs of AcpiCStateNotifyWorker
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     FireWmiEvent
 *     InitAcpi2CStates
 *     InitAcpiIdleDomain
 *     PepNotifyReportCStates
 *     ProcLibTraceProcessorSpecificEvent
 *     UpdateKernelPlatformStates
 *     WPP_RECORDER_SF_
 */

void __fastcall AcpiCStateNotifyWorker(__int64 a1, _IO_WORKITEM *a2)
{
  unsigned int *v3; // rbx
  unsigned int *v4; // rsi
  void *v5; // rbp
  void *v6; // r15
  char v7; // r13
  __int64 v8; // rdi
  _QWORD *v9; // r14
  char *Pool2; // rax
  int inited; // eax
  int v12; // eax
  unsigned int *v13; // [rsp+70h] [rbp+8h] BYREF
  unsigned int *v14; // [rsp+78h] [rbp+10h] BYREF

  v14 = 0LL;
  v3 = 0LL;
  v13 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0;
  if ( a2 )
  {
    IoFreeWorkItem(a2);
  }
  v8 = *(_QWORD *)(a1 + 64);
  if ( (*(_DWORD *)(v8 + 280) & 0x7F070) != 0 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2504))(
      WdfDriverGlobals,
      *(_QWORD *)(v8 + 208),
      0LL);
    v7 = 1;
    if ( (int)InitAcpi2CStates(v8, &v13) >= 0 )
    {
      v3 = v13;
      inited = InitAcpiIdleDomain(v8, &v14, (__int64)v13);
      v4 = v14;
      if ( inited < 0 )
      {
        v4 = 0LL;
      }
    }
    else
    {
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, (ULONG)1919119952);
      v3 = (unsigned int *)Pool2;
      v9 = (_QWORD *)(v8 + 208);
      if ( !Pool2 )
      {
        goto LABEL_16;
      }
      *(_DWORD *)Pool2 = 1;
      *(_OWORD *)(Pool2 + 4) = 0LL;
      Pool2[4] = 127;
      Pool2[16] = 1;
      *((_WORD *)Pool2 + 9) = 0;
      *((_DWORD *)Pool2 + 5) = 0;
    }
    v6 = *(void **)(v8 + 528);
    v12 = *(_DWORD *)(v8 + 280);
    v5 = *(void **)(v8 + 536);
    *(_QWORD *)(v8 + 528) = v3;
    v3 = 0LL;
    *(_QWORD *)(v8 + 536) = v4;
    if ( (v12 & 0x300) != 0 )
    {
      PepNotifyReportCStates(v8);
    }
    ((void (__fastcall *)(__int64))qword_1C00129E8)(v8);
    v9 = (_QWORD *)(v8 + 208);
    if ( (*(_DWORD *)(v8 + 280) & 0x200LL) != 0 )
    {
      UpdateKernelPlatformStates(v8, 1);
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)1,
        0x57u,
        (LPGUID)&WPP_8ce74bd36e8a3de55b0fe4d3e246537d_Traceguids);
    }
    v9 = (_QWORD *)(v8 + 208);
  }
LABEL_16:
  ProcLibTraceProcessorSpecificEvent(v8, (__int64)&PPM_ETW_NOTIFY_81, (__int64)&PPM_ETW_NOTIFY_81_HV, 0, 0LL);
  FireWmiEvent((_QWORD *)(v8 + 680), 0LL);
  if ( v7 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, *v9);
  }
  if ( v6 )
  {
    ExFreePoolWithTag(v6, (ULONG)1919119952);
  }
  if ( v5 )
  {
    ExFreePoolWithTag(v5, (ULONG)1919119952);
  }
  if ( v3 )
  {
    ExFreePoolWithTag(v3, (ULONG)1919119952);
  }
}
