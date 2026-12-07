/*
 * XREFs of HUBFDO_IoctlGetNodeConnectionName
 * Callers:
 *     HUBFDO_EvtIoDeviceControl
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     HUBFDO_IoctlValidateParameters
 *     HUBMISC_GetActivityIdIrp
 *     HUBMISC_GetDeviceInterfacePath
 *     HUBMISC_StripSymbolicNamePrefix
 *     McTemplateK0pqq_EtwWriteTransfer
 *     memmove
 *     memset
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBFDO_IoctlGetNodeConnectionName(__int64 a1, __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 (__fastcall *v5)(PWDF_DRIVER_GLOBALS, __int64); // rax
  int v8; // r14d
  __int64 v9; // rax
  __int64 v10; // rdi
  int DeviceInterfacePath; // ebx
  __int64 i; // r8
  __int64 v13; // rax
  __int64 v14; // rbx
  __int16 *v15; // rax
  size_t v16; // r8
  __int64 v17; // r8
  __int64 v18; // rax
  int ActivityIdIrp; // eax
  __int64 v20; // rcx
  size_t *v21; // r8
  LPGUID MessageGuid; // [rsp+20h] [rbp-58h]
  char v24[8]; // [rsp+28h] [rbp-50h]
  int v25; // [rsp+28h] [rbp-50h]
  void *v26; // [rsp+30h] [rbp-48h] BYREF
  int v27[2]; // [rsp+38h] [rbp-40h] BYREF
  __int128 v28; // [rsp+40h] [rbp-38h] BYREF
  size_t Size[2]; // [rsp+50h] [rbp-28h] BYREF

  v26 = 0LL;
  *(_QWORD *)v27 = 0LL;
  v28 = 0LL;
  v5 = *(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1256);
  Size[0] = 0LL;
  v8 = 0;
  v9 = v5(WdfDriverGlobals, a1);
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          v9,
          off_1C006A198);
  DeviceInterfacePath = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, unsigned __int64, void **, _QWORD))(WdfFunctions_01015 + 2160))(
                          WdfDriverGlobals,
                          a2,
                          a3,
                          &v26,
                          0LL);
  if ( DeviceInterfacePath >= 0 )
  {
    DeviceInterfacePath = HUBFDO_IoctlValidateParameters(v10, 4uLL, a4, v26, 0xAuLL, a3);
    if ( DeviceInterfacePath < 0 )
    {
      goto LABEL_18;
    }
    v8 = *(unsigned __int16 *)v26;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1072))(
      WdfDriverGlobals,
      *(_QWORD *)(v10 + 16));
    for ( i = 0LL; ; i = v14 )
    {
      v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64))(WdfFunctions_01015 + 1080))(
              WdfDriverGlobals,
              *(_QWORD *)(v10 + 16),
              i,
              1LL);
      v14 = v13;
      if ( !v13
        || v13 != *(_QWORD *)(v10 + 2656)
        && *(unsigned __int16 *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015
                                                                                                 + 1616))(
                                   WdfDriverGlobals,
                                   v13,
                                   off_1C006A0F8)
                               + 48) == v8 )
      {
        break;
      }
    }
    if ( v14
      && (*(_DWORD *)(*(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015
                                                                                                  + 1616))(
                                    WdfDriverGlobals,
                                    v14,
                                    off_1C006A0F8)
                                + 24)
                    + 1632LL) & 2) != 0 )
    {
      memset(v26, 0, a3);
      *(_DWORD *)v26 = v8;
      DeviceInterfacePath = HUBMISC_GetDeviceInterfacePath(
                              (__int64)&GUID_DEVINTERFACE_USB_HUB,
                              v14,
                              v27,
                              0LL,
                              *(PVOID *)(v10 + 2520));
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1088))(
        WdfDriverGlobals,
        *(_QWORD *)(v10 + 16));
      if ( DeviceInterfacePath < 0 )
      {
        goto LABEL_18;
      }
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int128 *))(WdfFunctions_01015 + 2472))(
        WdfDriverGlobals,
        *(_QWORD *)v27,
        &v28);
      v15 = HUBMISC_StripSymbolicNamePrefix((unsigned __int16 *)&v28, Size);
      v16 = Size[0];
      *((_DWORD *)v26 + 1) = LODWORD(Size[0]) + 10;
      if ( v16 <= a3 - 8 )
      {
        memmove((char *)v26 + 8, v15, v16);
        v17 = *((unsigned int *)v26 + 1);
LABEL_17:
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2200))(
          WdfDriverGlobals,
          a2,
          v17);
        DeviceInterfacePath = 0;
        goto LABEL_18;
      }
    }
    else
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1088))(
        WdfDriverGlobals,
        *(_QWORD *)(v10 + 16));
      *((_DWORD *)v26 + 1) = 10;
    }
    v17 = 10LL;
    *((_WORD *)v26 + 4) = 0;
    goto LABEL_17;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v25 = DeviceInterfacePath;
    WPP_RECORDER_SF_d(*(PVOID *)(v10 + 2520), 2u, 3u, 0x3Eu, &WPP_cceeec8e0ef43b5c92aa2faf4f909de7_Traceguids, v25);
  }
LABEL_18:
  if ( (unk_1C006DE39 & 4) != 0 )
  {
    *(_OWORD *)Size = 0LL;
    v18 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2280))(WdfDriverGlobals, a2);
    ActivityIdIrp = HUBMISC_GetActivityIdIrp(v18, (__int64)Size);
    if ( (unk_1C006DE39 & 4) != 0 )
    {
      v21 = Size;
      *(_DWORD *)v24 = DeviceInterfacePath;
      LODWORD(MessageGuid) = v8;
      if ( ActivityIdIrp < 0 )
      {
        v21 = 0LL;
      }
      McTemplateK0pqq_EtwWriteTransfer(
        v20,
        &USBHUB3_ETW_EVENT_HUB_IOCTL_USB_GET_NODE_CONNECTION_NAME_COMPLETE,
        (const GUID *)v21,
        *(_QWORD *)(v10 + 248),
        MessageGuid,
        *(_QWORD *)v24);
    }
  }
  if ( *(_QWORD *)v27 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
           WdfDriverGlobals,
           a2,
           (unsigned int)DeviceInterfacePath);
}
