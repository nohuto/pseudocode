/*
 * XREFs of _lambda_dd7e14fbb78489d9c0e6a6386988f5e5_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_dd7e14fbb78489d9c0e6a6386988f5e5___::Run
 * Callees:
 *     ?EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0qzqq_EventWriteTransfer
 */

ULONG __fastcall lambda_dd7e14fbb78489d9c0e6a6386988f5e5_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  const unsigned __int16 *v4; // r8
  int v5; // esi
  int v6; // edi
  ULONG result; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  _EVENT_DATA_DESCRIPTOR v11; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogLocalLayoutEventBGEnter,
      a3,
      1u,
      &v11);
  }
  v4 = L"Charm,100.1";
  v5 = *(_DWORD *)(a1 + 48);
  v6 = *(_DWORD *)(a1 + 52);
  if ( v5 != 3 )
  {
    v4 = 0LL;
  }
  result = CUploadQueueManager::EnqueueLayoutEvent(
             *(RTL_SRWLOCK **)(*(_QWORD *)a1 + 496LL),
             *(const WCHAR **)(a1 + 8),
             v4,
             *(_DWORD *)(a1 + 52),
             0);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
  {
    result = McTemplateU0qzqq_EventWriteTransfer(v9, v8, result, *(const wchar_t **)(a1 + 8), v6, v5);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    return McGenEventWrite_EventWriteTransfer(
             &MICROSOFT_TWINUI_PUBLISHER_Context,
             &ConnectedSearch_LogLocalLayoutEventBGExit,
             v10,
             1u,
             &v11);
  }
  return result;
}
