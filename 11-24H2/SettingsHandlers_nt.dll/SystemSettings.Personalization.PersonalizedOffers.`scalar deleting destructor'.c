/*
 * XREFs of ??_GPersonalizedOffers@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1PersonalizedOffers@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Personalization::PersonalizedOffers *__fastcall SystemSettings::Personalization::PersonalizedOffers::`scalar deleting destructor'(
        SystemSettings::Personalization::PersonalizedOffers *this,
        char a2)
{
  SystemSettings::Personalization::PersonalizedOffers::~PersonalizedOffers(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
