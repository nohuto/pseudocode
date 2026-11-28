/*
 * XREFs of Usb4CleanUpPoFxRelation @ 0x1C0069634
 * Callers:
 *     PciBus_Remove @ 0x1C0017880 (PciBus_Remove.c)
 *     Usb4AddPoFxRelation @ 0x1C0069440 (Usb4AddPoFxRelation.c)
 *     Usb4NhiTargetDeviceChangeCallback @ 0x1C0069930 (Usb4NhiTargetDeviceChangeCallback.c)
 * Callees:
 *     WPP_RECORDER_SF_qDDD @ 0x1C000A538 (WPP_RECORDER_SF_qDDD.c)
 *     TunneledUsb4PortHackShouldUseComponentRelation @ 0x1C000E284 (TunneledUsb4PortHackShouldUseComponentRelation.c)
 */

__int64 __fastcall Usb4CleanUpPoFxRelation(__int64 a1, char a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r9
  __int64 v7; // rcx
  int v8; // eax
  int v9; // edx
  __int64 v10; // rcx
  __int64 v11; // r8
  void *v12; // rcx
  void *v13; // rcx

  if ( *(_QWORD *)(a1 + 1304) )
  {
    if ( *(_QWORD *)(a1 + 848) )
    {
      if ( TunneledUsb4PortHackShouldUseComponentRelation(a1) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
        {
          v7 = *(_QWORD *)(v5 + 144);
          if ( v7 )
          {
            v8 = (*(_DWORD *)(v7 + 8) >> 5) & 7;
            v9 = *(_DWORD *)(v7 + 8) & 0x1F;
          }
          else
          {
            v8 = 0;
            v9 = 0;
          }
          v10 = *(_QWORD *)(a1 + 104);
          if ( v10 )
            v11 = *(unsigned int *)(v10 + 292);
          else
            v11 = 0LL;
          WPP_RECORDER_SF_qDDD(
            *(_QWORD *)(a1 + 864),
            3u,
            v11,
            0x11u,
            (__int64)&WPP_8a17dd43126032e4cead3639a637fc37_Traceguids,
            a1,
            v11,
            v9,
            v8);
        }
        PoFxRemoveComponentRelation(
          *(_QWORD *)(a1 + 848),
          0LL,
          *(_QWORD *)(a1 + 1304),
          &GUID_POWER_POLICY_PROFILE_DEFAULT);
      }
      else
      {
        PoFxRemoveDeviceRelation(v6, v4, &GUID_POWER_POLICY_PROFILE_DEFAULT);
      }
    }
    ObfDereferenceObject(*(PVOID *)(a1 + 1304));
    v12 = *(void **)(a1 + 1296);
    *(_QWORD *)(a1 + 1304) = 0LL;
    ObfDereferenceObject(v12);
    *(_QWORD *)(a1 + 1296) = 0LL;
  }
  if ( a2 )
  {
    v13 = *(void **)(a1 + 1312);
    if ( v13 )
    {
      IoUnregisterPlugPlayNotificationEx(v13);
      *(_QWORD *)(a1 + 1312) = 0LL;
    }
  }
  return 0LL;
}
