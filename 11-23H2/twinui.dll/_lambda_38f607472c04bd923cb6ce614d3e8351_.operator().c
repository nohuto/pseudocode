/*
 * XREFs of _lambda_38f607472c04bd923cb6ce614d3e8351_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_38f607472c04bd923cb6ce614d3e8351___::Run
 * Callees:
 *     ?EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0qzqz_EventWriteTransfer
 */

ULONG __fastcall lambda_38f607472c04bd923cb6ce614d3e8351_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  const unsigned __int16 *v4; // rsi
  int v5; // edi
  ULONG result; // eax
  __int64 v7; // rcx
  __int64 v8; // r8
  _EVENT_DATA_DESCRIPTOR v9; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogWebLayoutEventBGEnter,
      a3,
      1u,
      &v9);
  }
  v4 = *(const unsigned __int16 **)(a1 + 48);
  v5 = *(_DWORD *)(a1 + 80);
  result = CUploadQueueManager::EnqueueLayoutEvent(
             *(RTL_SRWLOCK **)(*(_QWORD *)a1 + 496LL),
             *(const WCHAR **)(a1 + 8),
             v4,
             v5,
             0);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
  {
    result = McTemplateU0qzqz_EventWriteTransfer(
               v7,
               &ConnectedSearch_LogWebLayoutEventProcessingComplete,
               result,
               *(const wchar_t **)(a1 + 8),
               v5,
               v4);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    return McGenEventWrite_EventWriteTransfer(
             &MICROSOFT_TWINUI_PUBLISHER_Context,
             &ConnectedSearch_LogWebLayoutEventBGExit,
             v8,
             1u,
             &v9);
  }
  return result;
}
