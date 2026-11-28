/*
 * XREFs of WaitForSingleObjectEx @ 0x180039C80
 * Callers:
 *     GetOverlappedResult @ 0x18002BC60 (GetOverlappedResult.c)
 *     GetLocaleInfoHelper @ 0x180037450 (GetLocaleInfoHelper.c)
 *     GetCurrentNlsCache @ 0x180039910 (GetCurrentNlsCache.c)
 *     NlsCheckStaleCache @ 0x180039B10 (NlsCheckStaleCache.c)
 *     WaitForSingleObject @ 0x180039C70 (WaitForSingleObject.c)
 *     WerpHeapLock @ 0x18003BC50 (WerpHeapLock.c)
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z @ 0x18004387C (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wi.c)
 *     BasepCopyIntegrity @ 0x18004FC7C (BasepCopyIntegrity.c)
 *     OutputDebugStringA @ 0x180060060 (OutputDebugStringA.c)
 *     ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z @ 0x18006542C (-GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z.c)
 *     BasepCopyCompression @ 0x1800AFF8C (BasepCopyCompression.c)
 *     ?on_last_process_promotion_requested_impl@details@fc@@YA_NI@Z @ 0x1800E70C8 (-on_last_process_promotion_requested_impl@details@fc@@YA_NI@Z.c)
 *     GetOverlappedResultEx @ 0x1800F7930 (GetOverlappedResultEx.c)
 *     BasepCsvCheckCopyChunkFile @ 0x18012660C (BasepCsvCheckCopyChunkFile.c)
 *     BasepCsvEnableDirectIO @ 0x18012694C (BasepCsvEnableDirectIO.c)
 *     ?ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x180164B00 (-ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_.c)
 *     _ClosePseudoConsoleMembers @ 0x18016B7C0 (_ClosePseudoConsoleMembers.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 */

DWORD __stdcall WaitForSingleObjectEx(HANDLE hHandle, DWORD dwMilliseconds, BOOL bAlertable)
{
  __int64 v4; // rsi
  HANDLE StandardError; // r14
  LARGE_INTEGER *p_Timeout; // rsi
  int v8; // eax
  DWORD v9; // edi
  LARGE_INTEGER Timeout; // [rsp+28h] [rbp-70h] BYREF
  _RTL_CALLER_ALLOCATED_ACTIVATION_CONTEXT_STACK_FRAME_EXTENDED Frame; // [rsp+30h] [rbp-68h] BYREF

  v4 = dwMilliseconds;
  Frame.Size = 72LL;
  Frame.Format = 1;
  memset(&Frame.Frame, 0, 56);
  if ( bAlertable )
    RtlActivateActivationContextUnsafeFast(&Frame, 0LL);
  StandardError = hHandle;
  if ( (unsigned int)hHandle >= 0xFFFFFFF4 )
  {
    if ( (_DWORD)hHandle == -12 )
    {
      StandardError = NtCurrentPeb()->ProcessParameters->StandardError;
    }
    else if ( (_DWORD)hHandle == -11 )
    {
      StandardError = NtCurrentPeb()->ProcessParameters->StandardOutput;
    }
    else
    {
      StandardError = hHandle;
      if ( (_DWORD)hHandle == -10 )
        StandardError = NtCurrentPeb()->ProcessParameters->StandardInput;
    }
  }
  if ( (_DWORD)v4 == -1 )
  {
    p_Timeout = 0LL;
  }
  else
  {
    Timeout.QuadPart = -10000 * v4;
    p_Timeout = &Timeout;
  }
  while ( 1 )
  {
    v8 = NtWaitForSingleObject(StandardError, bAlertable, p_Timeout);
    v9 = v8;
    if ( v8 < 0 )
      break;
    if ( !bAlertable || v8 != 257 )
      goto LABEL_18;
  }
  BaseSetLastNTError(v8);
  v9 = -1;
LABEL_18:
  if ( bAlertable )
    RtlDeactivateActivationContextUnsafeFast(&Frame);
  return v9;
}
