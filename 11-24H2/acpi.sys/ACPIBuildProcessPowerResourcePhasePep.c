/*
 * XREFs of ACPIBuildProcessPowerResourcePhasePep
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ACPIBuildCompleteGeneric
 *     AcpiNotifyPlExtDiscoverDeviceAsync
 *     WPP_RECORDER_SF_Lqs
 */

__int64 __fastcall ACPIBuildProcessPowerResourcePhasePep(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  int v5; // ebx
  int v7; // [rsp+20h] [rbp-48h]
  int v8; // [rsp+40h] [rbp-28h] BYREF
  char v9; // [rsp+44h] [rbp-24h]
  int v10; // [rsp+48h] [rbp-20h] BYREF
  char v11; // [rsp+4Ch] [rbp-1Ch]

  v3 = *(_QWORD *)(a1 + 40);
  *(_DWORD *)(a1 + 32) = 4;
  v5 = 0;
  if ( (*(_DWORD *)(v3 + 16) & 0x4000LL) == 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)(v3 + 16), 0x4000uLL);
    v5 = AcpiNotifyPlExtDiscoverDeviceAsync(
           *(volatile signed __int32 **)(v3 + 32),
           (__int64)ACPIBuildDiscoverPowerNodeCompletion,
           a1);
    if ( v5 < 0 )
    {
      v10 = *(_DWORD *)(**(_QWORD **)(v3 + 32) + 40LL);
      v11 = 0;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Lqs(WPP_GLOBAL_Control->AutoLogContext, 2u, a3, 0x38u, v7, v5, v3, (const char *)&v10);
      }
    }
  }
  v8 = 0;
  v9 = 0;
  if ( v3 )
  {
    v8 = *(_DWORD *)(**(_QWORD **)(v3 + 32) + 40LL);
    v9 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Lqs(WPP_GLOBAL_Control->AutoLogContext, 4u, a3, 0x39u, v7, v5, v3, (const char *)&v8);
  }
  if ( v5 != 259 )
  {
    ACPIBuildCompleteGeneric(0LL, v5, 0LL, a1);
  }
  return (unsigned int)v5;
}
