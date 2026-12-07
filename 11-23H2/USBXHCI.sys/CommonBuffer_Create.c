/*
 * XREFs of CommonBuffer_Create
 * Callers:
 *     Controller_WdfEvtDevicePrepareHardware
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Controller_IsSecureDevice
 *     Counter_CreateCommonBufferInstance
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_q
 *     XilCoreCommonBuffer_Create
 */

__int64 __fastcall CommonBuffer_Create(__int64 a1, char a2, __int64 *a3)
{
  int v6; // eax
  unsigned int v7; // esi
  __int64 v8; // rbx
  int v9; // eax
  char v11[8]; // [rsp+28h] [rbp-58h]
  int v12; // [rsp+28h] [rbp-58h]
  __int128 v13; // [rsp+30h] [rbp-50h] BYREF
  __int64 v14; // [rsp+40h] [rbp-40h]
  __int128 v15; // [rsp+48h] [rbp-38h] BYREF
  __int64 v16; // [rsp+58h] [rbp-28h]
  __int64 v17; // [rsp+60h] [rbp-20h]
  __int128 v18; // [rsp+68h] [rbp-18h]
  void *v19; // [rsp+78h] [rbp-8h]
  unsigned __int64 v20; // [rsp+B0h] [rbp+30h] BYREF

  *(_QWORD *)&v15 = 56LL;
  LODWORD(v14) = 0;
  v20 = 0LL;
  v16 = 0LL;
  v17 = 0x100000001LL;
  v19 = off_1C0065298;
  v18 = *(unsigned __int64 *)(a1 + 8);
  *((_QWORD *)&v15 + 1) = CommonBuffer_WdfEvtCleanupCallback;
  v13 = 0LL;
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, unsigned __int64 *))(WdfFunctions_01023 + 1656))(
         WdfDriverGlobals,
         &v15,
         &v20);
  v7 = v6;
  if ( v6 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = v6;
      WPP_RECORDER_SF_d(
        *(PVOID *)(a1 + 72),
        2u,
        8u,
        0xAu,
        (LPGUID)&WPP_d7539c7ae1ee350478bc8f7c9543b560_Traceguids,
        v12);
    }
  }
  else
  {
    v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, unsigned __int64, void *))(WdfFunctions_01023 + 1616))(
           WdfDriverGlobals,
           v20,
           off_1C0065298);
    *(_QWORD *)v8 = a1;
    *(_BYTE *)(v8 + 80) = a2;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        *(PVOID *)(a1 + 72),
        4u,
        8u,
        0xBu,
        (LPGUID)&WPP_d7539c7ae1ee350478bc8f7c9543b560_Traceguids,
        v20);
    }
    KeInitializeSpinLock((PKSPIN_LOCK)(v8 + 48));
    *(_QWORD *)(v8 + 64) = v8 + 56;
    *(_QWORD *)(v8 + 56) = v8 + 56;
    XilCoreCommonBuffer_Create(a1, v8, v8 + 88);
    KeInitializeEvent((PRKEVENT)(v8 + 24), NotificationEvent, 1u);
    if ( !Controller_IsSecureDevice(a1) )
    {
      v19 = 0LL;
      *(_QWORD *)&v13 = 24LL;
      v16 = 0LL;
      v17 = 0x100000001LL;
      v18 = v20;
      v14 = 1LL;
      *((_QWORD *)&v13 + 1) = CommonBuffer_RebalanceResourcesWorkItem;
      v15 = 0LL;
      LODWORD(v15) = 56;
      v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int128 *, __int64))(WdfFunctions_01023 + 3032))(
             WdfDriverGlobals,
             &v13,
             &v15,
             v8 + 72);
      v7 = v9;
      if ( v9 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v11 = v9;
        WPP_RECORDER_SF_d(
          *(PVOID *)(a1 + 72),
          2u,
          8u,
          0xCu,
          (LPGUID)&WPP_d7539c7ae1ee350478bc8f7c9543b560_Traceguids,
          *(_QWORD *)v11);
      }
    }
    *(_QWORD *)(v8 + 8) = v8 + 288;
    Counter_CreateCommonBufferInstance((PPCW_INSTANCE *)v8);
    *a3 = v8;
  }
  return v7;
}
