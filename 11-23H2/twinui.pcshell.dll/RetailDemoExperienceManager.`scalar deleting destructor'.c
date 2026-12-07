/*
 * XREFs of ??_GRetailDemoExperienceManager@@EEAAPEAXI@Z
 * Callers:
 *     ??_ERetailDemoExperienceManager@@GDA@EAAPEAXI@Z
 * Callees:
 *     ??1RetailDemoExperienceManager@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

RetailDemoExperienceManager *__fastcall RetailDemoExperienceManager::`scalar deleting destructor'(
        RetailDemoExperienceManager *this,
        char a2)
{
  RetailDemoExperienceManager::~RetailDemoExperienceManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
