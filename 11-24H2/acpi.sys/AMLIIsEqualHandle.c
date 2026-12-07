/*
 * XREFs of AMLIIsEqualHandle
 * Callers:
 *     ACPIBuildDevicePowerNodes
 *     ACPIEcStartDevice
 *     GetPciAddressWorker
 * Callees:
 *     <none>
 */

bool __fastcall AMLIIsEqualHandle(_QWORD *a1, _QWORD *a2)
{
  bool result; // al

  result = 0;
  if ( a1 )
  {
    if ( a2 )
    {
      return *a1 == *a2;
    }
  }
  else if ( !a2 )
  {
    return 1;
  }
  return result;
}
