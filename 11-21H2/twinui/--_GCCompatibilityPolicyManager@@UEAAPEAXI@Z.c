/*
 * XREFs of ??_GCCompatibilityPolicyManager@@UEAAPEAXI@Z @ 0x180188FD0
 * Callers:
 *     ??_ECCompatibilityPolicyManager@@WCI@EAAPEAXI@Z @ 0x1800C3580 (--_ECCompatibilityPolicyManager@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CCompatibilityPolicyManager@@UEAA@XZ @ 0x180188E84 (--1CCompatibilityPolicyManager@@UEAA@XZ.c)
 */

CCompatibilityPolicyManager *__fastcall CCompatibilityPolicyManager::`scalar deleting destructor'(
        CCompatibilityPolicyManager *this,
        char a2)
{
  CCompatibilityPolicyManager::~CCompatibilityPolicyManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
