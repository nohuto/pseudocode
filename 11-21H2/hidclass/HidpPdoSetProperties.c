/*
 * XREFs of HidpPdoSetProperties @ 0x1C00339B4
 * Callers:
 *     HidpPdoRegisterDeviceInterface @ 0x1C003338C (HidpPdoRegisterDeviceInterface.c)
 * Callees:
 *     GetCollectionDesc @ 0x1C000B290 (GetCollectionDesc.c)
 *     GetHidclassCollection @ 0x1C000B310 (GetHidclassCollection.c)
 *     HidpRestrictAccess @ 0x1C000E230 (HidpRestrictAccess.c)
 *     WPP_RECORDER_SF_qdqd @ 0x1C000E790 (WPP_RECORDER_SF_qdqd.c)
 */

__int64 __fastcall HidpPdoSetProperties(__int64 a1)
{
  __int64 v1; // r15
  char *HidclassCollection; // r13
  __int64 CollectionDesc; // rax
  int v5; // edx
  __int64 v6; // r14
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // r9d
  __int64 v10; // rax
  int v11; // eax
  char v12; // al
  int v14; // [rsp+30h] [rbp-30h]
  __int64 v15; // [rsp+38h] [rbp-28h]
  char v16; // [rsp+40h] [rbp-20h]
  __int128 v17; // [rsp+50h] [rbp-10h] BYREF
  char v18; // [rsp+90h] [rbp+30h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  HidclassCollection = GetHidclassCollection(v1 + 32, *(unsigned int *)(a1 + 8));
  CollectionDesc = GetCollectionDesc(v1 + 32, *(_DWORD *)(a1 + 8));
  v6 = CollectionDesc;
  if ( !HidclassCollection || !CollectionDesc )
  {
    v8 = -1073741438;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v8;
    v9 = 53;
    v16 = -126;
LABEL_33:
    v15 = *(_QWORD *)(a1 + 48);
    v14 = *(_DWORD *)(a1 + 8);
    v10 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL);
    goto LABEL_34;
  }
  v17 = *((_OWORD *)HidclassCollection + 16);
  v7 = IoSetDeviceInterfacePropertyData(&v17, &DEVPKEY_DeviceInterface_HID_UsagePage, 0LL, 0LL, 5, 2, CollectionDesc);
  v8 = v7;
  if ( v7 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v9 = 54;
      v16 = v7;
      v15 = *(_QWORD *)(a1 + 48);
      v14 = *(_DWORD *)(a1 + 8);
      v10 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL);
LABEL_34:
      LOBYTE(v5) = 2;
      WPP_RECORDER_SF_qdqd(
        *(_QWORD *)(v1 + 704),
        v5,
        2,
        v9,
        (__int64)&WPP_50d10288d9d638b50026fcb920e5c824_Traceguids,
        v10,
        v14,
        v15,
        v16);
      return v8;
    }
    return v8;
  }
  v11 = IoSetDeviceInterfacePropertyData(&v17, &DEVPKEY_DeviceInterface_HID_UsageId, 0LL, 0LL, 5, 2, v6 + 2);
  v8 = v11;
  if ( v11 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v8;
    v9 = 55;
    goto LABEL_9;
  }
  if ( *(_WORD *)(v6 + 22) || (v12 = -1, *(_WORD *)(v6 + 24)) )
    v12 = 0;
  v18 = v12;
  v11 = IoSetDeviceInterfacePropertyData(&v17, &DEVPKEY_DeviceInterface_HID_IsReadOnly, 0LL, 0LL, 17, 1, &v18);
  v8 = v11;
  if ( v11 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v8;
    v9 = 56;
    goto LABEL_9;
  }
  v11 = IoSetDeviceInterfacePropertyData(
          &v17,
          &DEVPKEY_DeviceInterface_HID_VendorId,
          0LL,
          0LL,
          5,
          2,
          HidclassCollection + 294);
  v8 = v11;
  if ( v11 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v8;
    v9 = 57;
    goto LABEL_9;
  }
  v11 = IoSetDeviceInterfacePropertyData(
          &v17,
          &DEVPKEY_DeviceInterface_HID_ProductId,
          0LL,
          0LL,
          5,
          2,
          HidclassCollection + 296);
  v8 = v11;
  if ( v11 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v8;
    v9 = 58;
    goto LABEL_9;
  }
  v11 = IoSetDeviceInterfacePropertyData(
          &v17,
          &DEVPKEY_DeviceInterface_HID_VersionNumber,
          0LL,
          0LL,
          5,
          2,
          HidclassCollection + 298);
  v8 = v11;
  if ( v11 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v8;
    v9 = 59;
    goto LABEL_9;
  }
  if ( *((_WORD *)HidclassCollection + 4) != 13 )
    return (unsigned int)HidpRestrictAccess(a1);
  if ( *((_WORD *)HidclassCollection + 5) != 4 )
    return (unsigned int)HidpRestrictAccess(a1);
  v18 = -((*(_DWORD *)(v1 + 1796) & 1) != 0);
  v11 = IoSetDeviceInterfacePropertyData(
          &v17,
          &DEVPKEY_DeviceInterface_HID_WakeScreenOnInputCapable,
          0LL,
          0LL,
          17,
          1,
          &v18);
  v8 = v11;
  if ( v11 >= 0 )
    return (unsigned int)HidpRestrictAccess(a1);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v9 = 60;
LABEL_9:
    v16 = v11;
    goto LABEL_33;
  }
  return v8;
}
