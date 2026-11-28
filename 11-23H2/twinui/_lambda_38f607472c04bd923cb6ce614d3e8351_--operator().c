/*
 * XREFs of _lambda_38f607472c04bd923cb6ce614d3e8351_::operator() @ 0x1801B54B0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_38f607472c04bd923cb6ce614d3e8351___::Run @ 0x1801BECD0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_38f607472c04bd923cb6ce614d3e8351___--Run.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A0C (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     McTemplateU0qzqz_EventWriteTransfer @ 0x1801C1AD4 (McTemplateU0qzqz_EventWriteTransfer.c)
 *     ?EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z @ 0x1801D76E0 (-EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z.c)
 */

ULONG __fastcall lambda_38f607472c04bd923cb6ce614d3e8351_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rsi
  unsigned int v5; // edi
  ULONG result; // eax
  int v7; // ecx
  __int64 v8; // r8
  int v9; // [rsp+20h] [rbp-38h]
  _BYTE v10[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogWebLayoutEventBGEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  v4 = *(_QWORD *)(a1 + 48);
  v5 = *(_DWORD *)(a1 + 80);
  LOBYTE(v9) = 0;
  result = CUploadQueueManager::EnqueueLayoutEvent(*(_QWORD *)(*(_QWORD *)a1 + 496LL), *(_QWORD *)(a1 + 8), v4, v5, v9);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    result = McTemplateU0qzqz_EventWriteTransfer(
               v7,
               (unsigned int)&ConnectedSearch_LogWebLayoutEventProcessingComplete,
               result,
               *(_QWORD *)(a1 + 8),
               v5,
               v4);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    return McGenEventWrite_EventWriteTransfer(
             &MICROSOFT_TWINUI_PUBLISHER_Context,
             &ConnectedSearch_LogWebLayoutEventBGExit,
             v8,
             1u,
             (PEVENT_DATA_DESCRIPTOR)v10);
  return result;
}
