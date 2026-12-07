/*
 * XREFs of Controller_ConfigureS0IdleSettings
 * Callers:
 *     Controller_WdfEvtDeviceAdd
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_ExecuteDSM
 *     Controller_HwVerifierBreakIfEnabled
 *     Controller_IsRegKeySetToDisableS0Idle
 *     Controller_UpdateIdleTimeout
 *     memset
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dd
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
  int MessageGuid; // [rsp+20h] [rbp-99h]
  char v10[8]; // [rsp+28h] [rbp-91h]
  char v11[8]; // [rsp+28h] [rbp-91h]
  char v12[8]; // [rsp+30h] [rbp-89h]
  _QWORD v13[12]; // [rsp+40h] [rbp-79h] BYREF
  _QWORD v14[10]; // [rsp+A0h] [rbp-19h] BYREF
  int v15; // [rsp+120h] [rbp+67h] BYREF

  v15 = 0;
  memset(v13, 0, 0x54uLL);
  memset(v14, 0, 0x48uLL);
  if ( (a1[92] & 0x100000LL) != 0 )
  {
    v2 = a1 + 108;
    *((_DWORD *)a1 + 216) = 1;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return;
    }
    v3 = 23;
LABEL_4:
    WPP_RECORDER_SF_((PVOID)a1[9], 3u, 4u, v3, (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids);
    goto LABEL_30;
  }
  if ( Controller_IsRegKeySetToDisableS0Idle((__int64)a1) )
  {
    v2 = a1 + 108;
    *((_DWORD *)a1 + 216) = 3;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return;
    }
    v3 = 24;
    goto LABEL_4;
  }
  if ( _bittest64(a1 + 92, 0x3Au) )
  {
    Controller_ExecuteDSM(a1, &GUID_DSM_ENABLE_RTD3, 3, 0, 0LL, 0);
  }
  *(_WORD *)v10 = 1;
  LOWORD(MessageGuid) = 72;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, GUID *, _QWORD *, int, _DWORD, _QWORD))(WdfFunctions_01033 + 1048))(
         WdfDriverGlobals,
         *a1,
         &GUID_D3COLD_SUPPORT_INTERFACE,
         v14,
         MessageGuid,
         *(_DWORD *)v10,
         0LL);
  if ( v4 >= 0 )
  {
    if ( v14[5] )
    {
      v5 = ((__int64 (__fastcall *)(_QWORD, __int64, int *))v14[5])(v14[1], 1LL, &v15);
      if ( v5 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v10 = v5;
        WPP_RECORDER_SF_d(
          (PVOID)a1[9],
          3u,
          4u,
          0x1Au,
          (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids,
          *(_QWORD *)v10);
      }
    }
    ((void (__fastcall *)(_QWORD))v14[3])(v14[1]);
    v6 = a1 + 108;
    if ( v15 > 1 )
    {
      *v6 = 0;
      Controller_UpdateIdleTimeout((__int64)a1, 10000);
      v2 = a1 + 108;
      if ( !*v6 )
      {
        memset(v13, 0, 0x58uLL);
        if ( WdfClientVersionHigherThanFramework )
        {
          LODWORD(v13[0]) = (unsigned int)WdfStructureCount <= 0x2A ? -1 : *(_DWORD *)(WdfStructures + 336);
        }
        else
        {
          LODWORD(v13[0]) = 88;
        }
        v7 = *a1;
        v13[1] = Controller_EvtPostPoFxRegisterDevice;
        v13[2] = Controller_EvtPrePoFxUnregisterDevice;
        LODWORD(v13[10]) = 0;
        v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01033 + 3400))(
               WdfDriverGlobals,
               v7,
               v13);
        v2 = a1 + 108;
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
            0x1Cu,
            (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids,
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
        0x1Bu,
        (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids,
        *(_QWORD *)v11,
        *(_QWORD *)v12);
      v2 = a1 + 108;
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
        0x19u,
        (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids,
        *(_QWORD *)v10);
    }
    v2 = a1 + 108;
    *((_DWORD *)a1 + 216) = 2;
  }
LABEL_30:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v10 = *v2;
    WPP_RECORDER_SF_d(
      (PVOID)a1[9],
      4u,
      4u,
      0x1Du,
      (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids,
      *(_QWORD *)v10);
  }
}
