/*
 * XREFs of CmpRmReDoPhase
 * Callers:
 *     CmpStartRMLog
 * Callees:
 *     CmpDoReadTxRBigLogRecord
 *     CmpDoReDoRecord
 *     CmpRealignLogBuffers
 *     CmpTransSearchAddTransFromRm
 *     CmpVerifyLogRecord
 *     CmSiFreeMemory
 */

int __fastcall CmpRmReDoPhase(__int64 a1, CLFS_LSN a2)
{
  _QWORD *v2; // rax
  ULONG v4; // edx
  __m128i *v5; // rdi
  int v6; // eax
  __int64 v7; // rsi
  PVOID ppvReadBuffer; // [rsp+58h] [rbp-9h] BYREF
  PVOID pvReadContext; // [rsp+60h] [rbp-1h] BYREF
  __m128i *v11; // [rsp+68h] [rbp+7h] BYREF
  __int64 v12; // [rsp+70h] [rbp+Fh] BYREF
  CLFS_LSN plsnPrevious; // [rsp+78h] [rbp+17h] BYREF
  CLFS_LSN plsnUndoNext; // [rsp+80h] [rbp+1Fh] BYREF
  CLFS_LSN plsnRecord; // [rsp+88h] [rbp+27h] BYREF
  CLS_RECORD_TYPE peRecordType; // [rsp+C8h] [rbp+67h] BYREF
  CLFS_LSN plsnFirst; // [rsp+D0h] [rbp+6Fh] BYREF
  ULONG pcbBuffer; // [rsp+D8h] [rbp+77h] BYREF
  ULONG v19; // [rsp+E0h] [rbp+7Fh] BYREF

  plsnFirst = a2;
  v2 = (_QWORD *)(a1 + 16);
  pvReadContext = 0LL;
  ppvReadBuffer = 0LL;
  pcbBuffer = 0;
  plsnUndoNext.ullOffset = 0LL;
  plsnPrevious.ullOffset = 0LL;
  plsnRecord.ullOffset = 0LL;
  peRecordType = 0;
  v12 = 0LL;
  if ( (_QWORD *)*v2 == v2 )
  {
    return (int)v2;
  }
  LODWORD(v2) = ClfsReadLogRecord(
                  *(PVOID *)(a1 + 96),
                  &plsnFirst,
                  ClfsContextForward,
                  &ppvReadBuffer,
                  &pcbBuffer,
                  &peRecordType,
                  &plsnUndoNext,
                  &plsnPrevious,
                  &pvReadContext);
  while ( (int)v2 >= 0 )
  {
    if ( (peRecordType & 1) != 0 )
    {
      LODWORD(v2) = CmpTransSearchAddTransFromRm((_QWORD *)a1, 0LL, (__int64)ppvReadBuffer + 16, 0, (__int64)&v12);
      if ( (int)v2 >= 0 )
      {
        v4 = pcbBuffer;
        v5 = (__m128i *)ppvReadBuffer;
        v11 = (__m128i *)ppvReadBuffer;
        v19 = pcbBuffer;
        if ( pcbBuffer < 0x30 )
        {
          break;
        }
        if ( *((int *)ppvReadBuffer + 3) < 0 )
        {
          LODWORD(v2) = CmpDoReadTxRBigLogRecord(
                          pvReadContext,
                          ppvReadBuffer,
                          pcbBuffer,
                          (struct _PRIVILEGE_SET **)&v11,
                          &v19);
          if ( (int)v2 < 0 )
          {
            break;
          }
          v5 = v11;
          v4 = v19;
        }
        v6 = CmpVerifyLogRecord((__int64)v5, v4);
        v7 = v12;
        if ( v6 >= 0 )
        {
          CmpRealignLogBuffers((__int64)v5);
          if ( (int)CmpDoReDoRecord(v7, v5) < 0 )
          {
            goto LABEL_14;
          }
        }
        else
        {
          if ( (_BYTE)KdDebuggerEnabled && !(_BYTE)KdDebuggerNotPresent )
          {
            __debugbreak();
          }
LABEL_14:
          *(_DWORD *)(v7 + 48) |= 2u;
        }
        if ( *((int *)ppvReadBuffer + 3) < 0 )
        {
          CmSiFreeMemory((PPRIVILEGE_SET)v5);
        }
      }
    }
    peRecordType = 1;
    LODWORD(v2) = ClfsReadNextLogRecord(
                    pvReadContext,
                    &ppvReadBuffer,
                    &pcbBuffer,
                    &peRecordType,
                    0LL,
                    &plsnUndoNext,
                    &plsnPrevious,
                    &plsnRecord);
    if ( (_DWORD)v2 == -1073741807 )
    {
      break;
    }
  }
  if ( pvReadContext )
  {
    LODWORD(v2) = ClfsTerminateReadLog(pvReadContext);
  }
  return (int)v2;
}
