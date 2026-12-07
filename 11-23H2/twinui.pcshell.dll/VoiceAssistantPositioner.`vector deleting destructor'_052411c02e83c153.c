/*
 * XREFs of ??_EVoiceAssistantPositioner@@UEAAPEAXI@Z
 * Callers:
 *     ??_EVoiceAssistantPositioner@@WCI@EAAPEAXI@Z
 * Callees:
 *     ??1VoiceAssistantPositioner@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

VoiceAssistantPositioner *__fastcall VoiceAssistantPositioner::`vector deleting destructor'(
        VoiceAssistantPositioner *this,
        char a2)
{
  VoiceAssistantPositioner::~VoiceAssistantPositioner(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
