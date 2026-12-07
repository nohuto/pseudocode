/*
 * XREFs of DpiDxgkDdiNotifyAcpiEvent
 * Callers:
 *     DpiAcpiHandleAcpiEvent
 * Callees:
 *     _guard_dispatch_icall_nop
 *     McTemplateK0pqtqq_EtwWriteTransfer
 */

__int64 __fastcall DpiDxgkDdiNotifyAcpiEvent(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        _DWORD *a6)
{
  unsigned int v6; // edi
  __int64 v7; // rbx
  __int64 v10; // rcx
  __int64 v11; // rbp
  __int64 v12; // r8
  _QWORD *v13; // rax
  __int64 v14; // rcx
  __int64 v16; // [rsp+20h] [rbp-38h]
  __int64 v17; // [rsp+28h] [rbp-30h]
  __int64 v18; // [rsp+30h] [rbp-28h]
  __int64 v19; // [rsp+38h] [rbp-20h]

  v6 = a3;
  v7 = a4;
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    McTemplateK0pqtqq_EtwWriteTransfer(a1, &EventEnterDdiNotifyAcpiEvent, a3, a2, a3, a4, 0, 0);
  }
  v11 = (*(int (__fastcall **)(__int64, _QWORD, _QWORD, __int64, _DWORD *))(a1 + 232))(a2, v6, (unsigned int)v7, a5, a6);
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    LODWORD(v19) = v11;
    LODWORD(v18) = *a6;
    LODWORD(v17) = v7;
    LODWORD(v16) = v6;
    McTemplateK0pqtqq_EtwWriteTransfer(v10, &EventExitDdiNotifyAcpiEvent, v12, a2, v16, v17, v18, v19);
  }
  v13 = (_QWORD *)WdLogNewEntry5_WdTrace(v10);
  v13[4] = v7;
  v13[3] = a1;
  v13[5] = a5;
  v14 = (unsigned int)*a6;
  v13[7] = v11;
  v13[6] = v14;
  return (unsigned int)v11;
}
