/*
 * XREFs of DpiDxgkDdiStopDeviceAndReleasePostDisplayOwnership
 * Callers:
 *     DpiFdoStopDeviceAndReleasePostDisplayOwnership
 * Callees:
 *     _guard_dispatch_icall_nop
 *     McTemplateK0pqqqqqq_EtwWriteTransfer
 */

__int64 __fastcall DpiDxgkDdiStopDeviceAndReleasePostDisplayOwnership(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int *a4)
{
  unsigned int v5; // edi
  __int64 v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // r8
  _QWORD *v11; // rax
  __int64 v13; // [rsp+20h] [rbp-38h]
  __int64 v14; // [rsp+28h] [rbp-30h]
  __int64 v15; // [rsp+30h] [rbp-28h]
  __int64 v16; // [rsp+38h] [rbp-20h]
  __int64 v17; // [rsp+40h] [rbp-18h]
  __int64 v18; // [rsp+48h] [rbp-10h]

  v5 = a3;
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    McTemplateK0pqqqqqq_EtwWriteTransfer(
      a1,
      &EventEnterDdiStopDeviceAndReleasePostDisplayOwnership,
      a3,
      a2,
      a3,
      0,
      0,
      0,
      0,
      0);
  }
  v9 = (*(int (__fastcall **)(__int64, _QWORD, unsigned int *))(a1 + 736))(a2, v5, a4);
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    LODWORD(v18) = v9;
    LODWORD(v17) = a4[3];
    LODWORD(v16) = a4[2];
    LODWORD(v15) = a4[1];
    LODWORD(v14) = *a4;
    LODWORD(v13) = a4[6];
    McTemplateK0pqqqqqq_EtwWriteTransfer(
      (unsigned int)v15,
      &EventExitDdiStopDeviceAndReleasePostDisplayOwnership,
      v10,
      a2,
      v13,
      v14,
      v15,
      v16,
      v17,
      v18);
  }
  v11 = (_QWORD *)WdLogNewEntry5_WdTrace(v8);
  v11[3] = a1;
  v11[4] = a4[6];
  v11[5] = *a4;
  v11[6] = a4[1];
  v11[7] = v9;
  return (unsigned int)v9;
}
