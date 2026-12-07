/*
 * XREFs of DpiDxgkDdiAddDevice
 * Callers:
 *     DpiAddDevice
 * Callees:
 *     _guard_dispatch_icall_nop
 *     McTemplateK0ppq_EtwWriteTransfer
 */

__int64 __fastcall DpiDxgkDdiAddDevice(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // r8
  _QWORD *v9; // rax
  __int64 v11; // [rsp+28h] [rbp-10h]

  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    McTemplateK0ppq_EtwWriteTransfer(a1, &EventEnterDdiAddDevice, (__int64)a3, a2, 0LL, 0);
  }
  v7 = (*(int (__fastcall **)(__int64, _QWORD *))(a1 + 144))(a2, a3);
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    LODWORD(v11) = v7;
    McTemplateK0ppq_EtwWriteTransfer(v6, &EventExitDdiAddDevice, v8, a2, *a3, v11);
  }
  v9 = (_QWORD *)WdLogNewEntry5_WdTrace(v6);
  v9[7] = 0LL;
  v9[3] = a1;
  v9[4] = a2;
  v9[5] = a3;
  v9[6] = v7;
  return (unsigned int)v7;
}
