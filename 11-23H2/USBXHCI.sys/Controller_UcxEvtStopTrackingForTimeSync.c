/*
 * XREFs of Controller_UcxEvtStopTrackingForTimeSync
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Controller_IsHandlePresentInCollection
 *     Controller_StopTimeTrackingForHandle
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_dqd
 *     WPP_RECORDER_SF_II
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qd
 *     WPP_RECORDER_SF_qq
 */

__int64 __fastcall Controller_UcxEvtStopTrackingForTimeSync(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  __int64 v7; // rdi
  int v8; // r14d
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rsi
  unsigned int v13; // ebx
  __int64 v15; // rax
  __int64 v16; // rcx
  int v17; // eax
  int MessageGuid; // [rsp+20h] [rbp-48h]
  char v19[8]; // [rsp+28h] [rbp-40h]
  __int64 *v20; // [rsp+88h] [rbp+20h] BYREF

  v20 = 0LL;
  v7 = 0LL;
  v8 = (*(char (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01023 + 2240))(WdfDriverGlobals);
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C0065428);
  v12 = v9;
  if ( a4 < 8 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)&v19[4] = 0;
      WPP_RECORDER_SF_II(*(PVOID *)(v9 + 72), v10, v11, 0x125u, MessageGuid);
    }
    v13 = -1073741811;
    goto LABEL_5;
  }
  v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, unsigned __int64, __int64 **, _QWORD))(WdfFunctions_01023 + 2152))(
          WdfDriverGlobals,
          a2,
          a4,
          &v20,
          0LL);
  if ( (v13 & 0x80000000) == 0 )
  {
    if ( !*v20 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(*(PVOID *)(v12 + 72), 2u, 4u, 0x126u, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids);
      }
LABEL_13:
      v13 = -1073741811;
      goto LABEL_5;
    }
    if ( (_BYTE)v8 == 1 )
    {
      v15 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01023 + 2216))(WdfDriverGlobals, a2);
      v7 = v15;
      if ( !v15 )
      {
        v13 = -1073741811;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01023 + 2104))(
                   WdfDriverGlobals,
                   a2,
                   v13);
        }
        WPP_RECORDER_SF_D(
          *(PVOID *)(v12 + 72),
          2u,
          4u,
          0x127u,
          (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
          2229372);
        goto LABEL_5;
      }
      v16 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
                          WdfDriverGlobals,
                          v15,
                          off_1C00653B0)
                      + 24);
      if ( v16 != *v20 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_qq(
            *(PVOID *)(v12 + 72),
            2u,
            4u,
            0x128u,
            (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
            *v20,
            v16);
        }
        goto LABEL_13;
      }
    }
    else
    {
      v7 = *v20;
      if ( !Controller_IsHandlePresentInCollection(v12, *v20) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_q(
            *(PVOID *)(v12 + 72),
            2u,
            4u,
            0x129u,
            (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
            v7);
        }
        goto LABEL_13;
      }
    }
    if ( *(_BYTE *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
                      WdfDriverGlobals,
                      v7,
                      off_1C00653B0)
                  + 48) )
    {
      if ( *(_DWORD *)(v12 + 392) == 1 )
      {
        v17 = Controller_StopTimeTrackingForHandle(v12, v7, 1u);
        v13 = v17;
        if ( v17 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_qd(
              *(PVOID *)(v12 + 72),
              2u,
              4u,
              0x12Bu,
              (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
              v7,
              v17);
          }
          if ( !(_BYTE)v8 )
          {
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01023 + 1664))(WdfDriverGlobals, v7);
          }
        }
      }
      else
      {
        v13 = -1073741436;
      }
    }
    else
    {
      v13 = -1073741811;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01023 + 2104))(
                 WdfDriverGlobals,
                 a2,
                 v13);
      }
      WPP_RECORDER_SF_q(
        *(PVOID *)(v12 + 72),
        2u,
        4u,
        0x12Au,
        (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
        v7);
    }
  }
LABEL_5:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    *(_DWORD *)v19 = v13;
    WPP_RECORDER_SF_dqd(
      *(PVOID *)(v12 + 72),
      5u,
      4u,
      0x12Cu,
      (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
      *(_QWORD *)v19,
      v7,
      v8);
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01023 + 2104))(
           WdfDriverGlobals,
           a2,
           v13);
}
