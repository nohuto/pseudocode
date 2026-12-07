/*
 * XREFs of Usb4AddPoFxRelation
 * Callers:
 *     Usb4NhiDriverNotificationCallback
 *     Usb4NhiTargetDeviceChangeCallback
 * Callees:
 *     Feature_Servicing_TunneledUSB4_Hack__private_IsEnabledDeviceUsage
 *     TunneledUsb4PortHackShouldUseComponentRelation
 *     Usb4CleanUpPoFxRelation
 *     WPP_RECORDER_SF_qDDD
 */

__int64 __fastcall Usb4AddPoFxRelation(__int64 a1)
{
  PVOID *v1; // r14
  __int64 *v3; // rsi
  UNICODE_STRING *v4; // rcx
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // r8
  __int64 v8; // rcx
  int v9; // edx
  int v10; // eax
  NTSTATUS v11; // edi

  v1 = (PVOID *)(a1 + 1328);
  if ( *(_QWORD *)(a1 + 1328) )
  {
    return 3221225473LL;
  }
  v3 = (__int64 *)(a1 + 1336);
  if ( *(_QWORD *)(a1 + 1336) )
  {
    return 3221225473LL;
  }
  v4 = (UNICODE_STRING *)(a1 + 1288);
  if ( !v4->Length )
  {
    return 3221225473LL;
  }
  if ( IoGetDeviceObjectPointer(v4, 1u, (PFILE_OBJECT *)v1, (PDEVICE_OBJECT *)v3) >= 0 && *v3 )
  {
    if ( (unsigned int)Feature_Servicing_TunneledUSB4_Hack__private_IsEnabledDeviceUsage()
      && TunneledUsb4PortHackShouldUseComponentRelation(a1) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
      {
        v5 = *(_QWORD *)(a1 + 144);
        if ( v5 )
        {
          v6 = (*(_DWORD *)(v5 + 8) >> 5) & 7;
          v7 = *(_DWORD *)(v5 + 8) & 0x1F;
        }
        else
        {
          v6 = 0;
          v7 = 0LL;
        }
        v8 = *(_QWORD *)(a1 + 104);
        if ( v8 )
        {
          v9 = *(_DWORD *)(v8 + 292);
        }
        else
        {
          v9 = 0;
        }
        WPP_RECORDER_SF_qDDD(
          *(PVOID *)(a1 + 864),
          3u,
          v7,
          0x13u,
          (LPGUID)&WPP_6448f5b4e77839da986adbb3a73570db_Traceguids,
          a1,
          v9,
          v7,
          v6);
      }
      v10 = PoFxAddComponentRelation(*(_QWORD *)(a1 + 848), 0LL, *v3, (__int64)&GUID_POWER_POLICY_PROFILE_DEFAULT);
    }
    else
    {
      v10 = PoFxAddDeviceRelation(*(_QWORD *)(a1 + 848), *v3, (__int64)&GUID_POWER_POLICY_PROFILE_DEFAULT, 4LL);
    }
    v11 = v10;
    if ( v10 >= 0 )
    {
      ObfReferenceObject((PVOID)*v3);
      v11 = IoRegisterPlugPlayNotification(
              EventCategoryTargetDeviceChange,
              0,
              *v1,
              PciDriverObject,
              Usb4NhiTargetDeviceChangeCallback,
              (PVOID)a1,
              (PVOID *)(a1 + 1344));
      if ( v11 < 0 )
      {
        *(_QWORD *)(a1 + 1344) = 0LL;
        Usb4CleanUpPoFxRelation(a1, 0);
      }
    }
    else
    {
      ObfDereferenceObject(*v1);
      *v1 = 0LL;
      *v3 = 0LL;
    }
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return (unsigned int)v11;
}
