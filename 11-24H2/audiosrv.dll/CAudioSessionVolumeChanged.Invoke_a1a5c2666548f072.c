/*
 * XREFs of ?Invoke@CAudioSessionVolumeChanged@@UEAAJVCAudioSessionControlNotificationProcess@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnVolumeChanged@CAudioSessionControlNotificationProcess@@QEBAJPEAVCAudioSession@@M_NPEBU_GUID@@@Z
 */

__int64 __fastcall CAudioSessionVolumeChanged::Invoke(__int64 a1, int a2)
{
  int v3; // [rsp+48h] [rbp+10h] BYREF

  v3 = a2;
  return CAudioSessionControlNotificationProcess::OnVolumeChanged(
           (CAudioSessionControlNotificationProcess *)&v3,
           *(struct CAudioSession **)(a1 + 8),
           *(float *)(a1 + 16),
           *(_BYTE *)(a1 + 20),
           *(const struct _GUID **)(a1 + 24));
}
