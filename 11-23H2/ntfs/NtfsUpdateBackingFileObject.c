/*
 * XREFs of NtfsUpdateBackingFileObject @ 0x1C00D7318
 * Callers:
 *     NtfsCachedRead @ 0x1C0006EE4 (NtfsCachedRead.c)
 *     NtfsCommonWrite @ 0x1C0010440 (NtfsCommonWrite.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00D6AE4 (NtfsCreateInternalAttributeStream.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfGetWriteLockTransaction @ 0x1C002F95C (TxfGetWriteLockTransaction.c)
 */

__int64 __fastcall NtfsUpdateBackingFileObject(
        _FILE_OBJECT *NewFileObject,
        FSRTL_CHANGE_BACKING_TYPE ChangeBackingType)
{
  __int64 v2; // rsi
  unsigned __int32 v5; // ebx
  PVOID TransactionObject; // rdi
  PTXN_PARAMETER_BLOCK TransactionParameterBlock; // rax
  __int64 v8; // rax
  __int64 v9; // rbp
  __int64 v11; // rcx
  unsigned __int32 v12; // eax
  bool v13; // sf
  __int64 v14; // rcx
  int v15; // eax
  unsigned int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rax

  v2 = *((_QWORD *)NewFileObject + 3);
  v5 = 0;
  TransactionObject = 0LL;
  TransactionParameterBlock = IoGetTransactionParameterBlock(NewFileObject);
  if ( TransactionParameterBlock )
  {
    TransactionObject = TransactionParameterBlock->TransactionObject;
    if ( TransactionObject )
    {
      if ( TransactionObject != (PVOID)TxfGetWriteLockTransaction(v2)
        || *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 512) + 64LL) + 144LL) >= 2u )
      {
        return v5;
      }
      goto LABEL_10;
    }
  }
  v8 = *(_QWORD *)(v2 + 512);
  v9 = 0LL;
  if ( !v8 )
    goto LABEL_3;
  v11 = *(_QWORD *)(v8 + 64);
  if ( !*(_QWORD *)(v11 + 24) )
    goto LABEL_3;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(v11 + 136), 1u);
  v17 = *(_QWORD *)(*(_QWORD *)(v2 + 512) + 64LL);
  v18 = *(_QWORD *)(v17 + 24);
  if ( v18 )
    v9 = *(_QWORD *)(v18 + 232);
  ExReleaseResourceLite(*(PERESOURCE *)(v17 + 136));
  if ( !v9 )
  {
LABEL_3:
    if ( (*(_DWORD *)(*(_QWORD *)(v2 + 280) + 68LL) & 2) != 0 )
    {
LABEL_10:
      if ( !**((_QWORD **)NewFileObject + 5) )
        goto LABEL_38;
      v12 = FsRtlChangeBackingFileObject(0LL, NewFileObject, ChangeBackingType, 0);
      v5 = v12;
      if ( NtfsStatusDebugFlags )
      {
        if ( v12 == 294 || !v12 || v12 - 298 <= 1 )
          goto LABEL_24;
        if ( v12 < 0xFFFFFFED )
        {
          switch ( v12 )
          {
            case 0xC0000016:
            case 0x80000006:
            case 0xC0000011:
              return v5;
            case 0x103u:
LABEL_24:
              if ( ChangeBackingType == ChangeSharedCacheMap )
              {
                v5 = FsRtlChangeBackingFileObject(0LL, NewFileObject, ChangeDataControlArea, 0);
                if ( NtfsStatusDebugFlags && v5 != 294 )
                {
                  v13 = (v5 & 0x80000000) != 0;
                  if ( !v5 )
                    goto LABEL_37;
                  if ( v5 - 298 > 1
                    && v5 < 0xFFFFFFED
                    && v5 != -1073741608
                    && v5 != -1073741802
                    && v5 != -1073741807
                    && v5 + 2147483643 > 1
                    && v5 != 259 )
                  {
                    NtfsStatusTraceAndDebugInternal(0LL, v5, 0x50824u);
                  }
                }
                v13 = (v5 & 0x80000000) != 0;
LABEL_37:
                if ( v13 )
                  return v5;
              }
LABEL_38:
              v14 = *(_QWORD *)(v2 + 280);
              v15 = *(_DWORD *)(v14 + 68);
              if ( TransactionObject )
                v16 = v15 | 2;
              else
                v16 = v15 & 0xFFFFFFFD;
              *(_DWORD *)(v14 + 68) = v16;
              return v5;
            case 0x80000005:
            case 0xC00000D8:
              return v5;
          }
          NtfsStatusTraceAndDebugInternal(0LL, v12, 0x50814u);
        }
      }
      if ( (v5 & 0x80000000) != 0 )
        return v5;
      goto LABEL_24;
    }
  }
  return v5;
}
