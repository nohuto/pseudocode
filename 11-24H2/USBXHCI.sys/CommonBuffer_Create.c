/*
 * XREFs of CommonBuffer_Create
 * Callers:
 *     Controller_WdfEvtDevicePrepareHardware
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_IsSecureDevice
 *     Counter_CreateCommonBufferInstance
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_q
 *     XilCoreCommonBuffer_Create
 */

__int64 __fastcall CommonBuffer_Create(__int64 a1, char a2, __int64 *a3)
{
  int v6; // eax
  unsigned int v7; // edi
  __int64 v8; // rbx
  int v9; // eax
  char v11[8]; // [rsp+28h] [rbp-58h]
  __int128 v12; // [rsp+30h] [rbp-50h] BYREF
  __int64 v13; // [rsp+40h] [rbp-40h]
  __int128 v14; // [rsp+48h] [rbp-38h] BYREF
  __int128 v15; // [rsp+58h] [rbp-28h]
  __int128 v16; // [rsp+68h] [rbp-18h]
  void *v17; // [rsp+78h] [rbp-8h]
  __int64 v18; // [rsp+B0h] [rbp+30h] BYREF

  v18 = 0LL;
  DWORD1(v14) = 0;
  *(_QWORD *)&v15 = 0LL;
  *((_QWORD *)&v16 + 1) = 0LL;
  v12 = 0LL;
  LODWORD(v13) = 0;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x26 )
    {
      LODWORD(v14) = -1;
    }
    else
    {
      LODWORD(v14) = *(_DWORD *)(WdfStructures + 304);
    }
  }
  else
  {
    LODWORD(v14) = 56;
  }
  *((_QWORD *)&v15 + 1) = 0x100000001LL;
  v17 = off_14006F180;
  *(_QWORD *)&v16 = *(_QWORD *)(a1 + 8);
  *((_QWORD *)&v14 + 1) = CommonBuffer_WdfEvtCleanupCallback;
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int64 *))(WdfFunctions_01033 + 1656))(
         WdfDriverGlobals,
         &v14,
         &v18);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
           WdfDriverGlobals,
           v18,
           off_14006F180);
    *(_QWORD *)v8 = a1;
    *(_BYTE *)(v8 + 80) = a2;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        *(PVOID *)(a1 + 72),
        4u,
        8u,
        0xBu,
        (LPGUID)&WPP_6a5376b16cbf3dbdeb6b8133660a6549_Traceguids,
        v18,
        v12,
        v13,
        (_QWORD)v14);
    }
    KeInitializeSpinLock((PKSPIN_LOCK)(v8 + 48));
    *(_QWORD *)(v8 + 64) = v8 + 56;
    *(_QWORD *)(v8 + 56) = v8 + 56;
    XilCoreCommonBuffer_Create(a1, v8, v8 + 88);
    KeInitializeEvent((PRKEVENT)(v8 + 24), NotificationEvent, 1u);
    if ( !Controller_IsSecureDevice(a1) )
    {
      v17 = 0LL;
      v14 = 0LL;
      v15 = 0LL;
      v16 = 0LL;
      if ( WdfClientVersionHigherThanFramework )
      {
        LODWORD(v14) = (unsigned int)WdfStructureCount <= 0x26 ? -1 : *(_DWORD *)(WdfStructures + 304);
      }
      else
      {
        LODWORD(v14) = 56;
      }
      *(_QWORD *)&v16 = v18;
      *((_QWORD *)&v15 + 1) = 0x100000001LL;
      v13 = 0LL;
      v12 = 0LL;
      if ( WdfClientVersionHigherThanFramework )
      {
        LODWORD(v12) = (unsigned int)WdfStructureCount <= 0x43 ? -1 : *(_DWORD *)(WdfStructures + 536);
      }
      else
      {
        LODWORD(v12) = 24;
      }
      *((_QWORD *)&v12 + 1) = CommonBuffer_RebalanceResourcesWorkItem;
      LOBYTE(v13) = 1;
      v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int128 *, __int64))(WdfFunctions_01033 + 3032))(
             WdfDriverGlobals,
             &v12,
             &v14,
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
          (LPGUID)&WPP_6a5376b16cbf3dbdeb6b8133660a6549_Traceguids,
          *(_QWORD *)v11,
          (_QWORD)v12);
      }
    }
    *(_QWORD *)(v8 + 8) = v8 + 288;
    Counter_CreateCommonBufferInstance((PPCW_INSTANCE *)v8);
    *a3 = v8;
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(
      *(PVOID *)(a1 + 72),
      2u,
      8u,
      0xAu,
      (LPGUID)&WPP_6a5376b16cbf3dbdeb6b8133660a6549_Traceguids,
      v6,
      v12,
      v13,
      (_QWORD)v14);
  }
  return v7;
}
