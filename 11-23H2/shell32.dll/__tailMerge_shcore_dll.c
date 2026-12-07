/*
 * XREFs of __tailMerge_shcore_dll
 * Callers:
 *     __imp_load_DriveType
 *     __imp_load_GUIDFromStringW
 *     __imp_load_IsAppCompatModeEnabled
 *     __imp_load_IsNetDrive
 *     __imp_load_IsNotifySuspended
 *     __imp_load_IStream_ReadStrLong
 *     __imp_load_IStream_WriteStrLong
 *     __imp_load_IUnknown_GetClassID
 *     __imp_load_IUnknown_ProfferService
 *     __imp_load_IUnknown_RemoveBackReferences
 *     __imp_load_MapWin32ErrorToSTG
 *     __imp_load_QuerySourceCreateFromKeyEx
 *     __imp_load_SHAllocShared
 *     __imp_load_SHAnsiToUnicodeCP
 *     __imp_load_SHCreateDirectoryExW
 *     __imp_load_SHCreateOplockProvider
 *     __imp_load_SHCreateStreamOnDllResourceW
 *     __imp_load_SHCreateStreamOnModuleResourceW
 *     __imp_load_SHCreateWorkerWindowW
 *     __imp_load_SHFreeShared
 *     __imp_load_SHGetObjectCompatFlags
 *     __imp_load_SHGlobalCounterDecrement
 *     __imp_load_SHGlobalCounterGetValue
 *     __imp_load_SHGlobalCounterIncrement
 *     __imp_load_SHIsEmptyStream
 *     __imp_load_SHLoadRegUIStringW
 *     __imp_load_SHLockShared
 *     __imp_load_SHQueueUserWorkItem
 *     __imp_load_SHRegGetBoolValueFromHKCUHKLM
 *     __imp_load_SHRegGetCLSIDKey
 *     __imp_load_SHRegisterClassW
 *     __imp_load_SHRegSetValue
 *     __imp_load_SHUnlockShared
 *     __imp_load_SHWaitForSendMessageThread
 *     __imp_load_SHWindowsPolicy
 *     __imp_load_StrRetToBSTR
 *     __imp_load_StrRetToBufW
 *     __imp_load_StrRetToStrW
 *     __imp_load_ualstrcmpW
 *     __imp_load_ualstrcpynW
 *     __imp_load_ualstrlenW
 * Callees:
 *     __delayLoadHelper2
 */

__int64 __fastcall _tailMerge_shcore_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_shcore_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
