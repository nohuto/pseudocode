/*
 * XREFs of CmpStartKcbStackForTopLayerKcb
 * Callers:
 *     CmCallbackGetKeyObjectID
 *     CmCallbackGetKeyObjectIDEx
 *     CmDeleteKey
 *     CmDeleteLayeredKey
 *     CmDeleteValueKey
 *     CmEnumerateValueFromLayeredKey
 *     CmOpenKeyForBugCheckRecovery
 *     CmpAssignKeySecurity
 *     CmpCheckKeyBodyAccess
 *     CmpDoBuildVirtualStack
 *     CmpDoParseKey
 *     CmpDoWritethroughReparse
 *     CmpEnumerateLayeredKey
 *     CmpGetSymbolicLinkTarget
 *     CmpIsKeyDeleted
 *     CmpPerformUnloadKey
 *     CmpReportNotify
 *     CmpSetKeySecurity
 *     CmpStartSiloRegistryNamespace
 *     CmQueryLayeredKey
 *     CmQueryMultipleValueForLayeredKey
 *     CmRenameKey
 *     CmSaveKey
 *     CmSetKeyFlags
 *     CmSetLastWriteTimeKey
 *     CmSetValueKey
 * Callees:
 *     CmpPopulateKcbStack
 *     CmpStartKcbStack
 */

__int64 __fastcall CmpStartKcbStackForTopLayerKcb(__int64 a1, __int64 a2)
{
  int started; // r11d

  started = CmpStartKcbStack(a1, *(_WORD *)(a2 + 66));
  if ( started >= 0 )
  {
    CmpPopulateKcbStack(a1, a2);
  }
  return (unsigned int)started;
}
