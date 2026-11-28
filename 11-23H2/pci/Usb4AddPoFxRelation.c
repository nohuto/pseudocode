/*
 * XREFs of Usb4AddPoFxRelation @ 0x1C006A740
 * Callers:
 *     Usb4NhiDriverNotificationCallback @ 0x1C006AAD0 (Usb4NhiDriverNotificationCallback.c)
 *     Usb4NhiTargetDeviceChangeCallback @ 0x1C006ACE0 (Usb4NhiTargetDeviceChangeCallback.c)
 * Callees:
 *     WPP_RECORDER_SF_qDDD @ 0x1C000D2FC (WPP_RECORDER_SF_qDDD.c)
 *     Feature_Servicing_TunneledUSB4_Hack__private_IsEnabledDeviceUsage @ 0x1C000DB28 (Feature_Servicing_TunneledUSB4_Hack__private_IsEnabledDeviceUsage.c)
 *     TunneledUsb4PortHackShouldUseComponentRelation @ 0x1C00172FC (TunneledUsb4PortHackShouldUseComponentRelation.c)
 *     Usb4CleanUpPoFxRelation @ 0x1C006A944 (Usb4CleanUpPoFxRelation.c)
 */

__int64 __fastcall Usb4AddPoFxRelation(char *Context)
{
  PVOID *v1; // r14
  PVOID *v3; // rsi
  _UNICODE_STRING *v4; // rcx
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // r8
  __int64 v8; // rcx
  int v9; // edx
  int v10; // eax
  NTSTATUS v11; // edi

  v1 = (PVOID *)(Context + 1328);
  if ( *((_QWORD *)Context + 166) )
    return 3221225473LL;
  v3 = (PVOID *)(Context + 1336);
  if ( *((_QWORD *)Context + 167) )
    return 3221225473LL;
  v4 = (_UNICODE_STRING *)(Context + 1288);
  if ( !v4->Length )
    return 3221225473LL;
  if ( IoGetDeviceObjectPointer(v4, 1u, (PFILE_OBJECT *)v1, (PDEVICE_OBJECT *)v3) >= 0 && *v3 )
  {
    if ( (unsigned int)Feature_Servicing_TunneledUSB4_Hack__private_IsEnabledDeviceUsage()
      && TunneledUsb4PortHackShouldUseComponentRelation((__int64)Context) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
      {
        v5 = *((_QWORD *)Context + 18);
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
        v8 = *((_QWORD *)Context + 13);
        if ( v8 )
          v9 = *(_DWORD *)(v8 + 292);
        else
          v9 = 0;
        WPP_RECORDER_SF_qDDD(
          *((_QWORD *)Context + 108),
          3u,
          v7,
          0x13u,
          (__int64)&WPP_6448f5b4e77839da986adbb3a73570db_Traceguids,
          Context,
          v9,
          v7,
          v6);
      }
      v10 = PoFxAddComponentRelation(*((_QWORD *)Context + 106), 0LL, *v3, &GUID_POWER_POLICY_PROFILE_DEFAULT);
    }
    else
    {
      v10 = PoFxAddDeviceRelation(*((_QWORD *)Context + 106), *v3, &GUID_POWER_POLICY_PROFILE_DEFAULT, 4LL);
    }
    v11 = v10;
    if ( v10 >= 0 )
    {
      ObfReferenceObject(*v3);
      v11 = IoRegisterPlugPlayNotification(
              EventCategoryTargetDeviceChange,
              0,
              *v1,
              (PDRIVER_OBJECT)WPP_MAIN_CB.Dpc.DpcData,
              Usb4NhiTargetDeviceChangeCallback,
              Context,
              (PVOID *)Context + 168);
      if ( v11 < 0 )
      {
        *((_QWORD *)Context + 168) = 0LL;
        Usb4CleanUpPoFxRelation(Context, 0LL);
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
