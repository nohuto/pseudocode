/*
 * XREFs of ??_GCBackgroundSourceManager@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180107100
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CBackgroundSourceManager@Personalization@SystemSettings@@UEAA@XZ @ 0x180106F68 (--1CBackgroundSourceManager@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::CBackgroundSourceManager *__fastcall SystemSettings::Personalization::CBackgroundSourceManager::`scalar deleting destructor'(
        SystemSettings::Personalization::CBackgroundSourceManager *this,
        char a2)
{
  SystemSettings::Personalization::CBackgroundSourceManager::~CBackgroundSourceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
