/*
 * XREFs of HUBMISC_SetExtPropDescSemaphoreInRegistry
 * Callers:
 *     HUBDSM_SettingExtPropDescSemaphoreForMsOs2
 * Callees:
 *     HUBREG_WriteValueToDeviceHardwareKey
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBMISC_SetExtPropDescSemaphoreInRegistry(__int64 a1)
{
  int v2; // ebx
  USHORT v3; // r9
  int v4; // ecx
  char v6[4]; // [rsp+28h] [rbp-10h]
  int v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = 1;
  v2 = HUBREG_WriteValueToDeviceHardwareKey(a1, (__int64)L"(*", 4u, 4, (__int64)&v7);
  if ( v2 >= 0 )
  {
    v7 = *(unsigned __int16 *)(a1 + 2000);
    v2 = HUBREG_WriteValueToDeviceHardwareKey(a1, (__int64)&g_RevisionId, 4u, 4, (__int64)&v7);
    if ( v2 >= 0 )
    {
      if ( (*(_DWORD *)(a1 + 2464) & 0x400) != 0 )
      {
        v4 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 2528) + 4LL);
      }
      else
      {
        v4 = 0;
      }
      v7 = v4;
      v2 = HUBREG_WriteValueToDeviceHardwareKey(a1, (__int64)&g_VendorRevision, 4u, 4, (__int64)&v7);
      if ( v2 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v3 = 63;
        goto LABEL_13;
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v3 = 62;
      goto LABEL_13;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v3 = 61;
LABEL_13:
    *(_DWORD *)v6 = v2;
    WPP_RECORDER_SF_d(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
      2u,
      5u,
      v3,
      &WPP_e2814ce68acd3358790befd2e896c442_Traceguids,
      *(_DWORD *)v6);
  }
  return ((v2 >> 31) & 0xFFFFFFF4) + 4077;
}
