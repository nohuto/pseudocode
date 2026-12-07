/*
 * XREFs of WPP_SF_qgg_HEX__HEX_
 * Callers:
 *     ?OnNotify@CPerEndpointVolumeAudioSession@@EEAAJPEAUAUDIO_VOLUME_NOTIFICATION_DATA@@@Z
 * Callees:
 *     <none>
 */

__int64 WPP_SF_qgg_HEX__HEX_(__int64 a1, __int64 a2, __int64 a3, ...)
{
  __int64 v4; // [rsp+C8h] [rbp+20h] BYREF
  va_list va; // [rsp+C8h] [rbp+20h]
  __int64 v6; // [rsp+D0h] [rbp+28h] BYREF
  va_list va1; // [rsp+D0h] [rbp+28h]
  __int64 v8; // [rsp+D8h] [rbp+30h] BYREF
  va_list va2; // [rsp+D8h] [rbp+30h]
  __int64 v10; // [rsp+E0h] [rbp+38h]
  __int64 v11; // [rsp+E8h] [rbp+40h]
  va_list va3; // [rsp+F0h] [rbp+48h] BYREF

  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v4 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v6 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v8 = va_arg(va3, _QWORD);
  v10 = va_arg(va3, _QWORD);
  v11 = va_arg(va3, _QWORD);
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_01ce6cd74873363f9ce517297bff141c_Traceguids,
           75LL,
           va,
           8LL,
           va1,
           8LL,
           va2,
           8LL,
           v10 + 8,
           2LL,
           *(_QWORD *)v10,
           *(__int16 *)(v10 + 8),
           v11 + 8,
           2LL,
           *(_QWORD *)v11,
           *(__int16 *)(v11 + 8),
           0LL);
}
