/*
 * XREFs of RootHub_EvtControlTxHandler @ 0x1C000A2E0
 * Callers:
 *     <none>
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x1C0003950 (StateMachineEngine_EventAdd.c)
 *     WPP_RECORDER_SF_q @ 0x1C000992C (WPP_RECORDER_SF_q.c)
 *     __security_check_cookie @ 0x1C0013480 (__security_check_cookie.c)
 *     WPP_RECORDER_SF_d @ 0x1C00143FC (WPP_RECORDER_SF_d.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall RootHub_EvtControlTxHandler(__int64 a1, __int64 a2)
{
  char v3; // r15
  unsigned int v4; // r12d
  __int64 v5; // r14
  int v6; // edx
  __int64 v7; // rdi
  __int64 v8; // r13
  int v9; // edx
  char v10; // cl
  int v11; // edi
  int v12; // edi
  KIRQL v13; // al
  KIRQL v14; // al
  _OWORD v15[2]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v16; // [rsp+50h] [rbp-48h]

  v3 = 0;
  v4 = -1073741637;
  v5 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_1C002A910)
                 + 8);
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v5,
         off_1C002A938);
  v8 = *(_QWORD *)(v7 + 176);
  _InterlockedIncrement((volatile signed __int32 *)(v8 + 1004));
  if ( *(_BYTE *)(v8 + 1008) )
  {
    v12 = *(_DWORD *)(v8 + 1000);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 1004), 0xFFFFFFFF) == 1 )
    {
      v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 992));
      if ( *(_BYTE *)(v8 + 1009) || v12 != *(_DWORD *)(v8 + 1000) )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 992), v13);
      }
      else
      {
        *(_BYTE *)(v8 + 1009) = 1;
        KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 992), v13);
        StateMachineEngine_EventAdd((_QWORD *)(v8 + 504), 0xEBE40031);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v6) = 4;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        v6,
        3,
        48,
        (__int64)&WPP_ec6635edf4853059f02d0d31cd140fff_Traceguids,
        187);
    }
    v4 = -1073741810;
    goto LABEL_78;
  }
  v16 = 0LL;
  memset(v15, 0, sizeof(v15));
  LOWORD(v15[0]) = 40;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01015 + 2128))(
    WdfDriverGlobals,
    a2,
    v15);
  v9 = DWORD2(v15[0]);
  v10 = *(_BYTE *)(*((_QWORD *)&v15[0] + 1) + 128LL);
  if ( (v10 & 3) != 0 )
  {
    if ( (v10 & 3) == 3 && (v10 & 0x60) == 0x20 )
    {
      if ( v10 < 0 )
      {
        if ( !*(_BYTE *)(*((_QWORD *)&v15[0] + 1) + 129LL) )
        {
          if ( *(_QWORD *)(v7 + 48) )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
              && LOWORD(WPP_GLOBAL_Control->DeviceType) )
            {
              LOBYTE(v9) = 5;
              WPP_RECORDER_SF_q(
                WPP_GLOBAL_Control->DeviceExtension,
                v9,
                3,
                52,
                (__int64)&WPP_ec6635edf4853059f02d0d31cd140fff_Traceguids,
                SBYTE8(v15[0]));
            }
            (*(void (__fastcall **)(__int64, __int64))(v7 + 48))(v5, a2);
            v3 = 1;
          }
          goto LABEL_12;
        }
        goto LABEL_15;
      }
      if ( *(_BYTE *)(*((_QWORD *)&v15[0] + 1) + 129LL) == 1 )
      {
        if ( *(_QWORD *)(v7 + 32) )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && LOWORD(WPP_GLOBAL_Control->DeviceType) )
          {
            LOBYTE(v9) = 5;
            WPP_RECORDER_SF_q(
              WPP_GLOBAL_Control->DeviceExtension,
              v9,
              3,
              50,
              (__int64)&WPP_ec6635edf4853059f02d0d31cd140fff_Traceguids,
              SBYTE8(v15[0]));
          }
          (*(void (__fastcall **)(__int64, __int64))(v7 + 32))(v5, a2);
          v3 = 1;
        }
        goto LABEL_12;
      }
      if ( *(_BYTE *)(*((_QWORD *)&v15[0] + 1) + 129LL) == 3 )
      {
        if ( *(_QWORD *)(v7 + 64) )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && LOWORD(WPP_GLOBAL_Control->DeviceType) )
          {
            LOBYTE(v9) = 5;
            WPP_RECORDER_SF_q(
              WPP_GLOBAL_Control->DeviceExtension,
              v9,
              3,
              54,
              (__int64)&WPP_ec6635edf4853059f02d0d31cd140fff_Traceguids,
              SBYTE8(v15[0]));
          }
          (*(void (__fastcall **)(__int64, __int64))(v7 + 64))(v5, a2);
          v3 = 1;
        }
        goto LABEL_12;
      }
    }
LABEL_15:
    if ( *(_QWORD *)(v7 + 80) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(v9) = 5;
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->DeviceExtension,
          v9,
          3,
          56,
          (__int64)&WPP_ec6635edf4853059f02d0d31cd140fff_Traceguids,
          SBYTE8(v15[0]));
      }
      (*(void (__fastcall **)(__int64, __int64))(v7 + 80))(v5, a2);
      v3 = 1;
    }
    goto LABEL_12;
  }
  if ( (v10 & 0x60) == 0x20 )
  {
    if ( v10 < 0 )
    {
      if ( *(_BYTE *)(*((_QWORD *)&v15[0] + 1) + 129LL) )
        goto LABEL_15;
      if ( *(_QWORD *)(v7 + 40) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          LOBYTE(v9) = 5;
          WPP_RECORDER_SF_q(
            WPP_GLOBAL_Control->DeviceExtension,
            v9,
            3,
            51,
            (__int64)&WPP_ec6635edf4853059f02d0d31cd140fff_Traceguids,
            SBYTE8(v15[0]));
        }
        (*(void (__fastcall **)(__int64, __int64))(v7 + 40))(v5, a2);
        v3 = 1;
      }
    }
    else if ( *(_BYTE *)(*((_QWORD *)&v15[0] + 1) + 129LL) == 1 )
    {
      if ( *(_QWORD *)(v7 + 24) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          LOBYTE(v9) = 5;
          WPP_RECORDER_SF_q(
            WPP_GLOBAL_Control->DeviceExtension,
            v9,
            3,
            49,
            (__int64)&WPP_ec6635edf4853059f02d0d31cd140fff_Traceguids,
            SBYTE8(v15[0]));
        }
        (*(void (__fastcall **)(__int64, __int64))(v7 + 24))(v5, a2);
        v3 = 1;
      }
    }
    else
    {
      if ( *(_BYTE *)(*((_QWORD *)&v15[0] + 1) + 129LL) != 3 )
        goto LABEL_15;
      if ( *(_QWORD *)(v7 + 56) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          LOBYTE(v9) = 5;
          WPP_RECORDER_SF_q(
            WPP_GLOBAL_Control->DeviceExtension,
            v9,
            3,
            53,
            (__int64)&WPP_ec6635edf4853059f02d0d31cd140fff_Traceguids,
            SBYTE8(v15[0]));
        }
        (*(void (__fastcall **)(__int64, __int64))(v7 + 56))(v5, a2);
        v3 = 1;
      }
    }
  }
  else
  {
    if ( (v10 & 0x60) != 0 || v10 >= 0 || *(_BYTE *)(*((_QWORD *)&v15[0] + 1) + 129LL) != 13 )
      goto LABEL_15;
    if ( *(_QWORD *)(v7 + 72) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(v9) = 5;
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->DeviceExtension,
          v9,
          3,
          55,
          (__int64)&WPP_ec6635edf4853059f02d0d31cd140fff_Traceguids,
          SBYTE8(v15[0]));
      }
      (*(void (__fastcall **)(__int64, __int64))(v7 + 72))(v5, a2);
      v3 = 1;
    }
  }
LABEL_12:
  v11 = *(_DWORD *)(v8 + 1000);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 1004), 0xFFFFFFFF) == 1 )
  {
    v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 992));
    if ( *(_BYTE *)(v8 + 1009) || v11 != *(_DWORD *)(v8 + 1000) )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 992), v14);
    }
    else
    {
      *(_BYTE *)(v8 + 1009) = 1;
      KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 992), v14);
      StateMachineEngine_EventAdd((_QWORD *)(v8 + 504), 0xEBE40031);
    }
  }
  if ( !v3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->DeviceExtension,
        3,
        3,
        57,
        (__int64)&WPP_ec6635edf4853059f02d0d31cd140fff_Traceguids,
        a2);
LABEL_78:
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(WdfDriverGlobals, a2, v4);
  }
}
