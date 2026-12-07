/*
 * XREFs of ?ndisPnPAddDevice@@YAJPEAU_DRIVER_OBJECT@@PEAU_DEVICE_OBJECT@@PEAXPEAPEAX@Z
 * Callers:
 *     ?ndisWdmPnPAddDevice@@YAJPEAU_DRIVER_OBJECT@@PEAU_DEVICE_OBJECT@@@Z
 *     NdisWdfPnPAddDevice
 * Callees:
 *     ??1NDIS_MINIPORT_CREATION_CONFIG@@QEAA@XZ
 *     ?ndisAddDevice@@_Y2PAGENPNP@@AJPEAUNDIS_MINIPORT_CREATION_CONFIG@@PEAPEAX@Z
 *     ?ndisCheckAlwaysStartFlag@@YAJAEAVKRegKey@@AEA_N@Z
 *     ?ndisCheckIfDeviceNeedsFullMigration@@YAJAEAVKRegKey@@AEAV?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@AEA_N@Z
 *     ?ndisCheckIfDeviceNeedsInstallation@@YAJAEAVKRegKey@@AEAV?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@AEA_N@Z
 *     ?ndisCheckIfDeviceNeedsPseudoMigration@@YAJAEAVKRegKey@@AEAV?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@AEA_N@Z
 *     ?ndisCheckIfDeviceNeedsUpdates@@YAJAEAVKRegKey@@AEA_N@Z
 *     ?ndisIfReadInterfaceAddDeviceParameters@@YAJAEAUNDIS_MINIPORT_CREATION_CONFIG@@PEAU_DEVICE_OBJECT@@@Z
 *     ?ndisTemporarilyScribbleNetLuidIndex@@YAXAEAVKRegKey@@AEAT_NET_LUID_LH@@@Z
 *     ?ndisWdfUpdateAddDeviceParameters@@YAJAEAVKRegKey@@AEAUNDIS_MINIPORT_CREATION_CONFIG@@@Z
 *     ?QueryValueBoolean@KRegKey@@QEAAJPEB_WPEAEW4BooleanDisposition@1@@Z
 *     ?QueryValueString@KRegKey@@QEAAJPEB_WAEAV?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@@Z
 *     ?QueryValueUlong@KRegKey@@QEAAJPEB_WPEAK@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?ZwClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     __security_check_cookie
 *     McTemplateK0z_EtwWriteTransfer
 *     ndisMiniBlockFromDriverObject
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF__guid_
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qq
 */

