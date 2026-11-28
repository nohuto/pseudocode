/*
 * XREFs of WaitForSingleObjectEx @ 0x1800141D0
 * Callers:
 *     CheckSpecialLocales @ 0x18000CB10 (CheckSpecialLocales.c)
 *     NlsCheckStaleCache @ 0x180013850 (NlsCheckStaleCache.c)
 *     GetOverlappedResultEx @ 0x180019980 (GetOverlappedResultEx.c)
 *     GetOverlappedResult @ 0x180019F30 (GetOverlappedResult.c)
 *     GetCurrentNlsCache @ 0x18003EC60 (GetCurrentNlsCache.c)
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x180066234 (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z @ 0x180089740 (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wi.c)
 *     WerpHeapLock @ 0x18008BBC0 (WerpHeapLock.c)
 *     WaitForSingleObject @ 0x1800C1BE0 (WaitForSingleObject.c)
 *     OutputDebugStringA @ 0x1800C52C0 (OutputDebugStringA.c)
 *     BasepCopyCompression @ 0x1800D14E8 (BasepCopyCompression.c)
 *     BaseCopyStream @ 0x1800D5294 (BaseCopyStream.c)
 *     BasepCopyIntegrity @ 0x1800FD2B8 (BasepCopyIntegrity.c)
 *     ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x180100D30 (-Acquire@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z @ 0x180103774 (-GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z.c)
 *     BasepCsvEnableDirectIO @ 0x1801165A0 (BasepCsvEnableDirectIO.c)
 *     BasepCsvCheckCopyChunkFile @ 0x180117354 (BasepCsvCheckCopyChunkFile.c)
 *     ?ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x18015A270 (-ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_.c)
 *     ?on_last_process_promotion_requested_impl@details@fc@@YA_NI@Z @ 0x18017E290 (-on_last_process_promotion_requested_impl@details@fc@@YA_NI@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

DWORD __stdcall WaitForSingleObjectEx(HANDLE hHandle, DWORD dwMilliseconds, BOOL bAlertable)
{
  __int64 v4; // rsi
  LARGE_INTEGER *v6; // r14
  NTSTATUS v7; // eax
  DWORD v8; // esi
  __int64 v10; // [rsp+28h] [rbp-70h] BYREF
  _RTL_CALLER_ALLOCATED_ACTIVATION_CONTEXT_STACK_FRAME_EXTENDED Frame; // [rsp+30h] [rbp-68h] BYREF

  v4 = dwMilliseconds;
  v6 = 0LL;
  v10 = 0LL;
  Frame.Size = 72LL;
  *(_QWORD *)&Frame.Format = 1LL;
  memset(&Frame.Frame, 0, 56);
  if ( bAlertable )
    RtlActivateActivationContextUnsafeFast(&Frame, 0LL);
  switch ( (_DWORD)hHandle )
  {
    case 0xFFFFFFF5:
      hHandle = NtCurrentPeb()->ProcessParameters->StandardOutput;
      break;
    case 0xFFFFFFF4:
      hHandle = NtCurrentPeb()->ProcessParameters->StandardError;
      break;
    case 0xFFFFFFF6:
      hHandle = NtCurrentPeb()->ProcessParameters->StandardInput;
      break;
  }
  if ( (_DWORD)v4 != -1 )
  {
    v10 = -10000 * v4;
    v6 = (LARGE_INTEGER *)&v10;
  }
  while ( 1 )
  {
    v7 = NtWaitForSingleObject(hHandle, bAlertable, v6);
    v8 = v7;
    if ( v7 < 0 )
      break;
    if ( !bAlertable || v7 != 257 )
      goto LABEL_16;
  }
  BaseSetLastNTError((unsigned int)v7);
  v8 = -1;
LABEL_16:
  if ( bAlertable )
    RtlDeactivateActivationContextUnsafeFast(&Frame);
  return v8;
}
