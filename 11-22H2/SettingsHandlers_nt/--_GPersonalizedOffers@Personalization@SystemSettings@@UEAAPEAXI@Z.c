/*
 * XREFs of ??_GPersonalizedOffers@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18017F5D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1PersonalizedOffers@Personalization@SystemSettings@@UEAA@XZ @ 0x18017F580 (--1PersonalizedOffers@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::PersonalizedOffers *__fastcall SystemSettings::Personalization::PersonalizedOffers::`scalar deleting destructor'(
        SystemSettings::Personalization::PersonalizedOffers *this,
        char a2)
{
  SystemSettings::Personalization::PersonalizedOffers::~PersonalizedOffers(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
