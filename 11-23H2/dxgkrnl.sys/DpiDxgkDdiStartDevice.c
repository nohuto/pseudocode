/*
 * XREFs of DpiDxgkDdiStartDevice
 * Callers:
 *     DpiFdoStartAdapter
 * Callees:
 *     _guard_dispatch_icall_nop
 *     McTemplateK0pqqq_EtwWriteTransfer
 */

__int64 __fastcall DpiDxgkDdiStartDevice(__int64 a1, __int64 a2, unsigned int *a3, __int64 a4, _DWORD *a5, _DWORD *a6)
{
  __int64 v10; // rcx
  __int64 v11; // rsi
  __int64 v12; // r8
  _QWORD *v13; // rax
  __int64 v14; // rcx
  __int64 v16; // [rsp+20h] [rbp-38h]
  unsigned int v17; // [rsp+20h] [rbp-38h]
  __int64 v18; // [rsp+28h] [rbp-30h]
  int v19; // [rsp+28h] [rbp-30h]
  __int64 v20; // [rsp+30h] [rbp-28h]
  int v21; // [rsp+30h] [rbp-28h]

  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    v21 = 0;
    v19 = 0;
    v17 = *a3;
    McTemplateK0pqqq_EtwWriteTransfer(a1, &EventEnterDdiStartDevice, (__int64)a3, a2, v17, v19, v21);
  }
  v11 = (*(int (__fastcall **)(__int64, unsigned int *, __int64, _DWORD *, _DWORD *))(a1 + 152))(a2, a3, a4, a5, a6);
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    LODWORD(v20) = v11;
    LODWORD(v18) = *a6;
    LODWORD(v16) = *a5;
    McTemplateK0pqqq_EtwWriteTransfer(v10, &EventExitDdiStartDevice, v12, a2, v16, v18, v20);
  }
  v13 = (_QWORD *)WdLogNewEntry5_WdTrace(v10);
  v13[3] = a1;
  v13[4] = *a3;
  v13[5] = (unsigned int)*a5;
  v14 = (unsigned int)*a6;
  v13[7] = v11;
  v13[6] = v14;
  return (unsigned int)v11;
}
