/*
 * XREFs of ACPIFilterIrpStartDevice
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDebugGetIrpText
 *     ACPIInitStartDevice
 *     ACPIInternalGetDeviceExtension
 *     ACPIQueryGedDeviceInterface
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_qsLqss
 */

__int64 __fastcall ACPIFilterIrpStartDevice(ULONG_PTR a1, __int64 a2)
{
  __int64 v2; // rbp
  __int64 v5; // rcx
  __int64 DeviceExtension; // rbx
  char *IrpText; // rax
  const char *v8; // r8
  const char *v9; // r10
  char v10; // r11
  int v11; // eax
  __int64 result; // rax
  char v13[8]; // [rsp+28h] [rbp-50h]

  v2 = *(_QWORD *)(a2 + 184);
  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    IrpText = ACPIDebugGetIrpText(v5, *(_BYTE *)(v2 + 1));
    WPP_RECORDER_SF_qsLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      5u,
      0x18u,
      (LPGUID)&WPP_da1e537e7f723164eef71e38dd98447a_Traceguids,
      a2,
      (__int64)IrpText,
      *(_DWORD *)(a2 + 48),
      v10,
      v8,
      v9);
  }
  if ( _bittest64((const signed __int64 *)(DeviceExtension + 1008), 0x26u) )
  {
    v11 = ACPIQueryGedDeviceInterface((_QWORD *)DeviceExtension);
    if ( v11 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v13 = v11;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        8u,
        0x19u,
        (LPGUID)&WPP_da1e537e7f723164eef71e38dd98447a_Traceguids,
        *(_QWORD *)v13);
    }
  }
  result = ACPIInitStartDevice(
             a1,
             v2,
             (void (__fastcall *)(__int64, __int64, __int64))ACPIFilterIrpStartDeviceCompletion,
             a2,
             a2);
  if ( (int)result >= 0 )
  {
    return 259LL;
  }
  return result;
}
