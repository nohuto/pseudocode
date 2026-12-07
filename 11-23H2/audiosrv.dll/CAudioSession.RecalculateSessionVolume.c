/*
 * XREFs of ?RecalculateSessionVolume@CAudioSession@@UEAAXW4AudioVolumeChangeType@@PEBU_GUID@@K_NPEA_J@Z
 * Callers:
 *     ?OnNotify@CPerEndpointVolumeAudioSession@@EEAAJPEAUAUDIO_VOLUME_NOTIFICATION_DATA@@@Z
 * Callees:
 *     _lambda_35a99e81c10ac42a3cc1e4a4d339e353_::operator()
 */

__int64 __fastcall CAudioSession::RecalculateSessionVolume(__int64 a1, __int64 a2, __int64 a3, int a4, char a5)
{
  CAudioSession *v6[6]; // [rsp+20h] [rbp-30h] BYREF
  int v7; // [rsp+68h] [rbp+18h] BYREF
  __int64 v8; // [rsp+70h] [rbp+20h] BYREF
  int v9; // [rsp+78h] [rbp+28h] BYREF

  v9 = a4;
  v8 = a3;
  v7 = a2;
  v6[0] = (CAudioSession *)(a1 - 8);
  v6[1] = (CAudioSession *)&v8;
  v6[2] = (CAudioSession *)&a5;
  v6[3] = (CAudioSession *)&v7;
  v6[4] = (CAudioSession *)&v9;
  return lambda_35a99e81c10ac42a3cc1e4a4d339e353_::operator()(v6, a2, a3);
}
