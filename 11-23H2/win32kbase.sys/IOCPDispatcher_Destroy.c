/*
 * XREFs of IOCPDispatcher_Destroy
 * Callers:
 *     UninitializeInputSensorsOnSharedThread
 *     UserActivateMITInputProcessing
 * Callees:
 *     ??_GIOCPDispatcher@@QEAAPEAXI@Z
 */

HANDLE *IOCPDispatcher_Destroy()
{
  HANDLE *result; // rax

  if ( gpIOCPDispatcher )
  {
    result = IOCPDispatcher::`scalar deleting destructor'(gpIOCPDispatcher);
    gpIOCPDispatcher = 0LL;
  }
  return result;
}
