/*
 * XREFs of ?CommitMousePosAndMoveCursor@CMouseProcessor@@AEAAXPEAVMouseInputDataEx@1@UtagPOINT@@AEAU_MousePacketPerf@@@Z
 * Callers:
 *     ?ProcessMouseInputData@CMouseProcessor@@AEAA?AUtagPOINT@@PEAVMouseInputDataEx@1@U2@AEAU_MousePacketPerf@@PEBU_MOUSE_INPUT_DATA@@PEBUtagUIPI_INFO_INT@@@Z
 * Callees:
 *     ?CommitPosition@Mouse@InputTraceLogging@@SAX_KAEBUtagPOINT@@W4_CommitMousePosAndMoveResult@@@Z
 *     ?DropMove@Mouse@InputTraceLogging@@SAX_KW4DropReason@12@@Z
 *     ?IsUMSuppressed@CBaseProcessor@@QEBA_NXZ
 *     ?TestCommitMouseAndCursorPositionResult@MouseInputDataEx@CMouseProcessor@@QEBA_NW4_CommitMousePosAndMoveResult@@@Z
 *     ?TestProcessingOption@MouseInputDataEx@CMouseProcessor@@QEBA_NW4MouseInputDataProcessingOptions@@@Z
 *     __security_check_cookie
 *     ApiSetEditionCommitMousePosAndMove
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CMouseProcessor::CommitMousePosAndMoveCursor(
        CMouseProcessor *this,
        struct CMouseProcessor::MouseInputDataEx *a2,
        struct tagPOINT a3,
        struct _MousePacketPerf *a4)
{
  unsigned int v7; // ebx
  __int64 *v8; // r15
  unsigned int v9; // eax
  __int64 v10; // rdx
  BOOL v11; // esi
  BOOL v12; // edi
  BOOL v13; // ebx
  bool v14; // al
  struct tagPOINT v15; // [rsp+68h] [rbp-11h] BYREF
  _WORD v16[4]; // [rsp+70h] [rbp-9h] BYREF
  int v17; // [rsp+78h] [rbp-1h]
  int v18; // [rsp+7Ch] [rbp+3h]
  int v19; // [rsp+80h] [rbp+7h]
  int v20; // [rsp+84h] [rbp+Bh]

  v15 = a3;
  if ( !CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 16) && CBaseProcessor::IsUMSuppressed(this) )
  {
    v7 = 0;
    v8 = (__int64 *)((char *)a2 + 56);
LABEL_8:
    InputTraceLogging::Mouse::DropMove(*v8);
    goto LABEL_9;
  }
  if ( *((_DWORD *)a2 + 22) )
  {
    v9 = ApiSetEditionCommitMousePosAndMove((__int64)&v15, 0LL, 0LL, (__int64)a2 + 24, 0, 0LL, 0, 1, 1, 0, (__int64)a4);
    v8 = (__int64 *)((char *)a2 + 56);
  }
  else
  {
    v16[1] = *((_WORD *)a2 + 1);
    v16[2] = *((_WORD *)a2 + 2);
    v16[3] = *((_WORD *)a2 + 3);
    v18 = *((_DWORD *)a2 + 3);
    v19 = *((_DWORD *)a2 + 4);
    v20 = *((_DWORD *)a2 + 5);
    v17 = *((_DWORD *)a2 + 2);
    v16[0] = 0;
    v11 = CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 16);
    v12 = !CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 2);
    v13 = !CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 0x2000);
    v14 = CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 0x10000);
    v8 = (__int64 *)((char *)a2 + 56);
    v9 = ApiSetEditionCommitMousePosAndMove(
           (__int64)&v15,
           *((unsigned int *)a2 + 5),
           (__int64)v16,
           (__int64)a2 + 24,
           *((_DWORD *)a2 + 12),
           *((_QWORD *)a2 + 7),
           v11,
           v12,
           v13,
           v14,
           (__int64)a4);
  }
  v7 = v9;
  if ( !v9 )
  {
    goto LABEL_8;
  }
LABEL_9:
  InputTraceLogging::Mouse::CommitPosition(*v8, v10, v7);
  if ( v7 && (v7 & 1) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2370);
  }
  *((_DWORD *)a2 + 19) = v7;
  if ( CMouseProcessor::MouseInputDataEx::TestCommitMouseAndCursorPositionResult((__int64)a2, 1) )
  {
    *((_OWORD *)this + 221) = *((_OWORD *)a2 + 3);
    *((_QWORD *)this + 444) = *((_QWORD *)a2 + 8);
  }
}
