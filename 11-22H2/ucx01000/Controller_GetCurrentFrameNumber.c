/*
 * XREFs of Controller_GetCurrentFrameNumber @ 0x1C0009B40
 * Callers:
 *     UrbHandler_GetCurrentFrame @ 0x1C0009A40 (UrbHandler_GetCurrentFrame.c)
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x1C0003950 (StateMachineEngine_EventAdd.c)
 *     WPP_RECORDER_SF_d @ 0x1C00143FC (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_dd @ 0x1C0017380 (WPP_RECORDER_SF_dd.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Controller_GetCurrentFrameNumber(__int64 a1, _DWORD *a2)
{
  __int64 v4; // rcx
  unsigned int v5; // edi
  int v6; // esi
  int v8; // ecx
  int v9; // ebp
  KIRQL v10; // al
  KSPIN_LOCK *v11; // rcx
  void *v12; // rdx
  void *v13; // rdx
  KIRQL v14; // al

  v4 = *(_QWORD *)(a1 + 40);
  if ( !*(_QWORD *)(a1 + 72) )
    return 3221225659LL;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 1004));
  if ( *(_BYTE *)(a1 + 1008) )
  {
    v9 = *(_DWORD *)(a1 + 1000);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 1004), 0xFFFFFFFF) == 1 )
    {
      v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 992));
      v11 = (KSPIN_LOCK *)(a1 + 992);
      if ( *(_BYTE *)(a1 + 1009) || v9 != *(_DWORD *)(a1 + 1000) )
      {
        KeReleaseSpinLock(v11, v10);
      }
      else
      {
        *(_BYTE *)(a1 + 1009) = 1;
        KeReleaseSpinLock(v11, v10);
        StateMachineEngine_EventAdd((_QWORD *)(a1 + 504), 0xEBE40031);
      }
    }
    v8 = *(_DWORD *)(a1 + 984);
    *a2 = v8;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = &WPP_930299d70c09358e97b1031e752bd63d_Traceguids;
      LOBYTE(v12) = 4;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        (_DWORD)v12,
        1,
        95,
        (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids,
        v8);
    }
    return 0LL;
  }
  else
  {
    v5 = (*(__int64 (__fastcall **)(__int64))(a1 + 72))(v4);
    *(_DWORD *)(a1 + 984) = *a2;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      v13 = &WPP_930299d70c09358e97b1031e752bd63d_Traceguids;
      LOBYTE(v13) = 5;
      WPP_RECORDER_SF_dd(
        WPP_GLOBAL_Control->DeviceExtension,
        (_DWORD)v13,
        1,
        94,
        (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids,
        *a2,
        v5);
    }
    v6 = *(_DWORD *)(a1 + 1000);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 1004), 0xFFFFFFFF) == 1 )
    {
      v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 992));
      if ( *(_BYTE *)(a1 + 1009) || v6 != *(_DWORD *)(a1 + 1000) )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 992), v14);
      }
      else
      {
        *(_BYTE *)(a1 + 1009) = 1;
        KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 992), v14);
        StateMachineEngine_EventAdd((_QWORD *)(a1 + 504), 0xEBE40031);
      }
    }
    return v5;
  }
}
