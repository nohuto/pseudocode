/*
 * XREFs of ??_GBackgroundHistory@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180116530
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1BackgroundHistory@Personalization@SystemSettings@@UEAA@XZ @ 0x18011642C (--1BackgroundHistory@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::BackgroundHistory *__fastcall SystemSettings::Personalization::BackgroundHistory::`scalar deleting destructor'(
        SystemSettings::Personalization::BackgroundHistory *this,
        char a2)
{
  SystemSettings::Personalization::BackgroundHistory::~BackgroundHistory(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
