/*
 * XREFs of ACPIVerifyUSB4Presence
 * Callers:
 *     ACPIRootInitialize
 * Callees:
 *     __security_check_cookie
 *     ACPIAmliEvaluateOsc
 *     WPP_RECORDER_SF_i
 */

__int64 __fastcall ACPIVerifyUSB4Presence(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rcx
  __int64 v4; // rbx
  int v6[4]; // [rsp+30h] [rbp-38h] BYREF
  _DWORD v7[4]; // [rsp+40h] [rbp-28h] BYREF

  v7[1] = 0;
  v7[0] = 1;
  v7[2] = 15;
  v3 = *(_QWORD **)(RootDeviceExtension + 760);
  *(_OWORD *)v6 = SB_OSC_USB4_UUID;
  v4 = (int)ACPIAmliEvaluateOsc(v3, (__int64)v6, a3, 3u, v7);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_i(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xAu,
      0x1Du,
      (LPGUID)&WPP_751107becb7a3b7b48760ac4afe26340_Traceguids,
      v4);
  }
  return (unsigned int)v4;
}
