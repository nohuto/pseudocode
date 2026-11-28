/*
 * XREFs of ??_GCExpansionExperienceManager@@UEAAPEAXI@Z @ 0x180006B30
 * Callers:
 *     <none>
 * Callees:
 *     ??1CExpansionExperienceManager@@UEAA@XZ @ 0x180006B70 (--1CExpansionExperienceManager@@UEAA@XZ.c)
 */

CExpansionExperienceManager *__fastcall CExpansionExperienceManager::`scalar deleting destructor'(
        CExpansionExperienceManager *this,
        char a2)
{
  CExpansionExperienceManager::~CExpansionExperienceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