__int64 __fastcall ndisPnPAddDevice(struct _DRIVER_OBJECT *a1, struct _DEVICE_OBJECT *a2, void *a3, void **a4)
{
  int updated; // edi
  UNICODE_STRING *v9; // rbx
  char v10; // di
  __int64 v11; // rcx
  __int64 v12; // r8
  int ValueBoolean; // eax
  unsigned __int8 v15; // cl
  LOGICAL CheckStamp[2]; // [rsp+30h] [rbp-99h]
  bool v17; // [rsp+40h] [rbp-89h] BYREF
  bool v18; // [rsp+41h] [rbp-88h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-81h] BYREF
  PCUNICODE_STRING GuidString; // [rsp+50h] [rbp-79h] BYREF
  HANDLE DeviceRegKey; // [rsp+58h] [rbp-71h] BYREF
  GUID Guid; // [rsp+60h] [rbp-69h] BYREF
  union _NET_LUID_LH v23; // [rsp+70h] [rbp-59h] BYREF
  void *v24; // [rsp+78h] [rbp-51h] BYREF
  struct _DEVICE_OBJECT *v25; // [rsp+80h] [rbp-49h]
  char v26; // [rsp+88h] [rbp-41h]
  int v27; // [rsp+8Ch] [rbp-3Dh]
  __int128 v28; // [rsp+90h] [rbp-39h] BYREF
  __int64 v29; // [rsp+A0h] [rbp-29h]
  int v30; // [rsp+A8h] [rbp-21h]
  void *v31; // [rsp+B0h] [rbp-19h]
  unsigned __int8 v32[8]; // [rsp+B8h] [rbp-11h] BYREF
  PVOID v33; // [rsp+C0h] [rbp-9h]

  DeviceRegKey = 0LL;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x3Du,
      (LPGUID)&WPP_9c2ae63cf1b030f77db7d8db8508a9c2_Traceguids,
      a1,
      a2);
  }
  updated = IoOpenDeviceRegistryKey(a2, 2u, 0xC2000000, &DeviceRegKey);
  if ( updated < 0 )
  {
    goto LABEL_23;
  }
  Handle = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
    &Handle,
    DeviceRegKey);
  v17 = 0;
  v18 = 0;
  GuidString = 0LL;
  updated = ndisCheckIfDeviceNeedsInstallation(&Handle, (void **)&GuidString, &v17);
  if ( updated < 0 )
  {
    goto LABEL_26;
  }
  if ( !v17 )
  {
    updated = ndisCheckIfDeviceNeedsPseudoMigration(&Handle, &GuidString, &v17);
    if ( updated < 0 )
    {
      goto LABEL_26;
    }
    if ( !v17 )
    {
      updated = ndisCheckIfDeviceNeedsFullMigration(&Handle, (__int64)&GuidString, &v17);
      if ( updated < 0 )
      {
        goto LABEL_26;
      }
      if ( !v17 )
      {
        updated = ndisCheckIfDeviceNeedsUpdates((struct KRegKey *)&Handle, &v17);
        if ( updated < 0 )
        {
          goto LABEL_26;
        }
        if ( !v17 )
        {
          goto LABEL_12;
        }
      }
    }
  }
  ZwUpdateWnfStateData(&WNF_NDIS_ADAPTER_ARRIVAL, 0LL, 0, 0LL, 0LL, 0, 0);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x3Eu,
      (LPGUID)&WPP_9c2ae63cf1b030f77db7d8db8508a9c2_Traceguids);
  }
  updated = ndisCheckAlwaysStartFlag((struct KRegKey *)&Handle, &v18);
  if ( updated < 0 )
  {
LABEL_26:
    if ( GuidString )
    {
      ExFreePoolWithTag((PVOID)GuidString, 'rtSK');
    }
    if ( !Handle )
    {
      goto LABEL_23;
    }
    goto LABEL_29;
  }
  if ( v18 )
  {
LABEL_12:
    v9 = (UNICODE_STRING *)GuidString;
    v24 = 0LL;
    v23.Value = 0LL;
    v25 = 0LL;
    v26 = 0;
    v27 = 0;
    v28 = 0LL;
    v29 = 0LL;
    v30 = 0;
    *(_WORD *)v32 = 0;
    v33 = 0LL;
    v31 = a3;
    updated = RtlGUIDFromString(GuidString, &Guid);
    if ( updated >= 0 )
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF__guid_(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xDu,
          0x3Fu,
          (LPGUID)&WPP_9c2ae63cf1b030f77db7d8db8508a9c2_Traceguids,
          (__int64)&Guid);
      }
      if ( !a3 )
      {
        goto LABEL_51;
      }
      ValueBoolean = KRegKey::QueryValueBoolean((KRegKey *)&Handle, (wchar_t *)L"HardwareLoopback", v32, FailIfNotFound);
      v15 = v32[0];
      if ( ValueBoolean < 0 )
      {
        v15 = 0;
      }
      v32[0] = v15;
      updated = ndisWdfUpdateAddDeviceParameters((struct KRegKey *)&Handle, &Guid);
      if ( updated >= 0 )
      {
LABEL_51:
        if ( !(unsigned int)ndisIfReadInterfaceAddDeviceParameters((struct NDIS_MINIPORT_CREATION_CONFIG *)&Guid, a2) )
        {
          LODWORD(GuidString) = 0;
          if ( (KRegKey::QueryValueUlong((KRegKey *)&Handle, (wchar_t *)L"IMMiniport", (unsigned int *)&GuidString) & 0x80000000) == 0 )
          {
            v10 = (unsigned __int8)GuidString & 1;
          }
          else
          {
            v10 = 0;
          }
          KRegKey::QueryValueString(&Handle, L"ComponentID", (void **)&v28);
          ndisTemporarilyScribbleNetLuidIndex((KRegKey *)&Handle, &v23);
          if ( Microsoft_Windows_NDISEnableBits < 0 )
          {
            McTemplateK0z_EtwWriteTransfer(v11, &AddPnPDevice, v12, *(const wchar_t **)(*((_QWORD *)&v28 + 1) + 8LL));
          }
          v33 = ndisMiniBlockFromDriverObject(a1, v10);
          v25 = a2;
          wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
            &v24,
            Handle);
          updated = ndisAddDevice(&Guid, a4);
          NDIS_MINIPORT_CREATION_CONFIG::~NDIS_MINIPORT_CREATION_CONFIG((NDIS_MINIPORT_CREATION_CONFIG *)&Guid);
          if ( v9 )
          {
            ExFreePoolWithTag(v9, 'rtSK');
          }
          goto LABEL_23;
        }
        updated = -1073741823;
      }
    }
    NDIS_MINIPORT_CREATION_CONFIG::~NDIS_MINIPORT_CREATION_CONFIG((NDIS_MINIPORT_CREATION_CONFIG *)&Guid);
    if ( v9 )
    {
      ExFreePoolWithTag(v9, 'rtSK');
    }
    if ( !Handle )
    {
      goto LABEL_23;
    }
LABEL_29:
    ZwClose(Handle);
LABEL_23:
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      CheckStamp[0] = updated;
      WPP_RECORDER_SF_qL(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xDu,
        0x40u,
        (LPGUID)&WPP_9c2ae63cf1b030f77db7d8db8508a9c2_Traceguids,
        a2,
        *(_QWORD *)CheckStamp);
    }
    return (unsigned int)updated;
  }
  if ( GuidString )
  {
    ExFreePoolWithTag((PVOID)GuidString, 'rtSK');
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return 3221226645LL;
}
