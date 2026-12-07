/*
 * XREFs of Controller_ConfigureS0IdleSettings
 * Callers:
 *     Controller_WdfEvtDeviceAdd
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Controller_ExecuteDSM
 *     Controller_HwVerifierBreakIfEnabled
 *     Controller_IsRegKeySetToDisableS0Idle
 *     Controller_UpdateIdleTimeout
 *     memset
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dd
 *     WPP_RECORDER_SF_L
 */

void __fastcall Controller_ConfigureS0IdleSettings(_QWORD *a1)
{
  _DWORD *v2; // rsi
  USHORT v3; // r9
  int v4; // eax
  int v5; // eax
  _DWORD *v6; // r12
  __int64 v7; // rdx
  int v8; // eax
  int MessageGuid; // [rsp+20h] [rbp-89h]
  char v10[8]; // [rsp+28h] [rbp-81h]
  char v11[8]; // [rsp+28h] [rbp-81h]
  char v12[8]; // [rsp+30h] [rbp-79h]
  _QWORD v13[10]; // [rsp+40h] [rbp-69h] BYREF
  _QWORD v14[10]; // [rsp+90h] [rbp-19h] BYREF
  int v15; // [rsp+110h] [rbp+67h] BYREF

  v15 = 0;
  memset(v14, 0, 0x44uLL);
  memset(v13, 0, 0x48uLL);
  if ( (a1[42] & 0x100000LL) != 0 )
  {
    v2 = a1 + 58;
    *((_DWORD *)a1 + 116) = 1;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return;
    }
    v3 = 22;
LABEL_4:
    WPP_RECORDER_SF_((PVOID)a1[9], 3u, 4u, v3, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids);
    goto LABEL_25;
  }
  if ( Controller_IsRegKeySetToDisableS0Idle((__int64)a1) )
  {
    v2 = a1 + 58;
    *((_DWORD *)a1 + 116) = 3;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return;
    }
    v3 = 23;
    goto LABEL_4;
  }
  if ( _bittest64(a1 + 42, 0x3Au) )
  {
    Controller_ExecuteDSM(a1, &GUID_DSM_ENABLE_RTD3, 3, 0, 0LL, 0);
  }
  *(_WORD *)v10 = 1;
  LOWORD(MessageGuid) = 72;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, GUID *, _QWORD *, int, _DWORD, _QWORD))(WdfFunctions_01023 + 1048))(
         WdfDriverGlobals,
         *a1,
         &GUID_D3COLD_SUPPORT_INTERFACE,
         v13,
         MessageGuid,
         *(_DWORD *)v10,
         0LL);
  if ( v4 >= 0 )
  {
    if ( v13[5] )
    {
      v5 = ((__int64 (__fastcall *)(_QWORD, __int64, int *))v13[5])(v13[1], 1LL, &v15);
      if ( v5 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v10 = v5;
        WPP_RECORDER_SF_d(
          (PVOID)a1[9],
          3u,
          4u,
          0x19u,
          (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
          *(_QWORD *)v10);
      }
    }
    ((void (__fastcall *)(_QWORD))v13[3])(v13[1]);
    v6 = a1 + 58;
    if ( v15 > 1 )
    {
      *v6 = 0;
      Controller_UpdateIdleTimeout((__int64)a1, 10000);
      v2 = a1 + 58;
      if ( !*v6 )
      {
        memset(v14, 0, 0x48uLL);
        v7 = *a1;
        v14[1] = Controller_EvtPostPoFxRegisterDevice;
        v14[2] = Controller_EvtPrePoFxUnregisterDevice;
        LODWORD(v14[0]) = 72;
        v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01023 + 3400))(
               WdfDriverGlobals,
               v7,
               v14);
        v2 = a1 + 58;
        if ( v8 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            return;
          }
          *(_DWORD *)v10 = v8;
          WPP_RECORDER_SF_d(
            (PVOID)a1[9],
            2u,
            4u,
            0x1Bu,
            (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
            *(_QWORD *)v10);
        }
      }
    }
    else
    {
      *v6 = 2;
      Controller_HwVerifierBreakIfEnabled(
        (__int64)a1,
        0LL,
        0LL,
        0x4000000LL,
        "Wake from Dx in S0 is missing (D3 Cold Interface)",
        0LL,
        0LL);
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return;
      }
      *(_DWORD *)v12 = 1;
      *(_DWORD *)v11 = v15;
      WPP_RECORDER_SF_dd(
        (PVOID)a1[9],
        2u,
        4u,
        0x1Au,
        (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
        *(_QWORD *)v11,
        *(_QWORD *)v12);
      v2 = a1 + 58;
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v10 = v4;
      WPP_RECORDER_SF_d(
        (PVOID)a1[9],
        2u,
        4u,
        0x18u,
        (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
        *(_QWORD *)v10);
    }
    v2 = a1 + 58;
    *((_DWORD *)a1 + 116) = 2;
  }
LABEL_25:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v10 = *v2;
    WPP_RECORDER_SF_L(
      (PVOID)a1[9],
      4u,
      4u,
      0x1Cu,
      (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
      *(_QWORD *)v10);
  }
}
