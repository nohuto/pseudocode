/*
 * XREFs of ??_GLockScreenStatusAppList@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180113D10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1LockScreenStatusAppList@Personalization@SystemSettings@@UEAA@XZ @ 0x180113A98 (--1LockScreenStatusAppList@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::LockScreenStatusAppList *__fastcall SystemSettings::Personalization::LockScreenStatusAppList::`scalar deleting destructor'(
        SystemSettings::Personalization::LockScreenStatusAppList *this,
        char a2)
{
  SystemSettings::Personalization::LockScreenStatusAppList::~LockScreenStatusAppList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
