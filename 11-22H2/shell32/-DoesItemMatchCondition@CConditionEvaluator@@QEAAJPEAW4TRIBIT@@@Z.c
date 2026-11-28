/*
 * XREFs of ?DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x1801A18EA
 * Callers:
 *     ?EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z @ 0x180299328 (-EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z.c)
 *     ?GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z @ 0x18029A108 (-GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z.c)
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x18029A2A8 (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 *     ?DoesItemMatchCondition_NoShell32@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z @ 0x1802D8EF8 (-DoesItemMatchCondition_NoShell32@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800AEF34 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18029DC58 (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 */

__int64 __fastcall CConditionEvaluator::DoesItemMatchCondition(struct ICondition **this, enum TRIBIT *a2, __int64 a3)
{
  __int64 v5; // rcx
  unsigned int DoesItemMatchConditionWorker; // ebx
  __int64 v7; // r8
  _BYTE v9[16]; // [rsp+30h] [rbp-28h] BYREF

  *(_DWORD *)a2 = 2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &ShellTraceId_Shell32_CConditionEvaluator_DoesItemMatchCondition_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  DoesItemMatchConditionWorker = CConditionEvaluator::_DoesItemMatchConditionWorker(
                                   (CConditionEvaluator *)this,
                                   this[2],
                                   0,
                                   a2,
                                   (int *)((unsigned __int64)(this + 7) & ((unsigned __int128)-(__int128)(unsigned __int64)this[6] >> 64)));
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v5,
      &ShellTraceId_Shell32_CConditionEvaluator_DoesItemMatchCondition_Stop,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  return DoesItemMatchConditionWorker;
}
