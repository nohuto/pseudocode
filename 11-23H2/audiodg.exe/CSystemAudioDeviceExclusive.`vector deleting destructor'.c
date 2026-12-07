/*
 * XREFs of ??_ECSystemAudioDeviceExclusive@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSystemAudioDeviceExclusive@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CSystemAudioDeviceExclusive *__fastcall CSystemAudioDeviceExclusive::`vector deleting destructor'(
        CSystemAudioDeviceExclusive *this,
        char a2)
{
  CSystemAudioDeviceExclusive::~CSystemAudioDeviceExclusive(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
