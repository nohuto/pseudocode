/*
 * XREFs of HalpIommuGetExceptionList
 * Callers:
 *     IvtProcessDeviceExceptions
 * Callees:
 *     <none>
 */

__int64 *HalpIommuGetExceptionList()
{
  return &HalpIommuExceptionList;
}
