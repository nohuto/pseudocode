/*
 * XREFs of TxfAllocateAndStoreNameForTxfLogging @ 0x1C016D218
 * Callers:
 *     TxfAddLinkForRename @ 0x1C016A980 (TxfAddLinkForRename.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C016AEB4 (TxfPrepareFileForTxfLogging.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C016ECD4 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfNewFileCreate @ 0x1C0186A28 (TxfNewFileCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     TxfMakeRmRelativeNormalizedName @ 0x1C002C1E0 (TxfMakeRmRelativeNormalizedName.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C01A8344 (TxfSearchAddTxfFcbCleanupList.c)
 */

void __fastcall TxfAllocateAndStoreNameForTxfLogging(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 *a4, char a5)
{
  __int64 v9; // rsi
  __int16 v10; // ax
  __int64 v11; // rax
  unsigned __int16 *v12; // rdi
  int v13; // ecx
  unsigned int v14; // r14d
  unsigned __int16 *PoolWithTag; // rbx
  void *v16; // rcx
  unsigned __int16 v17; // ax
  unsigned __int16 v18; // cx
  unsigned __int16 v19; // ax
  __int128 v20; // [rsp+48h] [rbp-30h] BYREF
  __int16 v21; // [rsp+90h] [rbp+18h]

  v9 = *(_QWORD *)(a3 + 320);
  v20 = 0LL;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v9 + 136), 1u);
  TxfMakeRmRelativeNormalizedName(*(_QWORD *)(a3 + 312), (unsigned __int16 *)(a2 + 640), (__int64)&v20);
  v10 = v20;
  v21 = v20;
  if ( !a5 )
  {
    v11 = TxfSearchAddTxfFcbCleanupList(a1, v9, 1, 0, 0);
    *(_DWORD *)(v11 + 16) |= 0x8000u;
    v10 = v21;
  }
  v12 = 0LL;
  if ( *(_QWORD *)(a2 + 176) != a3 )
    v12 = a4;
  if ( v12 )
    v13 = *v12 + (v10 != 0 ? 2 : 0);
  else
    v13 = 0;
  v14 = v13 + (unsigned __int16)v20;
  if ( v14 > 0xFFFE )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000106, 0x28123Fu);
    NtfsRaiseStatusInternal(a1, -1073741562, 0, 0, 2626111LL);
  }
  if ( !a5 || (PoolWithTag = *(unsigned __int16 **)(v9 + 152)) == 0LL || (unsigned __int16)v14 > PoolWithTag[1] )
  {
    PoolWithTag = (unsigned __int16 *)ExAllocatePoolWithTag(
                                        (POOL_TYPE)(PoolType | 0x10),
                                        (unsigned __int16)v14 + 16LL,
                                        0x61667854u);
    PoolWithTag[1] = v14;
    *((_QWORD *)PoolWithTag + 1) = PoolWithTag + 8;
    v16 = *(void **)(v9 + 152);
    if ( v16 )
    {
      ExFreePoolWithTag(v16, 0);
      *(_QWORD *)(v9 + 152) = 0LL;
    }
  }
  v17 = v20;
  *PoolWithTag = v20;
  if ( (_WORD)v20 )
  {
    memmove(*((void **)PoolWithTag + 1), *((const void **)&v20 + 1), (unsigned __int16)v20);
    v17 = *PoolWithTag;
  }
  if ( v12 )
  {
    v18 = *v12;
    if ( *v12 )
    {
      v19 = *PoolWithTag;
      if ( v21 )
      {
        *(_WORD *)(*((_QWORD *)PoolWithTag + 1) + 2 * ((unsigned __int64)*PoolWithTag >> 1)) = 92;
        *PoolWithTag += 2;
        v19 = *PoolWithTag;
        v18 = *v12;
      }
      memmove((void *)(*((_QWORD *)PoolWithTag + 1) + v19), *((const void **)v12 + 1), v18);
      *PoolWithTag += *v12;
      v17 = *PoolWithTag;
    }
  }
  if ( v17 < PoolWithTag[1] )
    memset((void *)(*((_QWORD *)PoolWithTag + 1) + v17), 0, PoolWithTag[1] - (unsigned __int64)v17);
  *(_QWORD *)(v9 + 152) = PoolWithTag;
  ExReleaseResourceLite(*(PERESOURCE *)(v9 + 136));
}
