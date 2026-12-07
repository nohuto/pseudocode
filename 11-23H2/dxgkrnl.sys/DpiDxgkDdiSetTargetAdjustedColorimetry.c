/*
 * XREFs of DpiDxgkDdiSetTargetAdjustedColorimetry
 * Callers:
 *     DpiSetTargetAdjustedColorimetry
 * Callees:
 *     _guard_dispatch_icall_nop
 *     McTemplateK0pqq_EtwWriteTransfer
 */

__int64 __fastcall DpiDxgkDdiSetTargetAdjustedColorimetry(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdi
  __int64 v8; // rbx
  int v9; // eax
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int64 (__fastcall *v12)(__int64, _QWORD, _OWORD *); // rax
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 v18; // [rsp+20h] [rbp-58h]
  int v19; // [rsp+20h] [rbp-58h]
  __int64 v20; // [rsp+28h] [rbp-50h]
  int v21; // [rsp+28h] [rbp-50h]
  _OWORD v22[3]; // [rsp+30h] [rbp-48h] BYREF
  int v23; // [rsp+60h] [rbp-18h]

  v5 = (unsigned int)a3;
  if ( *(_QWORD *)(a1 + 1120) )
  {
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      v21 = 0;
      v19 = a3;
      McTemplateK0pqq_EtwWriteTransfer(a1, &EventEnterDdiSetTargetAdjustedColorimetry, a3, a2, v19, v21);
    }
    v9 = *(_DWORD *)(a4 + 48);
    v10 = *(_OWORD *)(a4 + 16);
    v22[0] = *(_OWORD *)a4;
    v11 = *(_OWORD *)(a4 + 32);
    v23 = v9;
    v12 = *(__int64 (__fastcall **)(__int64, _QWORD, _OWORD *))(a1 + 1120);
    v22[2] = v11;
    v22[1] = v10;
    v13 = v12(a2, (unsigned int)v5, v22);
    v8 = v13;
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      LODWORD(v20) = v13;
      LODWORD(v18) = v5;
      McTemplateK0pqq_EtwWriteTransfer(v14, &EventExitDdiSetTargetAdjustedColorimetry, v15, a2, v18, v20);
    }
    v16 = WdLogNewEntry5_WdTrace(v14);
    *(_QWORD *)(v16 + 24) = a1;
    *(_QWORD *)(v16 + 32) = v5;
    *(_QWORD *)(v16 + 40) = v8;
    *(_OWORD *)(v16 + 48) = 0LL;
  }
  else
  {
    LODWORD(v8) = -1073741637;
  }
  return (unsigned int)v8;
}
