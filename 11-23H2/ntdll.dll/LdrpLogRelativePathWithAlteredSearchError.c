/*
 * XREFs of LdrpLogRelativePathWithAlteredSearchError
 * Callers:
 *     LdrpGetDllPath
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 *     TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation
 */

ULONG __fastcall LdrpLogRelativePathWithAlteredSearchError(const WCHAR *a1)
{
  struct _PEB *v1; // rax
  _RTL_USER_PROCESS_PARAMETERS *ProcessParameters; // rax
  const WCHAR *Buffer; // rbx
  ULONG result; // eax
  __int64 v6; // r8
  __int64 v7; // r9
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v9[16]; // [rsp+50h] [rbp-38h] BYREF
  _BYTE v10[16]; // [rsp+60h] [rbp-28h] BYREF

  v1 = NtCurrentPeb();
  if ( v1 && (ProcessParameters = v1->ProcessParameters) != 0LL )
  {
    Buffer = ProcessParameters->ImagePathName.Buffer;
  }
  else
  {
    Buffer = &word_180137D3C;
  }
  result = _InterlockedCompareExchange(&CentennialIssueTracker_InitializedState, 1, 0);
  if ( !result )
  {
    TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation((char *)&dword_180181328);
    result = _InterlockedExchange(&CentennialIssueTracker_InitializedState, 2);
  }
  if ( (unsigned int)dword_180181328 > 5 && CentennialIssueTracker_InitializedState == 2 )
  {
    tlgCreate1Sz_wchar_t((__int64)v9, a1);
    tlgCreate1Sz_wchar_t((__int64)v10, Buffer);
    return tlgWriteTransfer_EtwEventWriteTransfer(
             (__int64)&dword_180181328,
             (unsigned __int8 *)dword_18014E12E,
             v6,
             v7,
             4u,
             &v8);
  }
  return result;
}
