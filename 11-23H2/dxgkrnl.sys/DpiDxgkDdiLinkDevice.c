/*
 * XREFs of DpiDxgkDdiLinkDevice
 * Callers:
 *     DpiAddDevice
 * Callees:
 *     _guard_dispatch_icall_nop
 *     McTemplateK0ppqqtq_EtwWriteTransfer
 */

__int64 __fastcall DpiDxgkDdiLinkDevice(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  int v4; // ebx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r14
  unsigned __int8 v13; // dl
  _QWORD *v14; // rax
  __int64 v16; // [rsp+28h] [rbp-30h]
  int v17; // [rsp+28h] [rbp-30h]
  __int64 v18; // [rsp+30h] [rbp-28h]
  int v19; // [rsp+30h] [rbp-28h]
  __int64 v20; // [rsp+38h] [rbp-20h]
  int v21; // [rsp+38h] [rbp-20h]
  __int64 v22; // [rsp+40h] [rbp-18h]
  int v23; // [rsp+40h] [rbp-18h]

  v4 = 0;
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    v23 = 0;
    v21 = 0;
    v19 = 0;
    v17 = 0;
    McTemplateK0ppqqtq_EtwWriteTransfer(a1, &EventEnterDdiLinkDevice, a3, a2, a3, v17, v19, v21, v23);
  }
  v9 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(a1 + 616))(a2, a3, a4);
  v12 = v9;
  if ( bTracingEnabled )
  {
    v10 = 0LL;
    v13 = 0;
    if ( a4 )
    {
      v4 = *a4;
      v10 = (unsigned int)a4[1];
      v13 = *((_BYTE *)a4 + 8);
    }
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      LODWORD(v22) = v9;
      LODWORD(v20) = v13;
      LODWORD(v18) = v10;
      LODWORD(v16) = v4;
      McTemplateK0ppqqtq_EtwWriteTransfer(v10, &EventExitDdiLinkDevice, v11, a2, a3, v16, v18, v20, v22);
    }
  }
  v14 = (_QWORD *)WdLogNewEntry5_WdTrace(v10);
  v14[3] = a2;
  v14[4] = a3;
  v14[5] = (unsigned int)a4[1];
  v14[6] = *((unsigned __int8 *)a4 + 8);
  v14[7] = v12;
  return (unsigned int)v12;
}
