/*
 * XREFs of ??_GPhoneTopology@@MEAAPEAXI@Z
 * Callers:
 *     ??_EPhoneTopology@@O7EAAPEAXI@Z
 * Callees:
 *     ??1PhoneTopology@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

PhoneTopology *__fastcall PhoneTopology::`scalar deleting destructor'(PhoneTopology *this, char a2)
{
  PhoneTopology::~PhoneTopology(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
