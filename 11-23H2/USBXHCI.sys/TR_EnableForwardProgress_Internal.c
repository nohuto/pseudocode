/*
 * XREFs of TR_EnableForwardProgress_Internal
 * Callers:
 *     Endpoint_UcxEvtEndpointEnableForwardProgress
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_DDD
 *     WPP_RECORDER_SF_DDd
 */

__int64 __fastcall TR_EnableForwardProgress_Internal(_QWORD *a1, ULONG a2)
{
  int v4; // edi
  _MDL *Mdl; // rsi
  __int64 v6; // rdx
  _MDL *v7; // rcx
  _DWORD v9[4]; // [rsp+40h] [rbp-38h] BYREF
  __int64 (__fastcall *v10)(); // [rsp+50h] [rbp-28h]
  __int128 v11; // [rsp+58h] [rbp-20h]

  v4 = (*(__int64 (**)(void))(a1[4] + 48LL))();
  if ( v4 >= 0 )
  {
    Mdl = IoAllocateMdl(0LL, a2, 0, 0, 0LL);
    if ( Mdl )
    {
      v9[3] = 0;
      v6 = a1[9];
      v10 = TR_WdfEvtIoExamineIrpForForwardProgress;
      v11 = 0LL;
      v9[0] = 40;
      v9[1] = 1;
      v9[2] = 2;
      v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *))(WdfFunctions_01023 + 3120))(
             WdfDriverGlobals,
             v6,
             v9);
      if ( v4 >= 0 )
      {
        v7 = (_MDL *)a1[15];
        if ( v7 )
        {
          IoFreeMdl(v7);
        }
        a1[15] = Mdl;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_DDD(
            *(PVOID *)(a1[5] + 72LL),
            4u,
            0xEu,
            0x15u,
            (LPGUID)&WPP_9ff532af533633cb75752ac9b9d63831_Traceguids,
            *(unsigned __int8 *)(a1[6] + 135LL),
            *(_DWORD *)(a1[7] + 144LL),
            a2);
        }
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_DDd(
            *(PVOID *)(a1[5] + 72LL),
            2u,
            0xEu,
            0x14u,
            (LPGUID)&WPP_9ff532af533633cb75752ac9b9d63831_Traceguids,
            *(unsigned __int8 *)(a1[6] + 135LL),
            *(_DWORD *)(a1[7] + 144LL),
            v4);
        }
        IoFreeMdl(Mdl);
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_DD(
          *(PVOID *)(a1[5] + 72LL),
          2u,
          0xEu,
          0x13u,
          (LPGUID)&WPP_9ff532af533633cb75752ac9b9d63831_Traceguids,
          *(unsigned __int8 *)(a1[6] + 135LL),
          *(_DWORD *)(a1[7] + 144LL));
      }
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)v4;
}
