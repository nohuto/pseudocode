/*
 * XREFs of DpiDxgkDdiQueryInterface
 * Callers:
 *     DpiPdoDispatchPnp
 *     DpiQueryMiniportInterface
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0pjq_EtwWriteTransfer
 */

__int64 __fastcall DpiDxgkDdiQueryInterface(__int64 a1, __int64 a2, __int128 **a3)
{
  __int128 *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // r8
  __int128 *v10; // rax
  _QWORD *v11; // rax
  __int64 v13; // [rsp+28h] [rbp-40h]
  int v14; // [rsp+28h] [rbp-40h]
  __int128 v15; // [rsp+30h] [rbp-38h] BYREF

  if ( bTracingEnabled )
  {
    v6 = *a3;
    v15 = 0LL;
    if ( v6 )
    {
      v15 = *v6;
    }
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      v14 = 0;
      McTemplateK0pjq_EtwWriteTransfer(a1, &EventEnterDdiQueryInterface, (__int64)a3, a2, &v15, v14);
    }
  }
  v8 = (*(int (__fastcall **)(__int64, __int128 **))(a1 + 256))(a2, a3);
  if ( bTracingEnabled )
  {
    v10 = *a3;
    v15 = 0LL;
    if ( v10 )
    {
      v15 = *v10;
    }
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      LODWORD(v13) = v8;
      McTemplateK0pjq_EtwWriteTransfer(v7, &EventExitDdiQueryInterface, v9, a2, &v15, v13);
    }
  }
  v11 = (_QWORD *)WdLogNewEntry5_WdTrace(v7);
  v11[5] = 0LL;
  v11[6] = 0LL;
  v11[7] = 0LL;
  v11[3] = a1;
  v11[4] = v8;
  return (unsigned int)v8;
}
