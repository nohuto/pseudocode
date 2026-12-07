/*
 * XREFs of InitAcpiThrottleStates
 * Callers:
 *     ProcLibDeviceStart
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Display_PCT_PTC
 *     Display_TSS
 *     InitAcpi1ThrottleStates
 *     InitAcpi3ThrottleStates
 *     ValidateAcpiThrottleStates
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall InitAcpiThrottleStates(__int64 a1)
{
  __int64 v2; // rax
  int inited; // edi
  unsigned int *v4; // rdx
  WPP_TRACE_CONTROL_BLOCK *v5; // r8
  __int64 v6; // r9
  unsigned int v8; // [rsp+40h] [rbp+8h] BYREF

  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    *(_QWORD *)(a1 + 208),
    0LL);
  v2 = *(_QWORD *)(a1 + 280);
  inited = -1073741823;
  if ( (v2 & 0x3000000) != 0 )
  {
    inited = InitAcpi3ThrottleStates(a1);
    if ( inited >= 0 )
    {
      goto LABEL_7;
    }
    *(_QWORD *)(a1 + 280) &= 0xFFFFFFFFFCFFFFFFuLL;
    v2 = *(_QWORD *)(a1 + 280);
  }
  if ( (v2 & 0x300000) == 0 )
  {
    goto LABEL_11;
  }
  inited = InitAcpi1ThrottleStates(a1);
  if ( inited < 0 )
  {
    *(_QWORD *)(a1 + 280) &= 0xFFFFFFFFFFCFFFFFuLL;
    goto LABEL_11;
  }
LABEL_7:
  v4 = *(unsigned int **)(a1 + 504);
  v8 = 0;
  inited = ValidateAcpiThrottleStates((unsigned __int8 *)(a1 + 480), v4, &v8);
  if ( inited >= 0 )
  {
    inited = 0;
    Display_TSS(*(unsigned int **)(a1 + 504));
    Display_PCT_PTC((unsigned __int8 *)(a1 + 480), "_PTC", v5, v6);
  }
  else
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1112), v8);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        (ULONG)3,
        0x12u,
        (LPGUID)&WPP_be6170989df535582dbbacf86aaceb18_Traceguids,
        inited);
    }
  }
LABEL_11:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
    WdfDriverGlobals,
    *(_QWORD *)(a1 + 208));
  return (unsigned int)inited;
}
