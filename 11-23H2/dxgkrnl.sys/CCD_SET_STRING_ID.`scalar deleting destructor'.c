/*
 * XREFs of ??_GCCD_SET_STRING_ID@@QEAAPEAXI@Z
 * Callers:
 *     ??1CONNECTED_SET_DESCRIPTOR@CCD_STORE@@AEAA@XZ
 *     ?SortMonitorSetIdAndAppendHash@DpiPersistence@@YAJPEAU_UNICODE_STRING@@@Z
 * Callees:
 *     ??1CCD_SET_STRING_ID@@QEAA@XZ
 */

CCD_SET_STRING_ID *__fastcall CCD_SET_STRING_ID::`scalar deleting destructor'(CCD_SET_STRING_ID *P)
{
  CCD_SET_STRING_ID::~CCD_SET_STRING_ID(P);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
