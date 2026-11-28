/*
 * XREFs of HidpPdoSetProperties @ 0x1C0033528
 * Callers:
 *     HidpPdoRegisterDeviceInterface @ 0x1C0033150 (HidpPdoRegisterDeviceInterface.c)
 * Callees:
 *     GetCollectionDesc @ 0x1C000C600 (GetCollectionDesc.c)
 *     GetHidclassCollection @ 0x1C000C680 (GetHidclassCollection.c)
 *     HidpRestrictAccess @ 0x1C000E200 (HidpRestrictAccess.c)
 *     WPP_RECORDER_SF_qdqd @ 0x1C000E760 (WPP_RECORDER_SF_qdqd.c)
 */

__int64 __fastcall HidpPdoSetProperties(__int64 a1)
{
  __int64 v1; // r13
  __int64 v3; // rdx
  char *HidclassCollection; // r15
  __int64 CollectionDesc; // rax
  int v6; // edx
  __int64 v7; // r14
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // r9d
  __int64 v11; // rax
  int v12; // eax
  char v13; // al
  int v15; // [rsp+30h] [rbp-30h]
  __int64 v16; // [rsp+38h] [rbp-28h]
  char v17; // [rsp+40h] [rbp-20h]
  __int128 v18; // [rsp+50h] [rbp-10h] BYREF
  char v19; // [rsp+90h] [rbp+30h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  v3 = *(unsigned int *)(a1 + 8);
  v18 = 0LL;
  HidclassCollection = GetHidclassCollection(v1 + 32, v3);
  CollectionDesc = GetCollectionDesc(v1 + 32, *(_DWORD *)(a1 + 8));
  v7 = CollectionDesc;
  if ( !HidclassCollection || !CollectionDesc )
  {
    v9 = -1073741438;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v9;
    v10 = 59;
    v17 = -126;
LABEL_33:
    v16 = *(_QWORD *)(a1 + 48);
    v15 = *(_DWORD *)(a1 + 8);
    v11 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL);
    goto LABEL_34;
  }
  v18 = *((_OWORD *)HidclassCollection + 16);
  v8 = IoSetDeviceInterfacePropertyData(&v18, &DEVPKEY_DeviceInterface_HID_UsagePage, 0LL, 0LL, 5, 2, CollectionDesc);
  v9 = v8;
  if ( v8 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v10 = 60;
      v17 = v8;
      v16 = *(_QWORD *)(a1 + 48);
      v15 = *(_DWORD *)(a1 + 8);
      v11 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL);
LABEL_34:
      LOBYTE(v6) = 2;
      WPP_RECORDER_SF_qdqd(
        *(_QWORD *)(v1 + 704),
        v6,
        2,
        v10,
        (__int64)&WPP_5feebb5cb9d63737f437d96c29e43d9a_Traceguids,
        v11,
        v15,
        v16,
        v17);
      return v9;
    }
    return v9;
  }
  v12 = IoSetDeviceInterfacePropertyData(&v18, &DEVPKEY_DeviceInterface_HID_UsageId, 0LL, 0LL, 5, 2, v7 + 2);
  v9 = v12;
  if ( v12 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v9;
    v10 = 61;
    goto LABEL_9;
  }
  if ( *(_WORD *)(v7 + 22) || (v13 = -1, *(_WORD *)(v7 + 24)) )
    v13 = 0;
  v19 = v13;
  v12 = IoSetDeviceInterfacePropertyData(&v18, &DEVPKEY_DeviceInterface_HID_IsReadOnly, 0LL, 0LL, 17, 1, &v19);
  v9 = v12;
  if ( v12 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v9;
    v10 = 62;
    goto LABEL_9;
  }
  v12 = IoSetDeviceInterfacePropertyData(
          &v18,
          &DEVPKEY_DeviceInterface_HID_VendorId,
          0LL,
          0LL,
          5,
          2,
          HidclassCollection + 294);
  v9 = v12;
  if ( v12 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v9;
    v10 = 63;
    goto LABEL_9;
  }
  v12 = IoSetDeviceInterfacePropertyData(
          &v18,
          &DEVPKEY_DeviceInterface_HID_ProductId,
          0LL,
          0LL,
          5,
          2,
          HidclassCollection + 296);
  v9 = v12;
  if ( v12 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v9;
    v10 = 64;
    goto LABEL_9;
  }
  v12 = IoSetDeviceInterfacePropertyData(
          &v18,
          &DEVPKEY_DeviceInterface_HID_VersionNumber,
          0LL,
          0LL,
          5,
          2,
          HidclassCollection + 298);
  v9 = v12;
  if ( v12 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v9;
    v10 = 65;
    goto LABEL_9;
  }
  if ( *((_WORD *)HidclassCollection + 4) != 13 )
    return (unsigned int)HidpRestrictAccess(a1);
  if ( *((_WORD *)HidclassCollection + 5) != 4 )
    return (unsigned int)HidpRestrictAccess(a1);
  v19 = -((*(_DWORD *)(v1 + 1796) & 1) != 0);
  v12 = IoSetDeviceInterfacePropertyData(
          &v18,
          &DEVPKEY_DeviceInterface_HID_WakeScreenOnInputCapable,
          0LL,
          0LL,
          17,
          1,
          &v19);
  v9 = v12;
  if ( v12 >= 0 )
    return (unsigned int)HidpRestrictAccess(a1);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v10 = 66;
LABEL_9:
    v17 = v12;
    goto LABEL_33;
  }
  return v9;
}
