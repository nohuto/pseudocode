/*
 * XREFs of DpiDxgkDdiQueryDeviceDescriptor
 * Callers:
 *     DpiFdoQueryAdapterInfoIntegratedDisplay2
 *     DpiGetMonitorDescriptor
 *     DpiPdoGetDeviceDescriptor
 * Callees:
 *     _guard_dispatch_icall_nop
 *     McTemplateK0qqbr1pqqp_EtwWriteTransfer
 */

__int64 __fastcall DpiDxgkDdiQueryDeviceDescriptor(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  int v4; // ebx
  __int64 v5; // rsi
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r14
  int v13; // edx
  _QWORD *v14; // rax

  v4 = 0;
  v5 = (unsigned int)a3;
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    McTemplateK0qqbr1pqqp_EtwWriteTransfer(a1, &EventEnterDdiQueryDeviceDescriptor, a3, 0, 0, 0LL, a2, a3, 0, 0);
  }
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *))(a1 + 216))(a2, (unsigned int)v5, a4);
  v12 = v9;
  if ( bTracingEnabled )
  {
    v13 = 0;
    v10 = 0LL;
    if ( a4 )
    {
      v4 = *a4;
      v13 = a4[1];
      v10 = *((_QWORD *)a4 + 1);
    }
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0qqbr1pqqp_EtwWriteTransfer(
        v10,
        &EventExitDdiQueryDeviceDescriptor,
        v11,
        v4,
        v13,
        v10,
        a2,
        v5,
        v9,
        v10);
    }
  }
  v14 = (_QWORD *)WdLogNewEntry5_WdTrace(v10);
  v14[4] = v5;
  v14[3] = a1;
  v14[5] = *a4;
  v14[6] = a4[1];
  v14[7] = v12;
  return (unsigned int)v12;
}
