/*
 * XREFs of ?RecalculateSessionVolume@CAudioSession@@UEAAXW4AudioVolumeChangeType@@PEBU_GUID@@K_NPEA_J@Z
 * Callers:
 *     ?OnNotify@CPerEndpointVolumeAudioSession@@EEAAJPEAUAUDIO_VOLUME_NOTIFICATION_DATA@@@Z
 * Callees:
 *     _lambda_29df8e0d383b195f3147a4d0eff86931_::_lambda_29df8e0d383b195f3147a4d0eff86931_
 *     _lambda_e8121956d31e1d24b8dd663b58e38340_::operator()
 */

__int64 CAudioSession::RecalculateSessionVolume(__int64 a1, int a2, __int64 a3, int a4, ...)
{
  _RTL_CRITICAL_SECTION **v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  _QWORD v8[7]; // [rsp+30h] [rbp-38h] BYREF
  int v9; // [rsp+78h] [rbp+10h] BYREF
  __int64 v10; // [rsp+80h] [rbp+18h] BYREF
  int v11; // [rsp+88h] [rbp+20h] BYREF
  va_list va; // [rsp+90h] [rbp+28h] BYREF

  va_start(va, a4);
  v11 = a4;
  v10 = a3;
  v9 = a2;
  v4 = (_RTL_CRITICAL_SECTION **)lambda_29df8e0d383b195f3147a4d0eff86931_::_lambda_29df8e0d383b195f3147a4d0eff86931_(
                                   v8,
                                   a1 - 8,
                                   (__int64)&v10,
                                   (__int64)va,
                                   (__int64)&v9,
                                   (__int64)&v11);
  return lambda_e8121956d31e1d24b8dd663b58e38340_::operator()(v4, v5, v6);
}
