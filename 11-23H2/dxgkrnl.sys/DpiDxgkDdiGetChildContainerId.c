/*
 * XREFs of DpiDxgkDdiGetChildContainerId
 * Callers:
 *     DpiPdoGetDeviceContainerIdFromDescriptor
 * Callees:
 *     _guard_dispatch_icall_nop
 *     McTemplateK0pqq_EtwWriteTransfer
 */

__int64 __fastcall DpiDxgkDdiGetChildContainerId(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rbx
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rsi
  __int64 v12; // rax
  __int64 v14; // [rsp+20h] [rbp-18h]
  int v15; // [rsp+20h] [rbp-18h]
  __int64 v16; // [rsp+28h] [rbp-10h]
  int v17; // [rsp+28h] [rbp-10h]

  v5 = (unsigned int)a3;
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    v17 = 0;
    v15 = a3;
    McTemplateK0pqq_EtwWriteTransfer(a1, &EventEnterDdiGetChildContainerId, a3, a2, v15, v17);
  }
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(a1 + 768))(a2, (unsigned int)v5, a4);
  v11 = v8;
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    LODWORD(v16) = v8;
    LODWORD(v14) = v5;
    McTemplateK0pqq_EtwWriteTransfer(v9, &EventExitDdiGetChildContainerId, v10, a2, v14, v16);
  }
  v12 = WdLogNewEntry5_WdTrace(v9);
  *(_QWORD *)(v12 + 24) = a1;
  *(_QWORD *)(v12 + 32) = v5;
  *(_QWORD *)(v12 + 40) = v11;
  *(_OWORD *)(v12 + 48) = 0LL;
  return (unsigned int)v11;
}
