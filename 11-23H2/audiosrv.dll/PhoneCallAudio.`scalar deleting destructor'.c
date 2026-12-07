/*
 * XREFs of ??_GPhoneCallAudio@@MEAAPEAXI@Z
 * Callers:
 *     ??_EPhoneCallAudio@@OBI@EAAPEAXI@Z
 * Callees:
 *     ??1PhoneCallAudio@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

PhoneCallAudio *__fastcall PhoneCallAudio::`scalar deleting destructor'(PhoneCallAudio *this, char a2)
{
  PhoneCallAudio::~PhoneCallAudio(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
