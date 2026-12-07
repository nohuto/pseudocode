/*
 * XREFs of PpmHeteroIsMultiClassParkingEnabled
 * Callers:
 *     PpmCheckComputeHeteroResponse
 *     PpmParkCalculateUnparkCount
 *     PpmParkRegisterParking
 * Callees:
 *     Feature_MultiCoreClasses__private_IsEnabledPreCheck
 */

bool PpmHeteroIsMultiClassParkingEnabled()
{
  Feature_MultiCoreClasses__private_IsEnabledPreCheck();
  return PpmHeteroMultiClassParkingEnabled != 0;
}
