/*
 * XREFs of Endpoint_UcxEvtEndpointReset
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     ESM_AddEsmEvent
 *     Feature_XCERCNR__private_IsEnabledDeviceUsageNoInline
 *     memset
 *     WPP_RECORDER_SF_ddl
 *     WPP_RECORDER_SF_ddqd
 */

void __fastcall Endpoint_UcxEvtEndpointReset(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rbx
  __int64 *v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // r8
  USHORT v11; // r9
  signed __int32 v12; // eax
  signed __int32 v13; // ett
  int v14; // [rsp+20h] [rbp-38h]

  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a2,
         off_14006F068);
  v7 = v4;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    WPP_RECORDER_SF_ddl(*(PVOID *)(v4 + 88), *(_DWORD *)(v4 + 1384) == 2, v5, v6, v14);
  }
  v8 = (__int64 *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                    WdfDriverGlobals,
                    a3,
                    off_14006EF00);
  memset(v8, 0, 0x70uLL);
  if ( (unsigned int)Feature_XCERCNR__private_IsEnabledDeviceUsageNoInline() )
  {
    _m_prefetchw((const void *)(v7 + 36));
    if ( (_InterlockedOr((volatile signed __int32 *)(v7 + 36), 0) & 1) != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v11 = 60;
LABEL_13:
        WPP_RECORDER_SF_ddqd(*(PVOID *)(v7 + 88), v9, v10, v11, v14);
        goto LABEL_14;
      }
      goto LABEL_14;
    }
  }
  _m_prefetchw((const void *)(v7 + 32));
  v12 = *(_DWORD *)(v7 + 32);
  do
  {
    v13 = v12;
    v12 = _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 32), v12 ^ 0x80, v12);
  }
  while ( v13 != v12 );
  if ( (v12 & 0x80u) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v11 = 61;
      goto LABEL_13;
    }
LABEL_14:
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2104))(
      WdfDriverGlobals,
      a3,
      0LL);
    return;
  }
  *v8 = v7;
  *(_QWORD *)(v7 + 304) = a3;
  *(_DWORD *)(v7 + 312) = 259;
  ESM_AddEsmEvent(v7, 23);
}
