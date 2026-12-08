/*
 * XREFs of UsbDevice_ControllerGone
 * Callers:
 *     Controller_InitiateRecovery
 * Callees:
 *     _guard_dispatch_icall
 *     ESM_AddEsmEvent
 *     Feature_XCERCNR__private_IsEnabledDeviceUsageNoInline
 *     UsbDevice_QueueConfigureEndpointEvent
 */

void __fastcall UsbDevice_ControllerGone(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbp
  __int64 *v5; // rsi
  unsigned int v7; // r15d
  __int64 v8; // r14
  __int64 v9; // rdi
  __int64 v10; // rax
  __int64 v11; // rdx

  v4 = 0LL;
  v5 = (__int64 *)(a1 + 184);
  v7 = -1073741595;
  v8 = 31LL;
  do
  {
    v9 = *v5;
    if ( *v5 )
    {
      if ( (unsigned int)Feature_XCERCNR__private_IsEnabledDeviceUsageNoInline() )
      {
        _InterlockedOr((volatile signed __int32 *)(v9 + 36), 1u);
      }
      ESM_AddEsmEvent(v9, 19);
    }
    ++v5;
    --v8;
  }
  while ( v8 );
  v10 = *(_QWORD *)(a1 + 432);
  if ( v10 )
  {
    *(_QWORD *)(a1 + 432) = 0LL;
    v4 = v10;
    v7 = *(_BYTE *)(a1 + 440) == 0 ? 0xC00000E5 : 0;
  }
  if ( *(_QWORD *)(a1 + 448) )
  {
    v11 = 1LL;
    if ( *(int *)(a1 + 456) < 0 )
    {
      v11 = 2LL;
    }
    UsbDevice_QueueConfigureEndpointEvent(a1, v11, a3, a4);
  }
  if ( v4 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64))(WdfFunctions_01033 + 2104))(
      WdfDriverGlobals,
      v4,
      v7,
      a4);
  }
}
