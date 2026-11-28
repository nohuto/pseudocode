/*
 * XREFs of Usb4CleanUpPoFxRelation @ 0x1C006A944
 * Callers:
 *     PciBus_Remove @ 0x1C0016B50 (PciBus_Remove.c)
 *     Usb4AddPoFxRelation @ 0x1C006A740 (Usb4AddPoFxRelation.c)
 *     Usb4NhiTargetDeviceChangeCallback @ 0x1C006ACE0 (Usb4NhiTargetDeviceChangeCallback.c)
 * Callees:
 *     WPP_RECORDER_SF_qDDD @ 0x1C000D2FC (WPP_RECORDER_SF_qDDD.c)
 *     Feature_Servicing_TunneledUSB4_Hack__private_IsEnabledDeviceUsage @ 0x1C000DB28 (Feature_Servicing_TunneledUSB4_Hack__private_IsEnabledDeviceUsage.c)
 *     TunneledUsb4PortHackShouldUseComponentRelation @ 0x1C00172FC (TunneledUsb4PortHackShouldUseComponentRelation.c)
 */

__int64 __fastcall Usb4CleanUpPoFxRelation(__int64 a1, char a2)
{
  __int64 v4; // rcx
  int v5; // eax
  __int64 v6; // r8
  __int64 v7; // rcx
  int v8; // edx
  void *v9; // rcx
  void *v10; // rcx

  if ( *(_QWORD *)(a1 + 1336) )
  {
    if ( *(_QWORD *)(a1 + 848) )
    {
      if ( (unsigned int)Feature_Servicing_TunneledUSB4_Hack__private_IsEnabledDeviceUsage()
        && TunneledUsb4PortHackShouldUseComponentRelation(a1) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
        {
          v4 = *(_QWORD *)(a1 + 144);
          if ( v4 )
          {
            v5 = (*(_DWORD *)(v4 + 8) >> 5) & 7;
            v6 = *(_DWORD *)(v4 + 8) & 0x1F;
          }
          else
          {
            v5 = 0;
            v6 = 0LL;
          }
          v7 = *(_QWORD *)(a1 + 104);
          if ( v7 )
            v8 = *(_DWORD *)(v7 + 292);
          else
            v8 = 0;
          WPP_RECORDER_SF_qDDD(
            *(_QWORD *)(a1 + 864),
            3u,
            v6,
            0x12u,
            (__int64)&WPP_6448f5b4e77839da986adbb3a73570db_Traceguids,
            a1,
            v8,
            v6,
            v5);
        }
        PoFxRemoveComponentRelation(
          *(_QWORD *)(a1 + 848),
          0LL,
          *(_QWORD *)(a1 + 1336),
          &GUID_POWER_POLICY_PROFILE_DEFAULT);
      }
      else
      {
        PoFxRemoveDeviceRelation(*(_QWORD *)(a1 + 848), *(_QWORD *)(a1 + 1336), &GUID_POWER_POLICY_PROFILE_DEFAULT);
      }
    }
    ObfDereferenceObject(*(PVOID *)(a1 + 1336));
    v9 = *(void **)(a1 + 1328);
    *(_QWORD *)(a1 + 1336) = 0LL;
    ObfDereferenceObject(v9);
    *(_QWORD *)(a1 + 1328) = 0LL;
  }
  if ( a2 )
  {
    v10 = *(void **)(a1 + 1344);
    if ( v10 )
    {
      IoUnregisterPlugPlayNotificationEx(v10);
      *(_QWORD *)(a1 + 1344) = 0LL;
    }
  }
  return 0LL;
}
