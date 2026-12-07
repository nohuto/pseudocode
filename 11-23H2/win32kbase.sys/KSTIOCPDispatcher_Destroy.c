/*
 * XREFs of KSTIOCPDispatcher_Destroy
 * Callers:
 *     DeactivateKSTInputProcessingHelper
 *     UserKSTInitialize
 * Callees:
 *     ??_GIOCPDispatcher@@QEAAPEAXI@Z
 */

HANDLE *KSTIOCPDispatcher_Destroy()
{
  HANDLE *result; // rax

  if ( gpKSTIOCPDispatcher )
  {
    result = IOCPDispatcher::`scalar deleting destructor'(gpKSTIOCPDispatcher);
    gpKSTIOCPDispatcher = 0LL;
  }
  return result;
}
