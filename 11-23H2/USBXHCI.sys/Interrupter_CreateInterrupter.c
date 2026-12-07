/*
 * XREFs of Interrupter_CreateInterrupter
 * Callers:
 *     Interrupter_Create
 *     Interrupter_PrepareHardware
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Controller_IsSecureDevice
 *     Counter_CreateInterrupterInstance
 *     DynamicLock_Create
 *     memset
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_qd
 */

__int64 __fastcall Interrupter_CreateInterrupter(
        unsigned __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 *a6,
        unsigned __int64 **a7)
{
  char IsSecureDevice; // al
  __int64 v11; // rdx
  int v12; // r12d
  int v13; // eax
  unsigned int v14; // esi
  USHORT v15; // r9
  __int64 v16; // r13
  int v17; // r8d
  char v18; // al
  unsigned __int64 **v19; // r13
  USHORT v21; // r9
  char v22[8]; // [rsp+28h] [rbp-B9h]
  unsigned __int64 *v23; // [rsp+40h] [rbp-A1h] BYREF
  _BYTE v24[24]; // [rsp+48h] [rbp-99h] BYREF
  __int64 v25; // [rsp+60h] [rbp-81h]
  __int128 v26; // [rsp+68h] [rbp-79h]
  void *v27; // [rsp+78h] [rbp-69h]
  _QWORD v28[20]; // [rsp+80h] [rbp-61h] BYREF
  __int64 v31; // [rsp+148h] [rbp+67h] BYREF

  memset(v28, 0, 0x64uLL);
  memset(&v24[4], 0, 20);
  v31 = 0LL;
  v23 = 0LL;
  if ( a4 || a5 || a7 )
  {
    memset(v28, 0, 0x68uLL);
    LODWORD(v28[0]) = 104;
    v28[3] = Interrupter_WdfEvtInterruptIsr;
    LODWORD(v28[2]) = 2;
    v28[5] = Interrupter_WdfEvtInterruptEnable;
    v28[4] = 0LL;
    v28[6] = Interrupter_WdfEvtInterruptDisable;
    HIDWORD(v28[11]) = 2;
    v28[8] = a4;
    v28[9] = a5;
    IsSecureDevice = Controller_IsSecureDevice(a2);
    v12 = v11 + 1;
    if ( IsSecureDevice )
    {
      v28[7] = Interrupter_WdfEvtInterruptWorkItem;
      if ( *(_BYTE *)(*(_QWORD *)(a2 + 88) + 137LL) == (_BYTE)v11 )
      {
        LOBYTE(v28[11]) = v11 + 1;
      }
    }
    else
    {
      v28[4] = Interrupter_WdfEvtInterruptDpc;
    }
    v27 = off_1C0065310;
    *(_QWORD *)&v24[16] = v11;
    *(_QWORD *)&v24[8] = Interrupter_WdfEvtCleanupCallback;
    *(_QWORD *)v24 = 56LL;
    v26 = 0LL;
    LODWORD(v25) = v11 + 1;
    HIDWORD(v25) = v11 + 1;
    v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, unsigned __int64, _QWORD *, _BYTE *, __int64 *))(WdfFunctions_01023 + 1128))(
            WdfDriverGlobals,
            a1,
            v28,
            v24,
            &v31);
    v14 = v13;
    if ( v13 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return v14;
      }
      v21 = 13;
      goto LABEL_20;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v15 = 14;
LABEL_9:
      WPP_RECORDER_SF_qd(
        *(PVOID *)(a2 + 72),
        4u,
        9u,
        v15,
        (LPGUID)&WPP_c3574465896a327701a0bc1bea5f9696_Traceguids,
        v31,
        a3);
    }
  }
  else
  {
    v27 = off_1C0065310;
    v26 = a1;
    v12 = 1;
    memset(&v24[4], 0, 20);
    *(_DWORD *)v24 = 56;
    v25 = 0x100000001LL;
    v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _BYTE *, __int64 *))(WdfFunctions_01023 + 1656))(
            WdfDriverGlobals,
            v24,
            &v31);
    v14 = v13;
    if ( v13 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return v14;
      }
      v21 = 11;
      goto LABEL_20;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v15 = 12;
      goto LABEL_9;
    }
  }
  v16 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
          WdfDriverGlobals,
          v31,
          off_1C0065310);
  *(_QWORD *)v16 = v31;
  *(_QWORD *)(v16 + 8) = a2;
  *(_DWORD *)(v16 + 32) = a3;
  if ( !Controller_IsSecureDevice(a2) || *(_BYTE *)(*(_QWORD *)(a2 + 88) + 137LL) )
  {
    v17 = 0;
    v18 = 0;
  }
  else
  {
    v17 = v12;
    v18 = v12;
  }
  *(_BYTE *)(v16 + 216) = v18;
  v13 = DynamicLock_Create(v31, *(void **)(a2 + 72), v17, (__int64 *)(v16 + 208));
  v14 = v13;
  if ( v13 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return v14;
    }
    v21 = 15;
    goto LABEL_20;
  }
  Counter_CreateInterrupterInstance(v16);
  *a6 = v16;
  v19 = a7;
  if ( a7 )
  {
    v27 = off_1C0065180;
    memset(v24, 0, sizeof(v24));
    *(_DWORD *)v24 = 56;
    v26 = 0LL;
    LODWORD(v25) = v12;
    HIDWORD(v25) = v12;
    v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _BYTE *, unsigned __int64 **))(WdfFunctions_01023
                                                                                                + 1624))(
            WdfDriverGlobals,
            v31,
            v24,
            &v23);
    v14 = v13;
    if ( v13 >= 0 )
    {
      *v23 = a1;
      v23[1] = a2;
      *v19 = v23;
      return v14;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return v14;
    }
    v21 = 16;
LABEL_20:
    *(_DWORD *)v22 = v13;
    WPP_RECORDER_SF_d(
      *(PVOID *)(a2 + 72),
      2u,
      9u,
      v21,
      (LPGUID)&WPP_c3574465896a327701a0bc1bea5f9696_Traceguids,
      *(_QWORD *)v22);
  }
  return v14;
}
