/*
 * XREFs of CmpUnlockKcbStack
 * Callers:
 *     CmCallbackGetKeyObjectID
 *     CmCallbackGetKeyObjectIDEx
 *     CmDeleteKey
 *     CmDeleteLayeredKey
 *     CmDeleteValueKey
 *     CmEnumerateValueFromLayeredKey
 *     CmOpenKeyForBugCheckRecovery
 *     CmpAssignKeySecurity
 *     CmpDoBuildVirtualStack
 *     CmpDoParseKey
 *     CmpEnumerateLayeredKey
 *     CmpGetSymbolicLinkTarget
 *     CmpPromoteKey
 *     CmpQueryKeySecurity
 *     CmpSetKeySecurity
 *     CmpStartSiloRegistryNamespace
 *     CmQueryLayeredKey
 *     CmQueryMultipleValueForLayeredKey
 *     CmQueryValueKey
 *     CmSaveKey
 *     CmSetKeyFlags
 *     CmSetLastWriteTimeKey
 *     CmSetValueKey
 * Callees:
 *     CmpUnlockKcb
 */

void __fastcall CmpUnlockKcbStack(__int64 a1)
{
  __int16 i; // bx
  ULONG_PTR v3; // rcx

  for ( i = 0; i <= *(__int16 *)(a1 + 2); ++i )
  {
    if ( i >= 2 )
    {
      v3 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL * i - 16);
    }
    else
    {
      v3 = *(_QWORD *)(a1 + 8LL * i + 8);
    }
    CmpUnlockKcb(v3);
  }
}
