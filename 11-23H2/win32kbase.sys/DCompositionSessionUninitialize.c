/*
 * XREFs of DCompositionSessionUninitialize
 * Callers:
 *     ?Win32KDriverUnload@@YAXPEAU_DRIVER_OBJECT@@@Z
 * Callees:
 *     ??_GCConnection@DirectComposition@@AEAAPEAXI@Z
 *     ??_GMaterialProperty@@QEAAPEAXI@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?RemoveAnyObject@?$CGenericTable@UMaterialPropertyId@MaterialProperty@@U2@$0HEHCEDEE@$0A@@DirectComposition@@QEAAPEAUMaterialProperty@@XZ
 */

void DCompositionSessionUninitialize()
{
  MaterialProperty *v0; // rax

  if ( Table )
  {
    while ( 1 )
    {
      v0 = (MaterialProperty *)DirectComposition::CGenericTable<MaterialProperty::MaterialPropertyId,MaterialProperty,1953645380,0>::RemoveAnyObject();
      if ( !v0 )
      {
        break;
      }
      MaterialProperty::`scalar deleting destructor'(v0);
    }
    if ( Table )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)Table);
    }
    Table = 0LL;
  }
  if ( Resource )
  {
    ExDeleteResourceLite(Resource);
    if ( Resource )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)Resource);
    }
    Resource = 0LL;
  }
  if ( DirectComposition::CConnection::s_pSessionConnection )
  {
    DirectComposition::CConnection::`scalar deleting destructor'(DirectComposition::CConnection::s_pSessionConnection);
  }
  if ( DirectComposition::CConnection::s_pSessionConnectionLock )
  {
    ExDeleteResourceLite(DirectComposition::CConnection::s_pSessionConnectionLock);
    if ( DirectComposition::CConnection::s_pSessionConnectionLock )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(
        gpLeakTrackingAllocator,
        (char *)DirectComposition::CConnection::s_pSessionConnectionLock);
    }
    DirectComposition::CConnection::s_pSessionConnectionLock = 0LL;
  }
  if ( DirectComposition::CSynchronizationManager::s_pSyncTable )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(
      gpLeakTrackingAllocator,
      (char *)DirectComposition::CSynchronizationManager::s_pSyncTable);
  }
  if ( DirectComposition::CSynchronizationManager::s_pSyncTableLock )
  {
    ExDeleteResourceLite(DirectComposition::CSynchronizationManager::s_pSyncTableLock);
    if ( DirectComposition::CSynchronizationManager::s_pSyncTableLock )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(
        gpLeakTrackingAllocator,
        (char *)DirectComposition::CSynchronizationManager::s_pSyncTableLock);
    }
  }
}
