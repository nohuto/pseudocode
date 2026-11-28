/*
 * XREFs of ?CRebuildSessionTask_Create@@YAPEAVCRebuildSessionTask@@PEAVCUADBLog@@@Z @ 0x18061D2EC
 * Callers:
 *     ?AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x18000BC00 (-AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     ?_SaveSession@CUADBLog@@IEAAJXZ @ 0x18000C238 (-_SaveSession@CUADBLog@@IEAAJXZ.c)
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x180086C00 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 */

struct CRebuildSessionTask *__fastcall CRebuildSessionTask_Create(struct CUADBLog *a1)
{
  struct CRebuildSessionTask *result; // rax

  result = (struct CRebuildSessionTask *)operator new(0x50uLL);
  if ( !result )
    return 0LL;
  *((_QWORD *)result + 5) = 1LL;
  *(_QWORD *)result = &CRebuildSessionTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)result + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  *((_QWORD *)result + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)result + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)result + 4) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
  *((_DWORD *)result + 12) = 0;
  *((_QWORD *)result + 7) = 0LL;
  *((_DWORD *)result + 16) = 0;
  *((_QWORD *)result + 9) = 0LL;
  _InterlockedIncrement((volatile signed __int32 *)a1 + 300);
  *((_QWORD *)result + 9) = a1;
  return result;
}
