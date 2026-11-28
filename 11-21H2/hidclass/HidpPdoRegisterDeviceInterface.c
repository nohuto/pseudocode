/*
 * XREFs of HidpPdoRegisterDeviceInterface @ 0x1C003338C
 * Callers:
 *     HidpPdoStartDevice @ 0x1C0033D68 (HidpPdoStartDevice.c)
 *     HidpPdoPnp @ 0x1C0034620 (HidpPdoPnp.c)
 * Callees:
 *     GetCollectionDesc @ 0x1C000B290 (GetCollectionDesc.c)
 *     GetHidclassCollection @ 0x1C000B310 (GetHidclassCollection.c)
 *     WPP_RECORDER_SF_qdqd @ 0x1C000E790 (WPP_RECORDER_SF_qdqd.c)
 *     __security_check_cookie @ 0x1C000F8D0 (__security_check_cookie.c)
 *     TraceLoggingIoRegisterDeviceInterfaceFailed @ 0x1C001E734 (TraceLoggingIoRegisterDeviceInterfaceFailed.c)
 *     HidpPdoSetProperties @ 0x1C00339B4 (HidpPdoSetProperties.c)
 */

__int64 __fastcall HidpPdoRegisterDeviceInterface(__int64 a1)
{
  __int64 v1; // r15
  __int64 v3; // rdx
  char *HidclassCollection; // rbp
  __int64 CollectionDesc; // rax
  int v6; // edx
  _WORD *v7; // r12
  int v8; // ecx
  _UNICODE_STRING *p_DestinationString; // r8
  NTSTATUS v10; // ebx
  int v11; // edx
  __int64 v12; // rcx
  NTSTATUS v13; // eax
  int v14; // edx
  _DEVICE_OBJECT *v15; // rcx
  NTSTATUS v16; // eax
  int v17; // edx
  NTSTATUS v18; // eax
  int v19; // edx
  ULONG OutputBuffer; // [rsp+50h] [rbp-58h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-50h] BYREF
  GUID InterfaceClassGuid; // [rsp+68h] [rbp-40h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  v3 = *(unsigned int *)(a1 + 8);
  OutputBuffer = 0;
  DestinationString = 0LL;
  HidclassCollection = GetHidclassCollection(v1 + 32, v3);
  CollectionDesc = GetCollectionDesc(v1 + 32, *(_DWORD *)(a1 + 8));
  v7 = (_WORD *)CollectionDesc;
  if ( HidclassCollection && CollectionDesc )
  {
    InterfaceClassGuid = GUID_DEVINTERFACE_HID;
    v8 = *((_DWORD *)HidclassCollection + 3);
    if ( v8 == 2 )
    {
      RtlInitUnicodeString(&DestinationString, L"KBD");
      v8 = *((_DWORD *)HidclassCollection + 3);
    }
    p_DestinationString = &DestinationString;
    if ( v8 != 2 )
      p_DestinationString = 0LL;
    v10 = IoRegisterDeviceInterface(
            *(PDEVICE_OBJECT *)(a1 + 48),
            &InterfaceClassGuid,
            p_DestinationString,
            (PUNICODE_STRING)HidclassCollection + 16);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v11 = 2;
      if ( v10 >= 0 )
        v11 = 4;
      WPP_RECORDER_SF_qdqd(
        *(_QWORD *)(v1 + 704),
        v11,
        2,
        46,
        (__int64)&WPP_50d10288d9d638b50026fcb920e5c824_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
        *(_DWORD *)(a1 + 8),
        *(_QWORD *)(a1 + 48),
        v10);
    }
    v12 = a1;
    if ( v10 < 0 )
      goto LABEL_12;
    HidpPdoSetProperties(a1);
    v13 = IoSetDeviceInterfaceState((PUNICODE_STRING)HidclassCollection + 16, 1u);
    v10 = v13;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v14 = 2;
      if ( v13 >= 0 )
        v14 = 4;
      WPP_RECORDER_SF_qdqd(
        *(_QWORD *)(v1 + 704),
        v14,
        2,
        47,
        (__int64)&WPP_50d10288d9d638b50026fcb920e5c824_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
        *(_DWORD *)(a1 + 8),
        *(_QWORD *)(a1 + 48),
        v13);
    }
    if ( v10 < 0 )
      goto LABEL_18;
    if ( HidP_SysPowerCaps(*((PHIDP_PREPARSED_DATA *)HidclassCollection + 38), &OutputBuffer) < 0
      || !OutputBuffer
      || *v7 == 1 && v7[1] == 13 )
    {
      return 0;
    }
    v15 = *(_DEVICE_OBJECT **)(a1 + 48);
    InterfaceClassGuid = GUID_DEVICE_SYS_BUTTON;
    v16 = IoRegisterDeviceInterface(v15, &InterfaceClassGuid, 0LL, (PUNICODE_STRING)HidclassCollection + 17);
    v10 = v16;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v17 = 2;
      if ( v16 >= 0 )
        v17 = 4;
      WPP_RECORDER_SF_qdqd(
        *(_QWORD *)(v1 + 704),
        v17,
        2,
        48,
        (__int64)&WPP_50d10288d9d638b50026fcb920e5c824_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
        *(_DWORD *)(a1 + 8),
        *(_QWORD *)(a1 + 48),
        v16);
    }
    if ( v10 < 0 )
      goto LABEL_18;
    v18 = IoSetDeviceInterfaceState((PUNICODE_STRING)HidclassCollection + 17, 1u);
    v10 = v18;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v19 = 2;
      if ( v18 >= 0 )
        v19 = 4;
      WPP_RECORDER_SF_qdqd(
        *(_QWORD *)(v1 + 704),
        v19,
        2,
        49,
        (__int64)&WPP_50d10288d9d638b50026fcb920e5c824_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
        *(_DWORD *)(a1 + 8),
        *(_QWORD *)(a1 + 48),
        v18);
    }
    if ( v10 < 0 )
    {
LABEL_18:
      v12 = a1;
LABEL_12:
      TraceLoggingIoRegisterDeviceInterfaceFailed(v12);
    }
  }
  else
  {
    v10 = -1073741438;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v6) = 2;
      WPP_RECORDER_SF_qdqd(
        *(_QWORD *)(v1 + 704),
        v6,
        2,
        45,
        (__int64)&WPP_50d10288d9d638b50026fcb920e5c824_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
        *(_DWORD *)(a1 + 8),
        *(_QWORD *)(a1 + 48),
        130);
    }
  }
  return (unsigned int)v10;
}
