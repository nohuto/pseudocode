/*
 * XREFs of ??_GDifferentialPrivacyManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18027B000
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     ??1DifferentialPrivacyManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180278408 (--1DifferentialPrivacyManager@Diagnostics@Microsoft@@UEAA@XZ.c)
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
