/*
 * XREFs of ??_EUserManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801AEAC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 *     ??1UserManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801AE650 (--1UserManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::UserManager *__fastcall Microsoft::Diagnostics::UserManager::`vector deleting destructor'(
        Microsoft::Diagnostics::UserManager *this,
        char a2)
{
  Microsoft::Diagnostics::UserManager::~UserManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
