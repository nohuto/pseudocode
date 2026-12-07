/*
 * XREFs of ??_EVirtualAudioSessionInfo@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1VirtualAudioSessionInfo@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

VirtualAudioSessionInfo *__fastcall VirtualAudioSessionInfo::`vector deleting destructor'(
        VirtualAudioSessionInfo *this,
        char a2)
{
  VirtualAudioSessionInfo::~VirtualAudioSessionInfo(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
