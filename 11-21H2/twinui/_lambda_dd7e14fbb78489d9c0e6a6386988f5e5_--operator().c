/*
 * XREFs of _lambda_dd7e14fbb78489d9c0e6a6386988f5e5_::operator() @ 0x18019B9BC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_dd7e14fbb78489d9c0e6a6386988f5e5___::Run @ 0x1801A37C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_dd7e14fbb78489d9c0e6a6386988f5e5___--Run.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180019364 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     McTemplateU0qzqq_EventWriteTransfer @ 0x1801A5FDC (McTemplateU0qzqq_EventWriteTransfer.c)
 *     ?EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z @ 0x1801BB528 (-EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z.c)
 */

ULONG __fastcall lambda_dd7e14fbb78489d9c0e6a6386988f5e5_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  const wchar_t *v4; // r8
  int v5; // esi
  int v6; // edi
  ULONG result; // eax
  int v8; // edx
  int v9; // ecx
  __int64 v10; // r8
  int v11; // [rsp+20h] [rbp-38h]
  _BYTE v12[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogLocalLayoutEventBGEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v12);
  v4 = L"Charm,100.1";
  v5 = *(_DWORD *)(a1 + 48);
  v6 = *(_DWORD *)(a1 + 52);
  if ( v5 != 3 )
    v4 = 0LL;
  LOBYTE(v11) = 0;
  result = CUploadQueueManager::EnqueueLayoutEvent(
             *(_QWORD *)(*(_QWORD *)a1 + 496LL),
             *(_QWORD *)(a1 + 8),
             v4,
             *(unsigned int *)(a1 + 52),
             v11);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    result = McTemplateU0qzqq_EventWriteTransfer(v9, v8, result, *(_QWORD *)(a1 + 8), v6, v5);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    return McGenEventWrite_EventWriteTransfer(
             &MICROSOFT_TWINUI_PUBLISHER_Context,
             &ConnectedSearch_LogLocalLayoutEventBGExit,
             v10,
             1u,
             (PEVENT_DATA_DESCRIPTOR)v12);
  return result;
}
