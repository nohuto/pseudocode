/*
 * XREFs of _lambda_564e04663bfb39eeb8d956f83a4cff77_::operator()
 * Callers:
 *     ?CreateSaDevice@@YAJPEAUEndpointCharacteristicsDescriptor@@W4_AUDCLNT_SHAREMODE@@KW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@3_J4PEBUtWAVEFORMATEX@@53PEBU4@6PEAPEAUIAudioDeviceGraph@@@Z
 * Callees:
 *     ?GetSharedModeEnginePeriodicity@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@U_GUID@@W4PeriodicityType@@PEAI444@Z
 */

bool __fastcall lambda_564e04663bfb39eeb8d956f83a4cff77_::operator()(__int64 **a1)
{
  bool v2; // bl
  __int64 v3; // rdx
  unsigned __int16 **v4; // rax
  _QWORD *v5; // rcx
  unsigned __int16 *v6; // r8
  __int64 v7; // rdx
  GUID v9; // [rsp+50h] [rbp-18h] BYREF
  int v10; // [rsp+70h] [rbp+8h] BYREF

  v2 = 0;
  v3 = **a1;
  v4 = (unsigned __int16 **)a1[2];
  v10 = 0;
  v5 = *(_QWORD **)(v3 + 8);
  v6 = *v4;
  v7 = *(unsigned int *)a1[1];
  v9 = *(GUID *)a1[3];
  if ( (int)EffectPack::GetSharedModeEnginePeriodicity(v5, v7, v6, &v9, 0, &v10, 0LL, 0LL, 0LL) >= 0 )
  {
    return *a1[4] < (unsigned int)(int)((double)v10 * 10000000.0 / (double)*(int *)(*a1[2] + 4) + 0.5);
  }
  return v2;
}
