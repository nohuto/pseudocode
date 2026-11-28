/*
 * XREFs of RootHub_EvtUSBDInterfaceRequest @ 0x1C000D900
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x1C000CF84 (WPP_RECORDER_SF_qq.c)
 *     Ucx_FailDueToVerifierSetting @ 0x1C000E020 (Ucx_FailDueToVerifierSetting.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C000E06C (WPP_RECORDER_SF_qqd.c)
 *     WPP_RECORDER_SF_d @ 0x1C00143FC (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_dd @ 0x1C0017380 (WPP_RECORDER_SF_dd.c)
 *     WPP_RECORDER_SF_ddd @ 0x1C00174A8 (WPP_RECORDER_SF_ddd.c)
 *     UsbDevice_EnableInvalidHandleTracking @ 0x1C001808C (UsbDevice_EnableInvalidHandleTracking.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0022C40 (memset.c)
 */

__int64 __fastcall RootHub_EvtUSBDInterfaceRequest(__int64 a1, __int64 a2, __int16 *a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // r14
  __int16 *v5; // rbx
  __int16 v6; // r15
  __int16 *v7; // rsi
  __int16 v8; // r12
  unsigned __int16 v9; // ax
  int v10; // edx
  __int64 v11; // r13
  int v12; // eax
  int v13; // edx
  unsigned int v14; // edi
  __int64 v15; // rdi
  __int64 v16; // r9
  KSPIN_LOCK *v17; // r14
  KIRQL v18; // al
  __int64 v19; // r13
  _QWORD *v20; // rdx
  __int16 v21; // ax
  bool v22; // zf
  int v24; // r9d
  const char *v25; // [rsp+20h] [rbp-60h]
  __int128 v26; // [rsp+40h] [rbp-40h] BYREF
  __int128 v27; // [rsp+50h] [rbp-30h]
  __int128 v28; // [rsp+60h] [rbp-20h]
  __int64 v29; // [rsp+70h] [rbp-10h]

  v4 = a4;
  LODWORD(v29) = 0;
  v5 = a3;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  if ( !a4 )
    v4 = *(_QWORD *)(*(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015
                                                                                                 + 1616))(
                                   WdfDriverGlobals,
                                   a1,
                                   off_1C002A8E8)
                               + 8)
                   + 8LL);
  v6 = 152;
  if ( (unsigned __int16)*v5 < 0x98u )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_dd(
        WPP_GLOBAL_Control->DeviceExtension,
        2,
        9,
        81,
        (__int64)&WPP_ec6635edf4853059f02d0d31cd140fff_Traceguids,
        152,
        *v5);
    v14 = -1073741789;
    v7 = v5 + 1;
    goto LABEL_25;
  }
  v7 = v5 + 1;
  v8 = 1538;
  v9 = v5[1];
  if ( v9 < 0x602u )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        2,
        9,
        82,
        (__int64)&WPP_ec6635edf4853059f02d0d31cd140fff_Traceguids,
        v9);
    v14 = -1073741637;
    goto LABEL_25;
  }
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, unsigned __int64, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          v4,
          off_1C002A8C0);
  if ( !*((_QWORD *)v5 + 6) )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
LABEL_35:
      v14 = -1073741811;
      goto LABEL_25;
    }
    v24 = 83;
