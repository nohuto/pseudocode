/*
 * XREFs of WPP_SF_g
 * Callers:
 *     ?GetPeakValue@CAudioSession@@UEAAJPEAM@Z
 *     ?GetVolumeStepInfo@CVolumeControlBase@@UEAAJPEAI0@Z
 *     ?LoadEndpointVolumeInformation@CPerEndpointVolumeAudioSession@@AEAAJPEBGPEAUIVolumeStrip@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_g(__int64 a1, unsigned __int16 a2, __int64 a3, double a4)
{
  double v5; // [rsp+68h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, a3, a2, &v5, 8LL, 0LL);
}
