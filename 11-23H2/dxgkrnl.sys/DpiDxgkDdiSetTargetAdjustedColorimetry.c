/*
 * XREFs of DpiDxgkDdiSetTargetAdjustedColorimetry
 * Callers:
 *     DpiSetTargetAdjustedColorimetry
 * Callees:
 *     _guard_dispatch_icall_nop
 *     McTemplateK0pqq_EtwWriteTransfer
 */

__int64 __fastcall DpiDxgkDdiSetTargetAdjustedColorimetry(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v6; // rdi
  __int64 v9; // rbx
  int v10; // eax
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int64 (__fastcall *v13)(__int64, _QWORD, _OWORD *); // rax
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rax
  __int64 v19; // [rsp+20h] [rbp-58h]
  int v20; // [rsp+20h] [rbp-58h]
  __int64 v21; // [rsp+28h] [rbp-50h]
  int v22; // [rsp+28h] [rbp-50h]
  _OWORD v23[3]; // [rsp+30h] [rbp-48h] BYREF
  int v24; // [rsp+60h] [rbp-18h]

  v6 = (unsigned int)a3;
  if ( *(_QWORD *)(a1 + 1120) )
  {
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      v22 = 0;
      v20 = a3;
      McTemplateK0pqq_EtwWriteTransfer(a1, &EventEnterDdiSetTargetAdjustedColorimetry, a3, a2, v20, v22);
    }
    v10 = *(_DWORD *)(a4 + 48);
    v11 = *(_OWORD *)(a4 + 16);
    v23[0] = *(_OWORD *)a4;
    v12 = *(_OWORD *)(a4 + 32);
    v24 = v10;
    v13 = *(__int64 (__fastcall **)(__int64, _QWORD, _OWORD *))(a1 + 1120);
    v23[2] = v12;
    v23[1] = v11;
    v14 = v13(a2, (unsigned int)v6, v23);
    v9 = v14;
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      LODWORD(v21) = v14;
      LODWORD(v19) = v6;
      McTemplateK0pqq_EtwWriteTransfer(v15, &EventExitDdiSetTargetAdjustedColorimetry, v16, a2, v19, v21);
    }
    v17 = WdLogNewEntry5_WdTrace(v15);
    *(_QWORD *)(v17 + 24) = a1;
    *(_QWORD *)(v17 + 32) = v6;
    *(_QWORD *)(v17 + 40) = v9;
    *(_OWORD *)(v17 + 48) = 0LL;
  }
  else
  {
    LODWORD(v9) = -1073741637;
  }
  return (unsigned int)v9;
}
