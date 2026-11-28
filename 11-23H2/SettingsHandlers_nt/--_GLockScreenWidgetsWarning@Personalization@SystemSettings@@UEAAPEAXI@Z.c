/*
 * XREFs of ??_GLockScreenWidgetsWarning@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801416C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1LockScreenWidgetsWarning@Personalization@SystemSettings@@UEAA@XZ @ 0x18014013C (--1LockScreenWidgetsWarning@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::LockScreenWidgetsWarning *__fastcall SystemSettings::Personalization::LockScreenWidgetsWarning::`scalar deleting destructor'(
        SystemSettings::Personalization::LockScreenWidgetsWarning *this,
        char a2)
{
  SystemSettings::Personalization::LockScreenWidgetsWarning::~LockScreenWidgetsWarning(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
