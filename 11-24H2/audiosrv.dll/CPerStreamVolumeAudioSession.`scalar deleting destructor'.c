/*
 * XREFs of ??_GCPerStreamVolumeAudioSession@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPerStreamVolumeAudioSession@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_RTL_CRITICAL_SECTION *__fastcall CPerStreamVolumeAudioSession::`scalar deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  CPerStreamVolumeAudioSession::~CPerStreamVolumeAudioSession(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x420);
  }
  return this;
}
