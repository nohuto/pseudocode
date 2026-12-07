/*
 * XREFs of ??_EIAudioService@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

IAudioService *__fastcall IAudioService::`vector deleting destructor'(IAudioService *this, char a2)
{
  *(_QWORD *)this = &IAudioService::`vftable';
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
