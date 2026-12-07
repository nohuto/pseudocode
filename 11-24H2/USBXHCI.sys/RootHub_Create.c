/*
 * XREFs of RootHub_Create
 * Callers:
 *     Controller_WdfEvtDeviceAdd
 * Callees:
 *     _guard_dispatch_icall
 *     memset
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_qq
 */

__int64 __fastcall RootHub_Create(__int64 a1, __int64 a2, __int64 **a3)
{
  __int64 v5; // rdx
  int v6; // edi
  __int64 *v7; // rbx
  _QWORD v9[6]; // [rsp+48h] [rbp-C0h] BYREF
  void *v10; // [rsp+78h] [rbp-90h]
  _QWORD v11[20]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v12; // [rsp+148h] [rbp+40h] BYREF

  v12 = 0LL;
  HIDWORD(v9[0]) = 0;
  memset(v11, 0, sizeof(v11));
  v11[1] = RootHub_UcxEvtClearHubFeature;
  v11[0] = 0x1000000A0LL;
  v11[2] = RootHub_UcxEvtClearPortFeature;
  v11[3] = RootHub_UcxEvtGetHubStatus;
  v11[4] = RootHub_UcxEvtGetPortStatus;
  v11[5] = RootHub_UcxEvtSetHubFeature;
  v11[6] = RootHub_UcxEvtSetPortFeature;
  v11[7] = RootHub_UcxEvtGetPortErrorCount;
  v11[9] = RootHub_UcxEvtInterruptTransfer;
  v11[10] = RootHub_UcxEvtGetInfo;
  v11[11] = RootHub_UcxEvtGet20PortInfo;
  v11[12] = RootHub_UcxEvtGet30PortInfo;
  memset(&v11[13], 0, 56);
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x26 )
    {
      LODWORD(v11[13]) = -1;
    }
    else
    {
      LODWORD(v11[13]) = *(_DWORD *)(WdfStructures + 304);
    }
  }
  else
  {
    LODWORD(v11[13]) = 56;
  }
  v11[19] = off_14006EF00;
  v11[16] = 0x100000001LL;
  v10 = 0LL;
  memset(v9, 0, sizeof(v9));
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x26 )
    {
      LODWORD(v9[0]) = -1;
    }
    else
    {
      LODWORD(v9[0]) = *(_DWORD *)(WdfStructures + 304);
    }
  }
  else
  {
    LODWORD(v9[0]) = 56;
  }
  v5 = *(_QWORD *)(a2 + 8);
  v10 = off_14006F130;
  v9[3] = 0x100000001LL;
  v6 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD *, _QWORD *, __int64 *))qword_14006FE08)(
         UcxDriverGlobals,
         v5,
         v11,
         v9,
         &v12);
  if ( v6 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(
        *(PVOID *)(a2 + 72),
        2u,
        0xBu,
        0xBu,
        (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
        v6);
    }
  }
  else
  {
    v7 = (__int64 *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                      WdfDriverGlobals,
                      v12,
                      off_14006F130);
    *v7 = v12;
    v7[1] = a2;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qq(
        *(PVOID *)(a2 + 72),
        4u,
        0xBu,
        0xAu,
        (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
        v12,
        v7);
    }
    *a3 = v7;
  }
  return (unsigned int)v6;
}
