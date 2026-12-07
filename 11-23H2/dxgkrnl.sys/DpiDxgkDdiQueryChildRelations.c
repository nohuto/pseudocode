/*
 * XREFs of DpiDxgkDdiQueryChildRelations
 * Callers:
 *     DpiFdoEnumChildDevices
 * Callees:
 *     _guard_dispatch_icall_nop
 *     McTemplateK0hbr0pqx_EtwWriteTransfer
 */

__int64 __fastcall DpiDxgkDdiQueryChildRelations(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned __int64 v5; // rbx
  __int64 v8; // rcx
  __int64 v9; // rsi
  __int64 v10; // rax

  v5 = a4;
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    McTemplateK0hbr0pqx_EtwWriteTransfer(a4, &EventEnterDdiQueryChildRelations, a3, a4, a3, a2, 0, a4 / 0x1C);
  }
  v9 = (*(int (__fastcall **)(__int64, __int64, _QWORD))(a1 + 200))(a2, a3, (unsigned int)v5);
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    McTemplateK0hbr0pqx_EtwWriteTransfer(v8, &EventExitDdiQueryChildRelations, v5, v5, a3, a2, v9, v5 / 0x1C);
  }
  v10 = WdLogNewEntry5_WdTrace(v8);
  *(_QWORD *)(v10 + 40) = v9;
  *(_QWORD *)(v10 + 24) = a1;
  *(_QWORD *)(v10 + 32) = a3;
  *(_OWORD *)(v10 + 48) = 0LL;
  return (unsigned int)v9;
}
