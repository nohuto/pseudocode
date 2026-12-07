/*
 * XREFs of ?GetTransform@IMonitorTarget@@UEBAAEBVCMILMatrix@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

const struct CMILMatrix *__fastcall IMonitorTarget::GetTransform(IMonitorTarget *this)
{
  return (const struct CMILMatrix *)&CMILMatrix::Identity;
}
