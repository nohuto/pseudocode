/*
 * XREFs of Usb4AddPoFxRelation @ 0x1C0069440
 * Callers:
 *     Usb4NhiDriverNotificationCallback @ 0x1C00697A0 (Usb4NhiDriverNotificationCallback.c)
 *     Usb4NhiTargetDeviceChangeCallback @ 0x1C0069930 (Usb4NhiTargetDeviceChangeCallback.c)
 * Callees:
 *     WPP_RECORDER_SF_qDDD @ 0x1C000A538 (WPP_RECORDER_SF_qDDD.c)
 *     TunneledUsb4PortHackShouldUseComponentRelation @ 0x1C000E284 (TunneledUsb4PortHackShouldUseComponentRelation.c)
 *     Usb4CleanUpPoFxRelation @ 0x1C0069634 (Usb4CleanUpPoFxRelation.c)
 */

__int64 __fastcall Usb4AddPoFxRelation(char *Context)
{
  PVOID *v1; // r14
  PVOID *v3; // rsi
  _UNICODE_STRING *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // eax
  int v8; // edx
  __int64 v9; // rcx
  __int64 v10; // r8
  int v11; // eax
  NTSTATUS v12; // edi

  v1 = (PVOID *)(Context + 1296);
  if ( *((_QWORD *)Context + 162) )
    return 3221225473LL;
  v3 = (PVOID *)(Context + 1304);
  if ( *((_QWORD *)Context + 163) )
    return 3221225473LL;
  v4 = (_UNICODE_STRING *)(Context + 1280);
  if ( !v4->Length )
    return 3221225473LL;
  if ( IoGetDeviceObjectPointer(v4, 1u, (PFILE_OBJECT *)v1, (PDEVICE_OBJECT *)v3) >= 0 && *v3 )
  {
    if ( TunneledUsb4PortHackShouldUseComponentRelation((__int64)Context) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
      {
        v6 = *((_QWORD *)Context + 18);
        if ( v6 )
        {
          v7 = (*(_DWORD *)(v6 + 8) >> 5) & 7;
          v8 = *(_DWORD *)(v6 + 8) & 0x1F;
        }
        else
        {
          v7 = 0;
          v8 = 0;
        }
        v9 = *((_QWORD *)Context + 13);
        if ( v9 )
          v10 = *(unsigned int *)(v9 + 292);
        else
          v10 = 0LL;
        WPP_RECORDER_SF_qDDD(
          *((_QWORD *)Context + 108),
          3u,
          v10,
          0x12u,
          (__int64)&WPP_8a17dd43126032e4cead3639a637fc37_Traceguids,
          Context,
          v10,
          v8,
          v7);
      }
      v11 = PoFxAddComponentRelation(*((_QWORD *)Context + 106), 0LL, *v3, &GUID_POWER_POLICY_PROFILE_DEFAULT);
    }
    else
    {
      v11 = PoFxAddDeviceRelation(*((_QWORD *)Context + 106), v5, &GUID_POWER_POLICY_PROFILE_DEFAULT, 4LL);
    }
    v12 = v11;
    if ( v11 >= 0 )
    {
      ObfReferenceObject(*v3);
      v12 = IoRegisterPlugPlayNotification(
              EventCategoryTargetDeviceChange,
              0,
              *v1,
              (PDRIVER_OBJECT)WPP_MAIN_CB.Dpc.DpcData,
              Usb4NhiTargetDeviceChangeCallback,
              Context,
              (PVOID *)Context + 164);
      if ( v12 < 0 )
      {
        *((_QWORD *)Context + 164) = 0LL;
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
  return (unsigned int)v12;
}
