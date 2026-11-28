/*
 * XREFs of TxfAllocateAndStoreNameForTxfLogging @ 0x1C018CAA4
 * Callers:
 *     TxfAddLinkForRename @ 0x1C018A364 (TxfAddLinkForRename.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C018A880 (TxfPrepareFileForTxfLogging.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C018E7EC (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfNewFileCreate @ 0x1C018F9F8 (TxfNewFileCreate.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfMakeRmRelativeNormalizedName @ 0x1C00304B0 (TxfMakeRmRelativeNormalizedName.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C019D880 (TxfSearchAddTxfFcbCleanupList.c)
 */

void __fastcall TxfAllocateAndStoreNameForTxfLogging(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 *a4, char a5)
{
  __int64 v9; // r15
  __int16 v10; // ax
  __int64 v11; // rax
  unsigned __int16 *v12; // rdi
  int v13; // ecx
  unsigned int v14; // esi
  unsigned __int16 *PoolWithTag; // rbx
  _QWORD *v16; // r14
  void *v17; // rcx
  unsigned __int16 v18; // ax
  void **v19; // rsi
  void *Src[2]; // [rsp+48h] [rbp-40h] BYREF
  __int16 v21; // [rsp+A0h] [rbp+18h]

  v9 = *(_QWORD *)(a3 + 320);
  *(_OWORD *)Src = 0LL;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v9 + 136), 1u);
  TxfMakeRmRelativeNormalizedName(*(_QWORD *)(a3 + 312), (unsigned __int16 *)(a2 + 640), (__int64)Src);
  v10 = (__int16)Src[0];
  v21 = (__int16)Src[0];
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
  v14 = v13 + LOWORD(Src[0]);
  if ( v14 > 0xFFFE )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000106, 0x281240u);
    NtfsRaiseStatusInternal(a1, -1073741562, 0, 0, 2626112LL);
  }
  if ( !a5
    || (v16 = (_QWORD *)(v9 + 152), (PoolWithTag = *(unsigned __int16 **)(v9 + 152)) == 0LL)
    || (unsigned __int16)v14 > PoolWithTag[1] )
  {
    PoolWithTag = (unsigned __int16 *)ExAllocatePoolWithTag(
                                        (POOL_TYPE)(PoolType | 0x10),
                                        (unsigned __int16)v14 + 16LL,
                                        0x61667854u);
    PoolWithTag[1] = v14;
    *((_QWORD *)PoolWithTag + 1) = PoolWithTag + 8;
    v16 = (_QWORD *)(v9 + 152);
    v17 = *(void **)(v9 + 152);
    if ( v17 )
    {
      ExFreePoolWithTag(v17, 0);
      *v16 = 0LL;
    }
  }
  v18 = (unsigned __int16)Src[0];
  *PoolWithTag = (unsigned __int16)Src[0];
  v19 = (void **)(PoolWithTag + 4);
  if ( LOWORD(Src[0]) )
  {
    memmove(*v19, Src[1], LOWORD(Src[0]));
    v18 = *PoolWithTag;
  }
  if ( v12 && *v12 )
  {
    if ( v21 )
    {
      *((_WORD *)*v19 + ((unsigned __int64)*PoolWithTag >> 1)) = 92;
      *PoolWithTag += 2;
    }
    memmove((char *)*v19 + *PoolWithTag, *((const void **)v12 + 1), *v12);
    *PoolWithTag += *v12;
    v18 = *PoolWithTag;
  }
  if ( v18 < PoolWithTag[1] )
    memset((char *)*v19 + v18, 0, PoolWithTag[1] - (unsigned __int64)v18);
  *v16 = PoolWithTag;
  ExReleaseResourceLite(*(PERESOURCE *)(v9 + 136));
}
