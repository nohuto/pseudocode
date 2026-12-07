/*
 * XREFs of DpiDxgkDdiRemoveDevice
 * Callers:
 *     DpiAddDevice
 *     DpiFdoHandleRemoveDevice
 * Callees:
 *     _guard_dispatch_icall_nop
 *     McTemplateK0pt_EtwWriteTransfer
 */

__int64 __fastcall DpiDxgkDdiRemoveDevice(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // eax
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdi
  __int64 v9; // rax
  __int64 v11; // [rsp+20h] [rbp-18h]
  int v12; // [rsp+20h] [rbp-18h]

  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    v12 = 0;
    McTemplateK0pt_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &EventEnterDdiRemoveDevice, a3, a2, v12);
  }
  v5 = (*(__int64 (__fastcall **)(__int64))(a1 + 168))(a2);
  v8 = v5;
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    LODWORD(v11) = v5;
    McTemplateK0pt_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &EventExitDdiRemoveDevice, v7, a2, v11);
  }
  v9 = WdLogNewEntry5_WdTrace(v6);
  *(_QWORD *)(v9 + 24) = a1;
  *(_QWORD *)(v9 + 32) = a2;
  *(_QWORD *)(v9 + 40) = v8;
  *(_OWORD *)(v9 + 48) = 0LL;
  return (unsigned int)v8;
}
