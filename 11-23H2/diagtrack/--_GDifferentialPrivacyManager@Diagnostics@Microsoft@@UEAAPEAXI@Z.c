/*
 * XREFs of ??_GDifferentialPrivacyManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802B3BA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 *     ??1DifferentialPrivacyManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18029E824 (--1DifferentialPrivacyManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

char **__fastcall Microsoft::Diagnostics::DifferentialPrivacyManager::`scalar deleting destructor'(
        char **this,
        char a2)
{
  Microsoft::Diagnostics::DifferentialPrivacyManager::~DifferentialPrivacyManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
