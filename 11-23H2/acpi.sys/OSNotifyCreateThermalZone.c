/*
 * XREFs of OSNotifyCreateThermalZone
 * Callers:
 *     ACPIBuildMissingChildren
 *     OSNotifyCreate
 * Callees:
 *     ACPIBuildThermalZoneExtension
 *     ACPIBuildThermalZoneRequest
 *     ACPIInitReferenceDeviceExtension
 *     WPP_RECORDER_SF_qD
 */

__int64 __fastcall OSNotifyCreateThermalZone(volatile signed __int32 *a1, unsigned __int64 a2)
{
  __int64 v3; // rdi
  int v4; // ebx
  __int64 v5; // rcx
  USHORT v6; // r9
  char v8[4]; // [rsp+30h] [rbp-18h]
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF

  v9 = 0LL;
  v3 = (__int64)a1;
  v4 = ACPIBuildThermalZoneExtension(a1, a2, &v9);
  if ( v4 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v6 = 20;
      goto LABEL_7;
    }
  }
  else
  {
    ACPIInitReferenceDeviceExtension(v9);
    _InterlockedOr64((volatile signed __int64 *)(v5 + 8), a2);
    v3 = v9;
    v4 = ACPIBuildThermalZoneRequest(v9);
    if ( v4 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v6 = 21;
LABEL_7:
      *(_DWORD *)v8 = v4;
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x16u,
        v6,
        (LPGUID)&WPP_3b815367ceb5375a01194b74e08b1a28_Traceguids,
        v3,
        *(_DWORD *)v8);
    }
  }
  return (unsigned int)v4;
}
