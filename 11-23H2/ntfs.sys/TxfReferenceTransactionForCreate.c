/*
 * XREFs of TxfReferenceTransactionForCreate
 * Callers:
 *     NtfsCreateNewFile
 *     TxfOpenFileProcessing
 *     TxfSetupTransactionContextForCreate
 * Callees:
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     TxfPostTransactionRelatedWorkItem
 *     TxfTransMgrSearchAddTrans
 */

char __fastcall TxfReferenceTransactionForCreate(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  GUID **v4; // rsi
  int v5; // eax
  _KTRANSACTION *v7; // r8
  unsigned int v8; // ebx

  v4 = (GUID **)(a1 + 392);
  LOBYTE(v5) = a3;
  if ( !*(_QWORD *)(a1 + 392) )
  {
    v7 = *(_KTRANSACTION **)(a4 + 184);
    if ( v7 )
    {
      v5 = TxfTransMgrSearchAddTrans(a2, 0LL, v7, (_BYTE)v5 != 0 ? 50 : 18, a1, v4);
      v8 = v5;
      if ( v5 == 29 )
      {
        TxfPostTransactionRelatedWorkItem(a1, 256, (__int64)*v4, 0, 0);
        ExRaiseStatus(STATUS_CANT_WAIT);
      }
      if ( v5 == 30 )
      {
        TxfPostTransactionRelatedWorkItem(a1, 1024, (__int64)*v4, 0, 0);
        ExRaiseStatus(STATUS_CANT_WAIT);
      }
      if ( v5 < 0 )
      {
        if ( (*(_DWORD *)(a1 + 428) & 0x100) != 0 && v5 != -1072037844 )
        {
          v8 = -1072103421;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0190003, 0x310819u);
          }
        }
        *v4 = 0LL;
        if ( NtfsStatusDebugFlags
          && (((v8 - 294) & 0xFFFFFFFA) != 0 || v8 == 295)
          && v8 < 0xFFFFFFED
          && v8 != -1073741608
          && v8 != -1073741802
          && v8 != -1073741807
          && v8 + 2147483643 > 1
          && v8 != 259 )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v8, 0x31081Eu);
        }
        NtfsRaiseStatusInternal(a1, v8, 0LL, 0LL, 3213342LL);
      }
    }
  }
  return v5;
}
