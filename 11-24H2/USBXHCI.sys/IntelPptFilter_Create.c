/*
 * XREFs of IntelPptFilter_Create
 * Callers:
 *     Controller_WdfEvtDeviceAdd
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall IntelPptFilter_Create(__int64 a1, __int64 a2, __int64 *a3)
{
  int v5; // edi
  __int64 v6; // rbx
  __int128 v8; // [rsp+30h] [rbp-40h] BYREF
  void (__fastcall *v9)(__int64); // [rsp+40h] [rbp-30h]
  int v10; // [rsp+48h] [rbp-28h]
  int v11; // [rsp+4Ch] [rbp-24h]
  __int64 v12; // [rsp+50h] [rbp-20h]
  __int64 v13; // [rsp+58h] [rbp-18h]
  void *v14; // [rsp+60h] [rbp-10h]
  __int64 v15; // [rsp+90h] [rbp+20h] BYREF

  v15 = 0LL;
  *(_QWORD *)((char *)&v8 + 4) = 0LL;
  HIDWORD(v8) = 0;
  v13 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x26 )
    {
      LODWORD(v8) = -1;
    }
    else
    {
      LODWORD(v8) = *(_DWORD *)(WdfStructures + 304);
    }
  }
  else
  {
    LODWORD(v8) = 56;
  }
  v12 = a1;
  v10 = 1;
  v11 = 1;
  v14 = off_14006EF28;
  v9 = IntelPptFilter_EvtDestoryCallback;
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int64 *))(WdfFunctions_01033 + 1656))(
         WdfDriverGlobals,
         &v8,
         &v15);
  if ( v5 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(
        *(PVOID *)(a2 + 72),
        2u,
        0x10u,
        0xBu,
        (LPGUID)&WPP_764ce9235b4f3d5b1221ba1dce81883d_Traceguids,
        v5,
        v8);
    }
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
           WdfDriverGlobals,
           v15,
           off_14006EF28);
    *(_QWORD *)v6 = v15;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      WPP_RECORDER_SF_q(
        *(PVOID *)(a2 + 72),
        5u,
        0x10u,
        0xAu,
        (LPGUID)&WPP_764ce9235b4f3d5b1221ba1dce81883d_Traceguids,
        v15,
        v8);
    }
    *(_QWORD *)(v6 + 8) = a2;
    *(_DWORD *)(v6 + 48) = 0;
    KeInitializeSpinLock((PKSPIN_LOCK)(v6 + 40));
    *a3 = v6;
    *(_QWORD *)(v6 + 24) = IntelPptFilter_FilterCommandCompletion;
    *(_QWORD *)(v6 + 16) = IntelPptFilter_FilterCommand;
    *(_QWORD *)(v6 + 32) = IntelPptFilter_ControllerResetPostReset;
    *(_QWORD *)(v6 + 56) = MmLockPagableDataSection(IntelPptFilter_FilterCommand);
  }
  return (unsigned int)v5;
}
