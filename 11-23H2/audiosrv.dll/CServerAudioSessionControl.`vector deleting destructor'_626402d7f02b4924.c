/*
 * XREFs of ??_ECServerAudioSessionControl@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECServerAudioSessionControl@@W7EAAPEAXI@Z
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

CServerAudioSessionControl *__fastcall CServerAudioSessionControl::`vector deleting destructor'(
        CServerAudioSessionControl *this,
        char a2)
{
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  *((_QWORD *)this + 1) = &CUnknown::`vftable';
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
