/*
 * XREFs of IsKSTThread
 * Callers:
 *     <none>
 * Callees:
 *     ?IsInputThread@CInputThreadBase@@QEBA_NXZ
 */

bool IsKSTThread()
{
  return CInputThreadBase::IsInputThread(gpKernelSensorThread);
}
