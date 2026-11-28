/*
 * XREFs of __tailMerge_shcore_dll @ 0x1800F31AD
 * Callers:
 *     __imp_load_SHGlobalCounterIncrement @ 0x1800F31A1 (__imp_load_SHGlobalCounterIncrement.c)
 *     __imp_load_IsNotifySuspended @ 0x1800F322C (__imp_load_IsNotifySuspended.c)
 *     __imp_load_StrRetToBufW @ 0x1800F323E (__imp_load_StrRetToBufW.c)
 *     __imp_load_GUIDFromStringW @ 0x1800F3250 (__imp_load_GUIDFromStringW.c)
 *     __imp_load_StrRetToStrW @ 0x1800F3262 (__imp_load_StrRetToStrW.c)
 *     __imp_load_SHCreateDirectoryExW @ 0x1800F3274 (__imp_load_SHCreateDirectoryExW.c)
 *     __imp_load_SHQueueUserWorkItem @ 0x1800F3286 (__imp_load_SHQueueUserWorkItem.c)
 *     __imp_load_SHLockShared @ 0x1800F3298 (__imp_load_SHLockShared.c)
 *     __imp_load_SHUnlockShared @ 0x1800F32AA (__imp_load_SHUnlockShared.c)
 *     __imp_load_SHAllocShared @ 0x1800F32BC (__imp_load_SHAllocShared.c)
 *     __imp_load_SHFreeShared @ 0x1800F32CE (__imp_load_SHFreeShared.c)
 *     __imp_load_SHGetObjectCompatFlags @ 0x1800F32E0 (__imp_load_SHGetObjectCompatFlags.c)
 *     __imp_load_SHWindowsPolicy @ 0x1800F32F2 (__imp_load_SHWindowsPolicy.c)
 *     __imp_load_IsAppCompatModeEnabled @ 0x1800F3304 (__imp_load_IsAppCompatModeEnabled.c)
 *     __imp_load_IUnknown_RemoveBackReferences @ 0x1800F3316 (__imp_load_IUnknown_RemoveBackReferences.c)
 *     __imp_load_SHGlobalCounterGetValue @ 0x1800F3328 (__imp_load_SHGlobalCounterGetValue.c)
 *     __imp_load_SHRegGetBoolValueFromHKCUHKLM @ 0x1800F333A (__imp_load_SHRegGetBoolValueFromHKCUHKLM.c)
 *     __imp_load_IUnknown_GetClassID @ 0x1800F334C (__imp_load_IUnknown_GetClassID.c)
 *     __imp_load_DriveType @ 0x1800F335E (__imp_load_DriveType.c)
 *     __imp_load_SHAnsiToUnicodeCP @ 0x1800F3370 (__imp_load_SHAnsiToUnicodeCP.c)
 *     __imp_load_QuerySourceCreateFromKeyEx @ 0x1800F3382 (__imp_load_QuerySourceCreateFromKeyEx.c)
 *     __imp_load_SHCreateStreamOnModuleResourceW @ 0x1800F3394 (__imp_load_SHCreateStreamOnModuleResourceW.c)
 *     __imp_load_SHWaitForSendMessageThread @ 0x1800F33A6 (__imp_load_SHWaitForSendMessageThread.c)
 *     __imp_load_IsNetDrive @ 0x1800F33B8 (__imp_load_IsNetDrive.c)
 *     __imp_load_SHRegGetCLSIDKey @ 0x1800F33CA (__imp_load_SHRegGetCLSIDKey.c)
 *     __imp_load_ualstrcmpW @ 0x1800F33DC (__imp_load_ualstrcmpW.c)
 *     __imp_load_IUnknown_ProfferService @ 0x1800F33EE (__imp_load_IUnknown_ProfferService.c)
 *     __imp_load_SHLoadRegUIStringW @ 0x1800F3400 (__imp_load_SHLoadRegUIStringW.c)
 *     __imp_load_SHCreateStreamOnDllResourceW @ 0x1800F3412 (__imp_load_SHCreateStreamOnDllResourceW.c)
 *     __imp_load_SHRegisterClassW @ 0x1800F3424 (__imp_load_SHRegisterClassW.c)
 *     __imp_load_SHGlobalCounterDecrement @ 0x1800F3436 (__imp_load_SHGlobalCounterDecrement.c)
 *     __imp_load_SHIsEmptyStream @ 0x1800F3448 (__imp_load_SHIsEmptyStream.c)
 *     __imp_load_SHCreateWorkerWindowW @ 0x1800F345A (__imp_load_SHCreateWorkerWindowW.c)
 *     __imp_load_IStream_WriteStrLong @ 0x1800F346C (__imp_load_IStream_WriteStrLong.c)
 *     __imp_load_IStream_ReadStrLong @ 0x1800F347E (__imp_load_IStream_ReadStrLong.c)
 *     __imp_load_ualstrcpynW @ 0x1800F3490 (__imp_load_ualstrcpynW.c)
 *     __imp_load_StrRetToBSTR @ 0x1800F34A2 (__imp_load_StrRetToBSTR.c)
 *     __imp_load_ualstrlenW @ 0x1800F34B4 (__imp_load_ualstrlenW.c)
 *     __imp_load_MapWin32ErrorToSTG @ 0x1800F34C6 (__imp_load_MapWin32ErrorToSTG.c)
 *     __imp_load_SHCreateOplockProvider @ 0x1800F34D8 (__imp_load_SHCreateOplockProvider.c)
 *     __imp_load_SHRegSetValue @ 0x1800F34EA (__imp_load_SHRegSetValue.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800CD7D0 (__delayLoadHelper2.c)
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
