/*
 * XREFs of ?GetSessionInfo@CAudioStream@@W7EAAJPEAPEAUIAudioSessionInfo@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSessionInfo@CAudioStream@@UEAAJPEAPEAUIAudioSessionInfo@@@Z
 */

__int64 __fastcall CAudioStream::GetSessionInfo(__int64 a1, struct IAudioSessionInfo **a2)
{
  return CAudioStream::GetSessionInfo((CAudioStream *)(a1 - 8), a2);
}
