/*
 * XREFs of ??_EAudioDeviceMgr@@MEAAPEAXI@Z
 * Callers:
 *     ??_EAudioDeviceMgr@@OBA@EAAPEAXI@Z
 * Callees:
 *     ??1AudioDeviceMgr@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

AudioDeviceMgr *__fastcall AudioDeviceMgr::`vector deleting destructor'(AudioDeviceMgr *this, char a2)
{
  AudioDeviceMgr::~AudioDeviceMgr(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
