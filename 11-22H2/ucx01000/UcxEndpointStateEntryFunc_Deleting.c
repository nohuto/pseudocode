/*
 * XREFs of UcxEndpointStateEntryFunc_Deleting @ 0x1C00090D0
 * Callers:
 *     <none>
 * Callees:
 *     Etw_UcxEndpointDelete @ 0x1C0009074 (Etw_UcxEndpointDelete.c)
 *     WPP_RECORDER_SF_q @ 0x1C000992C (WPP_RECORDER_SF_q.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UcxEndpointStateEntryFunc_Deleting(_QWORD *a1)
{
  __int64 v1; // rax
  KSPIN_LOCK *v3; // rdi
  KIRQL v4; // al
  _QWORD *v5; // rdx
  __int64 v6; // r9
  _QWORD *v7; // r8
  KIRQL v8; // al
  __int64 v9; // r8
  _QWORD *v10; // rdx
  int v11; // edx
  __int64 v12; // rax
  __int64 v13; // rcx

  v1 = a1[9];
  if ( *(_BYTE *)(v1 + 401) )
  {
    v3 = (KSPIN_LOCK *)(v1 + 128);
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 128));
    v5 = a1 + 34;
    v6 = a1[34];
    if ( *(_QWORD **)(v6 + 8) != a1 + 34 || (v7 = (_QWORD *)a1[35], (_QWORD *)*v7 != v5) )
LABEL_10:
      __fastfail(3u);
    *v7 = v6;
    *(_QWORD *)(v6 + 8) = v7;
    a1[35] = 0LL;
    *v5 = 0LL;
    KeReleaseSpinLock(v3, v4);
  }
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1[8] + 488LL));
  --*(_DWORD *)(a1[8] + 500LL);
  v9 = a1[24];
  if ( *(_QWORD **)(v9 + 8) != a1 + 24 )
    goto LABEL_10;
  v10 = (_QWORD *)a1[25];
  if ( (_QWORD *)*v10 != a1 + 24 )
    goto LABEL_10;
  *v10 = v9;
  *(_QWORD *)(v9 + 8) = v10;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1[8] + 488LL), v8);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v11) = 4;
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->DeviceExtension,
      v11,
      2,
      10,
      (__int64)&WPP_e67e476125823041822f663b4e7cb804_Traceguids,
      a1[1]);
  }
  v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          a1[1],
          off_1C002AA88);
  Etw_UcxEndpointDelete(v13, v12);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, a1[1]);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(int, int, int, int, __int64), __int64, const char *))(WdfFunctions_01015 + 1648))(
    WdfDriverGlobals,
    a1[1],
    UcxEndpointCreate,
    979LL,
    "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\statemachineucxendpointstateentryfuncs.c");
  return 3957522626LL;
}
