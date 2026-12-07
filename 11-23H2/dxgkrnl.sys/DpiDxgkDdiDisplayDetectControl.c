/*
 * XREFs of DpiDxgkDdiDisplayDetectControl
 * Callers:
 *     DpiFdoInvalidateChildRelations
 *     DpiFdoInvalidateChildStatus
 *     DpiFdoStartAdapter
 *     DpiFdoStopAdapter
 * Callees:
 *     _guard_dispatch_icall_nop
 *     DpiFdoHandleDisplayDetectControl
 *     DxgkQueryConnectionChanges
 *     McTemplateK0pqtqq_EtwWriteTransfer
 */

__int64 __fastcall DpiDxgkDdiDisplayDetectControl(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  char v8; // di
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rbp
  _QWORD *v12; // rax
  unsigned __int64 v13; // rcx
  char v14; // r8
  int ConnectionChanges; // eax
  __int64 v17; // [rsp+20h] [rbp-38h]
  __int64 v18; // [rsp+28h] [rbp-30h]
  __int64 v19; // [rsp+30h] [rbp-28h]
  __int64 v20; // [rsp+38h] [rbp-20h]

  if ( (*(_BYTE *)(a1 + 3921) & 8) == 0 )
  {
    return DpiFdoHandleDisplayDetectControl(a1, a4);
  }
  v8 = 1;
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    McTemplateK0pqtqq_EtwWriteTransfer(
      HIBYTE(*a4) & 0xF,
      &EventEnterDdiDisplayDetectControl,
      *a4 & 0xFFFFFF,
      a3,
      HIBYTE(*a4) & 0xF,
      *a4 & 0xFFFFFF,
      (*a4 >> 28) & 1,
      0);
  }
  v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(a2 + 1128))(a3, a4);
  v11 = v9;
  if ( bTracingEnabled )
  {
    v10 = HIBYTE(*a4) & 0xF;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      LODWORD(v20) = v9;
      LODWORD(v19) = (*a4 >> 28) & 1;
      LODWORD(v18) = *a4 & 0xFFFFFF;
      LODWORD(v17) = HIBYTE(*a4) & 0xF;
      McTemplateK0pqtqq_EtwWriteTransfer(
        v10,
        &EventExitDdiDisplayDetectControl,
        (unsigned int)v18,
        a3,
        v17,
        v18,
        v19,
        v20);
    }
  }
  v12 = (_QWORD *)WdLogNewEntry5_WdTrace(v10);
  v12[3] = a2;
  v12[4] = HIBYTE(*a4) & 0xF;
  v12[5] = *a4 & 0xFFFFFF;
  v13 = ((unsigned __int64)*a4 >> 28) & 1;
  v12[7] = v11;
  v12[6] = v13;
  if ( *((_BYTE *)a4 + 18) )
  {
    v14 = *((_BYTE *)a4 + 16);
    if ( (*a4 & 0xF000000) != 0x2000000 || !v14 )
    {
      v8 = 0;
    }
    ConnectionChanges = DxgkQueryConnectionChanges(
                          *(_QWORD *)(a1 + 24),
                          v8,
                          v14,
                          *((_BYTE *)a4 + 17),
                          0,
                          *((_BYTE *)a4 + 19));
    if ( ConnectionChanges < 0 )
    {
      WdLogSingleEntry1(2LL, ConnectionChanges);
    }
  }
  return (unsigned int)v11;
}
