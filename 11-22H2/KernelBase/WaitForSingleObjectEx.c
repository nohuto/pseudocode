/*
 * XREFs of WaitForSingleObjectEx @ 0x180039C80
 * Callers:
 *     GetOverlappedResult @ 0x18002BC60 (GetOverlappedResult.c)
 *     GetLocaleInfoHelper @ 0x180037450 (GetLocaleInfoHelper.c)
 *     sub_180039910 @ 0x180039910 (sub_180039910.c)
 *     sub_180039B10 @ 0x180039B10 (sub_180039B10.c)
 *     WaitForSingleObject @ 0x180039C70 (WaitForSingleObject.c)
 *     sub_18003BC50 @ 0x18003BC50 (sub_18003BC50.c)
 *     sub_18004398C @ 0x18004398C (sub_18004398C.c)
 *     sub_18004FD8C @ 0x18004FD8C (sub_18004FD8C.c)
 *     OutputDebugStringA @ 0x180060170 (OutputDebugStringA.c)
 *     sub_18006553C @ 0x18006553C (sub_18006553C.c)
 *     sub_1800B009C @ 0x1800B009C (sub_1800B009C.c)
 *     sub_1800EE8D8 @ 0x1800EE8D8 (sub_1800EE8D8.c)
 *     GetOverlappedResultEx @ 0x1800FF000 (GetOverlappedResultEx.c)
 *     sub_18012DD1C @ 0x18012DD1C (sub_18012DD1C.c)
 *     sub_18012E05C @ 0x18012E05C (sub_18012E05C.c)
 *     Callback @ 0x18016C150 (Callback.c)
 *     sub_180172E10 @ 0x180172E10 (sub_180172E10.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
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
  sub_18002BF60(v8);
  v9 = -1;
LABEL_18:
  if ( bAlertable )
    RtlDeactivateActivationContextUnsafeFast(&Frame);
  return v9;
}
