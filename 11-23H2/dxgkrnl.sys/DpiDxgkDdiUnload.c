/*
 * XREFs of DpiDxgkDdiUnload
 * Callers:
 *     DpiCleanup
 * Callees:
 *     _guard_dispatch_icall_nop
 *     McTemplateK0_EtwWriteTransfer
 */

__int64 __fastcall DpiDxgkDdiUnload(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 result; // rax

  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    McTemplateK0_EtwWriteTransfer(a1, &EventEnterDdiUnload, a3);
  }
  (*(void (__fastcall **)(__int64, __int64, __int64))(a1 + 248))(a1, a2, a3);
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    McTemplateK0_EtwWriteTransfer(v4, &EventExitDdiUnload, v5);
  }
  result = WdLogNewEntry5_WdTrace(v4);
  *(_QWORD *)(result + 24) = a1;
  *(_OWORD *)(result + 32) = 0LL;
  *(_OWORD *)(result + 48) = 0LL;
  return result;
}
