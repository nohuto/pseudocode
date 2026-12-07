/*
 * XREFs of ACPIDevicePowerProcessPhase0DeviceSubPhase2
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDeviceCompletePhase3Common
 *     WPP_RECORDER_SF_Lqss
 *     WPP_RECORDER_SF_qqss
 */

__int64 __fastcall ACPIDevicePowerProcessPhase0DeviceSubPhase2(__int64 a1)
{
  const char *v1; // rdi
  _QWORD *v3; // rcx
  char v4; // r8
  const char *v5; // r10
  const char *v6; // rdx
  __int64 v7; // rax
  int v8; // eax
  char v9; // r8
  const char *v10; // rdx
  __int64 v11; // rax
  signed __int32 v12; // edx

  v1 = byte_1400753D8;
  v3 = *(_QWORD **)(a1 + 40);
  v4 = 0;
  v5 = byte_1400753D8;
  v6 = byte_1400753D8;
  if ( v3 )
  {
    v7 = v3[1];
    v4 = (char)v3;
    if ( (v7 & 0x200000000000LL) != 0 )
    {
      v5 = (const char *)v3[76];
      if ( (v7 & 0x400000000000LL) != 0 )
      {
        v6 = (const char *)v3[77];
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xAu,
      0x35u,
      (LPGUID)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
      a1,
      v4,
      v5,
      v6);
    v3 = *(_QWORD **)(a1 + 40);
  }
  if ( (*(_DWORD *)(a1 + 232) & 1) != 0 )
  {
    v8 = 0;
  }
  else
  {
    *(_DWORD *)(a1 + 256) = 0;
    v8 = 2;
  }
  v9 = 0;
  *(_DWORD *)(a1 + 212) = v8;
  v10 = byte_1400753D8;
  if ( v3 )
  {
    v11 = v3[1];
    v9 = (char)v3;
    if ( (v11 & 0x200000000000LL) != 0 )
    {
      v1 = (const char *)v3[76];
      if ( (v11 & 0x400000000000LL) != 0 )
      {
        v10 = (const char *)v3[77];
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Lqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xAu,
      0xEu,
      (LPGUID)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
      0,
      v9,
      v1,
      v10);
  }
  v12 = *(_DWORD *)(a1 + 212);
  *(_DWORD *)(a1 + 56) &= 0xEEFFFFFF;
  ACPIDeviceCompletePhase3Common((volatile signed __int32 *)(a1 + 208), v12);
  return 0LL;
}
