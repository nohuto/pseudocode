/*
 * XREFs of ??_GEnterpriseChromeManager@@UEAAPEAXI@Z @ 0x180205C40
 * Callers:
 *     <none>
 * Callees:
 *     ??1EnterpriseChromeManager@@UEAA@XZ @ 0x180205B80 (--1EnterpriseChromeManager@@UEAA@XZ.c)
 */

EnterpriseChromeManager *__fastcall EnterpriseChromeManager::`scalar deleting destructor'(
        EnterpriseChromeManager *this,
        char a2)
{
  EnterpriseChromeManager::~EnterpriseChromeManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
