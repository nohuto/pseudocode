/*
 * XREFs of Controller_TimeSyncStartTrackingWorker
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Controller_DetectFrameMicroframeBoundary
 *     DynamicLock_Acquire
 *     DynamicLock_Release
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall Controller_TimeSyncStartTrackingWorker(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rdi
  int v3; // r14d
  _QWORD *v4; // rsi
  _QWORD *v5; // rbx
  __int64 v6; // rax
  __int64 v7; // r8
  __int64 v8; // rbp
  __int64 v9; // rcx
  __int64 v11; // [rsp+28h] [rbp-10h]

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01023 + 3048))(WdfDriverGlobals, a1);
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
         WdfDriverGlobals,
         v1,
         off_1C0065428);
  v3 = Controller_DetectFrameMicroframeBoundary(v2);
  DynamicLock_Acquire(*(_QWORD *)(v2 + 672));
  v4 = (_QWORD *)(v2 + 696);
  while ( 1 )
  {
    v5 = (_QWORD *)*v4;
    if ( (_QWORD *)*v4 == v4 )
    {
      break;
    }
    if ( (_QWORD *)v5[1] != v4 || (v6 = *v5, *(_QWORD **)(*v5 + 8LL) != v5) )
    {
      __fastfail(3u);
    }
    *v4 = v6;
    *(_QWORD *)(v6 + 8) = v4;
    if ( v3 < 0 )
    {
      goto LABEL_9;
    }
    v7 = v5[2];
    *((_BYTE *)v5 + 48) = 1;
    v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01023 + 120))(
           WdfDriverGlobals,
           *(_QWORD *)(v2 + 688),
           v7);
    if ( v3 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v11) = v3;
        WPP_RECORDER_SF_d(
          *(PVOID *)(v2 + 72),
          2u,
          4u,
          0x11Bu,
          (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
          v11);
      }
LABEL_9:
      v8 = 0LL;
      goto LABEL_10;
    }
    v8 = 9LL;
LABEL_10:
    DynamicLock_Release(*(_QWORD *)(v2 + 672));
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, __int64))(WdfFunctions_01023 + 2120))(
      WdfDriverGlobals,
      v5[4],
      (unsigned int)v3,
      v8);
    DynamicLock_Acquire(*(_QWORD *)(v2 + 672));
  }
  v9 = *(_QWORD *)(v2 + 672);
  *(_BYTE *)(v2 + 720) = 0;
  return DynamicLock_Release(v9);
}
