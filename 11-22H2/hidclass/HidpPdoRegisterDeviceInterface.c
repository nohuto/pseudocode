/*
 * XREFs of HidpPdoRegisterDeviceInterface @ 0x1C0033150
 * Callers:
 *     HidpPdoStartDevice @ 0x1C00338E4 (HidpPdoStartDevice.c)
 *     HidpPdoPnp @ 0x1C0034430 (HidpPdoPnp.c)
 * Callees:
 *     GetCollectionDesc @ 0x1C000C600 (GetCollectionDesc.c)
 *     GetHidclassCollection @ 0x1C000C680 (GetHidclassCollection.c)
 *     WPP_RECORDER_SF_qdqd @ 0x1C000E760 (WPP_RECORDER_SF_qdqd.c)
 *     __security_check_cookie @ 0x1C000F8A0 (__security_check_cookie.c)
 *     TraceLoggingIoRegisterDeviceInterfaceFailed @ 0x1C001EEB0 (TraceLoggingIoRegisterDeviceInterfaceFailed.c)
 *     HidpPdoSetProperties @ 0x1C0033528 (HidpPdoSetProperties.c)
 */

__int64 __fastcall HidpPdoRegisterDeviceInterface(__int64 a1)
{
  __int64 v1; // r15
  __int64 v3; // rdx
  char *HidclassCollection; // r13
  __int64 CollectionDesc; // rax
  int v6; // edx
  _WORD *v7; // r12
  _UNICODE_STRING *p_DestinationString; // r8
  NTSTATUS v9; // eax
  __int64 v10; // rdx
  unsigned __int32 v11; // edi
  NTSTATUS v12; // eax
  _DEVICE_OBJECT *v13; // rcx
  NTSTATUS v14; // eax
  int v15; // r9d
  int v16; // r9d
  __int64 v17; // rax
  int v19; // [rsp+30h] [rbp-78h]
  __int64 v20; // [rsp+38h] [rbp-70h]
  char v21; // [rsp+40h] [rbp-68h]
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
    if ( *((_DWORD *)HidclassCollection + 3) == 2 )
      RtlInitUnicodeString(&DestinationString, L"KBD");
    p_DestinationString = &DestinationString;
    if ( *((_DWORD *)HidclassCollection + 3) != 2 )
      p_DestinationString = 0LL;
    v9 = IoRegisterDeviceInterface(
           *(PDEVICE_OBJECT *)(a1 + 48),
           &InterfaceClassGuid,
           p_DestinationString,
           (PUNICODE_STRING)HidclassCollection + 16);
    v11 = v9;
    if ( v9 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_34;
      v16 = 47;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v10) = 4;
        WPP_RECORDER_SF_qdqd(
          *(_QWORD *)(v1 + 704),
          v10,
          2,
          46,
          (__int64)&WPP_5feebb5cb9d63737f437d96c29e43d9a_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
          *(_DWORD *)(a1 + 8),
          *(_QWORD *)(a1 + 48),
          v9);
      }
      HidpPdoSetProperties(a1);
      v12 = IoSetDeviceInterfaceState((PUNICODE_STRING)HidclassCollection + 16, 1u);
      v11 = v12;
      if ( v12 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_34;
        v16 = 49;
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v10) = 4;
          WPP_RECORDER_SF_qdqd(
            *(_QWORD *)(v1 + 704),
            v10,
            2,
            48,
            (__int64)&WPP_5feebb5cb9d63737f437d96c29e43d9a_Traceguids,
            *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
            *(_DWORD *)(a1 + 8),
            *(_QWORD *)(a1 + 48),
            v12);
        }
        if ( HidP_SysPowerCaps(*((PHIDP_PREPARSED_DATA *)HidclassCollection + 38), &OutputBuffer) < 0
          || !OutputBuffer
          || *v7 == 1 && v7[1] == 13 )
        {
          return 0;
        }
        v13 = *(_DEVICE_OBJECT **)(a1 + 48);
        InterfaceClassGuid = GUID_DEVICE_SYS_BUTTON;
        v14 = IoRegisterDeviceInterface(v13, &InterfaceClassGuid, 0LL, (PUNICODE_STRING)HidclassCollection + 17);
        v11 = v14;
        if ( v14 >= 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v10) = 4;
            WPP_RECORDER_SF_qdqd(
              *(_QWORD *)(v1 + 704),
              v10,
              2,
              50,
              (__int64)&WPP_5feebb5cb9d63737f437d96c29e43d9a_Traceguids,
              *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
              *(_DWORD *)(a1 + 8),
              *(_QWORD *)(a1 + 48),
              v14);
          }
          v11 = IoSetDeviceInterfaceState((PUNICODE_STRING)HidclassCollection + 17, 1u);
          if ( (v11 & 0x80000000) == 0 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v15 = 52;
              LOBYTE(v6) = 4;
LABEL_37:
              WPP_RECORDER_SF_qdqd(
                *(_QWORD *)(v1 + 704),
                v6,
                2,
                v15,
                (__int64)&WPP_5feebb5cb9d63737f437d96c29e43d9a_Traceguids,
                *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
                *(_DWORD *)(a1 + 8),
                *(_QWORD *)(a1 + 48),
                v11);
              return v11;
            }
            return v11;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v16 = 53;
            v10 = *(_QWORD *)(a1 + 64);
            v21 = v11;
            v20 = *(_QWORD *)(a1 + 48);
            v19 = *(_DWORD *)(a1 + 8);
            v17 = *(_QWORD *)(v10 + 32);
LABEL_33:
            LOBYTE(v10) = 2;
            WPP_RECORDER_SF_qdqd(
              *(_QWORD *)(v1 + 704),
              v10,
              2,
              v16,
              (__int64)&WPP_5feebb5cb9d63737f437d96c29e43d9a_Traceguids,
              v17,
              v19,
              v20,
              v21);
          }
LABEL_34:
          TraceLoggingIoRegisterDeviceInterfaceFailed(a1);
          return v11;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_34;
        v16 = 51;
      }
    }
    v21 = v11;
    v20 = *(_QWORD *)(a1 + 48);
    v19 = *(_DWORD *)(a1 + 8);
    v17 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL);
    goto LABEL_33;
  }
  v11 = -1073741438;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v15 = 45;
    LOBYTE(v6) = 2;
    goto LABEL_37;
  }
  return v11;
}
