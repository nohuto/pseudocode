/*
 * XREFs of isInputVirtualizationEnabled
 * Callers:
 *     ?PostInitialize@CHidInput@@EEAAJXZ
 *     ?PostInitialize@CKeyboardSensor@@EEAAJXZ
 *     ?PostInitialize@CMouseSensor@@EEAAJXZ
 *     ?PreUninitialize@CHidInput@@EEAAXXZ
 *     ?PreUninitialize@CKeyboardSensor@@EEAAXXZ
 *     ?PreUninitialize@CMouseSensor@@EEAAXXZ
 *     _RegisterLogonProcess
 *     AllocQueue
 *     CleanupLogonProcess
 *     InputUnInitialize
 *     isChildPartition
 *     isRootPartition
 * Callees:
 *     <none>
 */

bool __fastcall isInputVirtualizationEnabled(__int64 a1)
{
  return gbInputVirtualizationEnabled && *(_DWORD *)SGDGetUserSessionState(a1) == gInputVirtualizationSessionId;
}
