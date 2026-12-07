/*
 * XREFs of DpiDxgkDdiExchangePreStartInfo
 * Callers:
 *     DpiAddDevice
 * Callees:
 *     _guard_dispatch_icall_nop
 *     McTemplateK0pqq_EtwWriteTransfer
 */

__int64 __fastcall DpiDxgkDdiExchangePreStartInfo(__int64 a1, __int64 a2, unsigned int *a3)
{
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // r8
  _QWORD *v9; // rax
  __int64 v10; // rcx
  __int64 v12; // [rsp+20h] [rbp-18h]
  __int64 v13; // [rsp+28h] [rbp-10h]

  if ( *(_QWORD *)(a1 + 1144) )
  {
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0pqq_EtwWriteTransfer(*a3, &EventEnterDdiExchangePreStartInfo, (__int64)a3, a2, *a3, 0);
    }
    v7 = (*(int (__fastcall **)(__int64, unsigned int *))(a1 + 1144))(a2, a3);
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      LODWORD(v13) = v7;
      LODWORD(v12) = a3[1];
      McTemplateK0pqq_EtwWriteTransfer(v6, &EventExitDdiExchangePreStartInfo, v8, a2, v12, v13);
    }
    v9 = (_QWORD *)WdLogNewEntry5_WdTrace(v6);
    v9[3] = a1;
    v9[4] = *a3;
    v10 = a3[1];
    v9[7] = 0LL;
    v9[5] = v10;
    v9[6] = v7;
  }
  else
  {
    LODWORD(v7) = 0;
    a3[1] = 0;
  }
  return (unsigned int)v7;
}
