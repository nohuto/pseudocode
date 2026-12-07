/*
 * XREFs of ??1?$unique_ptr@VColumnSnapLayout@@U?$default_delete@VColumnSnapLayout@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ?CalculateSnapRegion@SnapLayoutProvider@@QEAA?AUCalculatedSnapRegion@@AEBUSnapRegionCalculationArgs@@@Z
 * Callees:
 *     ??_ESnapLayoutBase@@UEAAPEAXI@Z
 */

SnapLayoutBase *__fastcall std::unique_ptr<ColumnSnapLayout>::~unique_ptr<ColumnSnapLayout>(SnapLayoutBase **a1)
{
  SnapLayoutBase *v1; // rcx
  SnapLayoutBase *result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return SnapLayoutBase::`vector deleting destructor'(v1, 1);
  }
  return result;
}
