/*
 * XREFs of ?Invoke@CAudioChannelVolumeChanged@@UEAAJVCAudioSessionControlNotificationProcess@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnChannelVolumeChanged@CAudioSessionControlNotificationProcess@@QEBAJPEAVCAudioSession@@KPEBMKPEBU_GUID@@@Z
 */

__int64 __fastcall CAudioChannelVolumeChanged::Invoke(__int64 a1, int a2)
{
  int v3; // [rsp+48h] [rbp+10h] BYREF

  v3 = a2;
  return CAudioSessionControlNotificationProcess::OnChannelVolumeChanged(
           (CAudioSessionControlNotificationProcess *)&v3,
           *(struct CAudioSession **)(a1 + 8),
           *(_DWORD *)(a1 + 24),
           *(const float **)(a1 + 16),
           *(_DWORD *)(a1 + 28),
           *(const struct _GUID **)(a1 + 32));
}