LABEL_40:
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->DeviceExtension,
      v10,
      9,
      v24,
      (__int64)&WPP_ec6635edf4853059f02d0d31cd140fff_Traceguids,
      (char)v5,
      v4);
    goto LABEL_35;
  }
  if ( !*((_DWORD *)v5 + 14) )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_35;
    v24 = 84;
    goto LABEL_40;
  }
  v29 = 0LL;
  *(_QWORD *)&v27 = 0LL;
  *((_QWORD *)&v27 + 1) = 0x100000001LL;
  v26 = 0LL;
  LODWORD(v26) = 56;
  v28 = v4;
  v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, _QWORD))(WdfFunctions_01015 + 1536))(
          WdfDriverGlobals,
          &v26,
          (unsigned int)ExDefaultNonPagedPoolType);
  v14 = v12;
  if ( v12 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v14;
    LOBYTE(v13) = 2;
    WPP_RECORDER_SF_qqd(
      WPP_GLOBAL_Control->DeviceExtension,
      v13,
      9,
      85,
      (__int64)&WPP_ec6635edf4853059f02d0d31cd140fff_Traceguids,
      (char)v5,
      v4,
      v12);
  }
  else
  {
    v25 = "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\roothub.c";
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64))(WdfFunctions_01015 + 1640))(
      WdfDriverGlobals,
      0LL,
      RootHub_USBDInterfaceV1Unregister,
      3518LL);
    memset(0LL, 0, 0x90uLL);
    MEMORY[0] = 1751401557;
    MEMORY[8] = *((_QWORD *)v5 + 6);
    MEMORY[0x10] = *((_DWORD *)v5 + 14);
    MEMORY[4] = *((_DWORD *)v5 + 8);
    MEMORY[0x18] = *((_QWORD *)v5 + 8);
    MEMORY[0x20] = v11;
    MEMORY[0x28] = 0LL;
    MEMORY[0x30] = a1;
    KeInitializeSpinLock((PKSPIN_LOCK)0x70);
    MEMORY[0x80] = 120LL;
    MEMORY[0x78] = 120LL;
    if ( *((_DWORD *)v5 + 18) )
    {
      MEMORY[0x8A] = 1;
      MEMORY[0x48] = *((_DWORD *)v5 + 19);
      MEMORY[0x4C] = *((_DWORD *)v5 + 20);
      MEMORY[0x58] = *((_DWORD *)v5 + 21);
      MEMORY[0x5C] = *((_DWORD *)v5 + 22);
      MEMORY[0x60] = *((_DWORD *)v5 + 23);
    }
    v15 = v11 + 24;
    if ( MEMORY[0x8A] || *(_BYTE *)(*(_QWORD *)v15 + 1017LL) )
      MEMORY[0x8B] = 1;
    if ( MEMORY[0x8A] )
      UsbDevice_EnableInvalidHandleTracking(v11);
    if ( (unsigned __int8)Ucx_FailDueToVerifierSetting(MEMORY[0x48]) )
    {
      g_RandomNumberSeed = 1103515245 * g_RandomNumberSeed + 12345;
      v14 = HIWORD(g_RandomNumberSeed) & 0x7FFF | 0xC0000000;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return v14;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        4,
        9,
        86,
        (__int64)&WPP_ec6635edf4853059f02d0d31cd140fff_Traceguids,
        SBYTE2(g_RandomNumberSeed));
    }
    else
    {
      *((_QWORD *)v5 + 1) = 0LL;
      *((_QWORD *)v5 + 5) = v16;
      *((_QWORD *)v5 + 2) = guard_check_icall_nop;
      *((_QWORD *)v5 + 13) = RootHub_USBDInterfaceV1Unregister;
      *((_QWORD *)v5 + 3) = guard_check_icall_nop;
      *((_QWORD *)v5 + 14) = Xrb_Allocate;
      *((_QWORD *)v5 + 15) = Xrb_SecureIsochAllocate;
      *((_QWORD *)v5 + 16) = Xrb_SelectConfigAllocateAndBuild;
      *((_QWORD *)v5 + 17) = Xrb_SelectInterfaceAllocateAndBuild;
      *((_QWORD *)v5 + 18) = Xrb_Free;
      ObfReferenceObjectWithTag(*(PVOID *)(v16 + 8), (ULONG)RootHub_USBDInterfaceV1Unregister);
      v17 = (KSPIN_LOCK *)(v11 + 440);
      v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v11 + 440));
      v19 = v11 + 448;
      v20 = *(_QWORD **)(v19 + 8);
      if ( *v20 != v19 )
        __fastfail(3u);
      MEMORY[0x40] = *(_QWORD *)(v19 + 8);
      MEMORY[0x38] = v19;
      *v20 = 56LL;
      *(_QWORD *)(v19 + 8) = 56LL;
      KeReleaseSpinLock(v17, v18);
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v15 + 1152LL));
      v21 = *v7;
      if ( (unsigned __int16)*v7 >= 0x603u )
      {
        LODWORD(a3) = 168;
        if ( (unsigned __int16)*v5 < 0xA8u )
          goto LABEL_21;
        v22 = *((_DWORD *)v5 + 18) == 0;
        *((_QWORD *)v5 + 19) = Xrb_SecureIsochAllocate;
        if ( !v22 )
        {
          MEMORY[0x50] = *((_DWORD *)v5 + 40);
          v21 = *v7;
        }
        v8 = 1539;
        v6 = 168;
        if ( (unsigned __int16)v21 >= 0x603u )
        {
LABEL_21:
          LODWORD(a3) = 200;
          if ( (unsigned __int16)*v5 >= 0xC8u )
          {
            *((_QWORD *)v5 + 21) = Xrb_SelectInterfaceWithEndpointOffloadAllocate;
            *((_QWORD *)v5 + 23) = Xrb_AsyncNotificationRequestDuringEndpointOffloadAllocate;
            if ( *((_DWORD *)v5 + 18) )
            {
              MEMORY[0x54] = *((_DWORD *)v5 + 44);
              if ( *((_DWORD *)v5 + 18) )
                MEMORY[0x54] = *((_DWORD *)v5 + 44);
            }
            v8 = 1539;
            v6 = 200;
          }
        }
      }
      *v7 = v8;
      v14 = 0;
      *v5 = v6;
    }
  }
LABEL_25:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_ddd(
      WPP_GLOBAL_Control->DeviceExtension,
      (unsigned __int16)*v5,
      (_DWORD)a3,
      87,
      (_DWORD)v25,
      *v5,
      *v7,
      v14);
  return v14;
}
