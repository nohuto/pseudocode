/*
 * XREFs of ??_EDefenderProviderList@WindowsDefender@SystemSettings@@UEAAPEAXI@Z @ 0x1802309A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1DefenderProviderList@WindowsDefender@SystemSettings@@UEAA@XZ @ 0x180230920 (--1DefenderProviderList@WindowsDefender@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::WindowsDefender::DefenderProviderList *__fastcall SystemSettings::WindowsDefender::DefenderProviderList::`vector deleting destructor'(
        SystemSettings::WindowsDefender::DefenderProviderList *this,
        char a2)
{
  SystemSettings::WindowsDefender::DefenderProviderList::~DefenderProviderList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
